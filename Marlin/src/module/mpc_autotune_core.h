/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2026 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 */
#pragma once

/**
 * Multi-pass MPC auto-tuning core (M306 T).
 *
 * Self-contained (no Marlin dependency) so that the very same code runs in the firmware
 * and in the host test bench (test/mpc_autotune_sim). The printer is accessed through a
 * "Rig" object (template parameter) that provides:
 *
 *   bool     tick();                       // housekeeping; false = cancelled by the user
 *   bool     ready() const;                // a new temperature sample arrived in the last tick
 *   float    temp() const;                 // hotend sensor temperature (C)
 *   uint32_t ms() const;                   // time (ms)
 *   float    dt() const;                   // MPC sample period (s)
 *   float    power_at(float block) const;  // heater power (W) at full duty for a block temperature
 *   void     heater(uint8_t pwm);          // open loop heater duty 0..127 (MPC stopped)
 *   void     regulate();                   // closed loop: run the MPC controller once and apply it
 *   uint8_t  duty() const;                 // heater duty currently applied 0..127
 *   float    block_temp() const;           // modeled block temperature of the MPC controller
 *   float    modeled_ambient() const;      // modeled ambient temperature of the MPC controller
 *   void     fan(uint8_t speed);           // part cooling fan 0..255
 *   void     target(float t);              // regulation target
 *   void     apply(const Params &p);       // push model parameters to the MPC controller
 *   void     sync_model(float block, float sensor, float ambient);
 *   void     phase(Phase ph, uint8_t arg); // UI / serial progress report
 *
 * Phases:
 *   1. Ambient   : fan 255, heater off, wait until the cooling rate (10 s means 30 s apart)
 *                  falls below AMB_RATE. Ambient = mean of the last 10 s.
 *   2. Heat-up   : full power up to the tuning temperature -> first (differential) C and R.
 *   3. Holds     : MPC regulation at the tuning temperature with fan 0, 255, 0, 128, 0.
 *                  Each hold settles adaptively (temperature and modeled ambient stable)
 *                  then measures the mean heater power over MEASURE_MS, corrected for the
 *                  heat stored in the block. The fan-0 holds bracket the fan holds so the slow
 *                  drift of the heatbreak/heatsink (still warming up) cancels out.
 *                  -> ambient transfer coefficient A, fan adjustment (least squares 50 %/100 %).
 *   4. Cycles    : heater off until COOL_DROP below the target then full power back, with
 *                  fan 255 then fan 0, logged at 1 Hz.
 *   5. Fit       : block heat capacity C and sensor responsiveness R by least squares on the
 *                  logged cycles, simulating the exact MPC model (coordinate descent with
 *                  golden-section search in log space).
 *   6. Validation: MPC regulation with the new model, fan 0 -> 255 -> 0 steps, the maximum
 *                  deviation from the target is reported.
 */

#include <stdint.h>
#include <math.h>

#ifndef MPC_AUTOTUNE_TEMP
  #define MPC_AUTOTUNE_TEMP 200
#endif

namespace mpctune {

  constexpr float    TUNE_TEMP       = float(MPC_AUTOTUNE_TEMP);
  constexpr float    AMB_RATE        = 0.02f;       // (K/s) Cooling rate considered as ambient reached
  constexpr uint32_t AMB_MAX_MS      = 1200000UL;   // Max time waiting for ambient
  constexpr uint32_t HEATUP_MAX_MS   = 900000UL;    // Max heat-up time
  constexpr uint32_t FIRST_SETTLE_MS = 120000UL;    // Min settle time of the first hold
  constexpr uint32_t SETTLE_MS       = 30000UL;     // Min settle time of the next holds
  constexpr uint32_t MAX_SETTLE_MS   = 120000UL;    // Max settle time of a hold
  constexpr uint32_t MEASURE_MS      = 45000UL;     // Power measurement window of a hold
  constexpr uint32_t STABLE_WIN_MS   = 10000UL;     // Stability check window
  constexpr float    HOLD_TOL        = 0.5f;        // (K) Mean temperature tolerance
  constexpr float    AMB_STABLE      = 1.5f;        // (K) Modeled ambient change per window
  constexpr float    HOLD_WINDOW     = 25.0f;       // (K) Allowed excursion during the holds
  constexpr float    COOL_DROP       = 30.0f;       // (K) Temperature drop of a cooling cycle
  constexpr uint32_t CYCLE_MAX_MS    = 150000UL;    // Max time of a cooling or re-heating ramp
  constexpr uint16_t TRACE_LEN       = 600;         // 1 Hz samples logged for the fit
  constexpr uint8_t  AVG_N           = 16;          // Samples averaged for the stored heat correction
  constexpr uint8_t  FIT_ROUNDS      = 3, GOLDEN_ITERS = 18, FIT_SUBSTEPS = 4;

  enum Phase : uint8_t { PH_AMBIENT, PH_HEATUP, PH_HOLD, PH_CYCLE, PH_FIT, PH_VALIDATE };
  enum Result : uint8_t { RES_OK, RES_CANCELLED, RES_TEMP_ERROR, RES_TIMEOUT, RES_BAD_DATA };
  enum Method : uint8_t { METHOD_AUTO, METHOD_ASYMPTOTIC, METHOD_DIFFERENTIAL };

  struct Params {
    float P;    // Heater power (W), not tuned
    float C;    // Block heat capacity (J/K)
    float R;    // Sensor responsiveness (1/s)
    float A;    // Ambient transfer coefficient, fan off (W/K)
    float adj;  // Additional transfer coefficient with fan at 255 (W/K)
  };

  struct Report {
    float    ambient;
    float    h_hold[5];   // Measured transfer coefficients of each hold
    uint8_t  n_hold;
    float    C0, R0;      // Differential estimates from the heat-up
    float    fit_rms;     // RMS error of the model on the cycles (K)
    float    valid_dev;   // Max deviation during the validation (K)
    uint32_t duration_ms;
  };

  inline bool elapsed(const uint32_t now, const uint32_t t) { return int32_t(now - t) >= 0; }
  inline bool valid(const float v, const float lo, const float hi) { return v == v && v > lo && v < hi; }

  #ifndef MPCTUNE_WITH_FAN
    #define MPCTUNE_WITH_FAN 1   // The firmware sets it from MPC_INCLUDE_FAN
  #endif
  #if MPCTUNE_WITH_FAN
    constexpr uint8_t HOLD_FANS[]  = { 0, 255, 0, 128, 0 };
    constexpr uint8_t CYCLE_FANS[] = { 255, 0 };
    constexpr bool    WITH_FAN     = true;
  #else
    constexpr uint8_t HOLD_FANS[]  = { 0, 0 };
    constexpr uint8_t CYCLE_FANS[] = { 0, 0 };
    constexpr bool    WITH_FAN     = false;
  #endif
  constexpr uint8_t N_HOLDS = sizeof(HOLD_FANS), N_CYCLES = sizeof(CYCLE_FANS);

  template<class Rig>
  class Core {
    public:
      Params p;
      Report rep;

      /**
       * Run the complete tuning.
       *  p_init  : current parameters (heater power is kept, others are first guesses)
       *  full    : heater duty used for the open loop ramps (MPC_MAX >> 1)
       */
      Result run(Rig &r, const Params &p_init, const Method method, const uint8_t full) {
        p = p_init;
        rep = Report();
        full_pwm = full;
        const uint32_t t_start = r.ms();
        cur = r.temp();

        // 1. Ambient temperature
        r.phase(PH_AMBIENT, 0);
        r.heater(0);
        r.fan(255);
        Result res = measure_ambient(r);
        if (res != RES_OK) return res;
        r.fan(0);

        // 2. Heat-up at full power
        r.phase(PH_HEATUP, 0);
        r.target(TUNE_TEMP);
        res = measure_heatup(r);
        if (res != RES_OK) return res;

        float C0 = p.P * full_pwm / 127.0f / rate_fastest,
              R0 = rate_fastest / (rate_fastest * time_fastest + rep.ambient - temp_fastest);
        if (!valid(C0, 0.5f, 1000.0f)) C0 = p.C;
        if (!valid(R0, 0.005f, 2.0f)) R0 = p.R;
        rep.C0 = p.C = C0;
        rep.R0 = p.R = R0;
        if (!valid(p.A, 0.001f, 5.0f)) p.A = 0.1f;          // Current value is only a first guess
        if (!valid(p.adj, -1.0f, 5.0f)) p.adj = 0.0f;
        r.apply(p);
        r.sync_model(cur, cur, rep.ambient);

        // 3. Steady state holds
        for (uint8_t i = 0; i < N_HOLDS; ++i) {
          const uint8_t fan = HOLD_FANS[i];
          r.phase(PH_HOLD, fan);
          float pw, tm;
          res = hold(r, fan, i ? SETTLE_MS : FIRST_SETTLE_MS, pw, tm);
          if (res != RES_OK) return res;
          const float h = pw / (tm - rep.ambient);
          if (!valid(h, 0.0f, 5.0f)) return RES_BAD_DATA;
          rep.h_hold[i] = h;
          rep.n_hold = i + 1;
          // Refine the regulation model as soon as a coefficient is known (faster settling)
          if (fan == 0) p.A = h; else p.adj = (h - p.A) * 255.0f / fan;
          r.apply(p);
        }
        // The last fan-0 hold is the closest to the thermal equilibrium of the heatbreak/heatsink
        p.A = rep.h_hold[N_HOLDS - 1];
        if (WITH_FAN) {
          // Fan effect relative to the fan-0 baseline interpolated at the time of the fan hold
          const float d255 = rep.h_hold[1] - 0.5f * (rep.h_hold[0] + rep.h_hold[2]),
                      d128 = rep.h_hold[3] - 0.5f * (rep.h_hold[2] + rep.h_hold[4]),
                      f128 = 128.0f / 255.0f;
          // Least squares of the linear MPC fan model through (128, d128) and (255, d255)
          p.adj = (f128 * d128 + d255) / (f128 * f128 + 1.0f);
        }
        r.apply(p);

        // 4/5. Cooling / re-heating cycles then least squares fit of C and R
        if (method == METHOD_AUTO) {
          trace_len = 0;
          for (uint8_t i = 0; i < N_CYCLES; ++i) {
            r.phase(PH_CYCLE, CYCLE_FANS[i]);
            res = cool_reheat(r, CYCLE_FANS[i]);
            if (res != RES_OK) return res;
          }
          r.heater(0);
          r.sync_model(cur, cur, rep.ambient);
          r.phase(PH_FIT, 0);
          float C = C0, R = R0;
          res = fit(r, C, R);
          if (res == RES_CANCELLED) return res;
          if (res == RES_OK && valid(C, 0.5f, 1000.0f) && valid(R, 0.005f, 2.0f)) {
            p.C = C;
            p.R = R;
          }
          else { p.C = C0; p.R = R0; }  // Fallback: differential estimates
        }
        else if (method == METHOD_ASYMPTOTIC) {
          const float asymp = rep.ambient + p.P * full_pwm / 127.0f / p.A,
                      t1 = samples[0], t2 = samples[(sample_count - 1) >> 1], t3 = samples[sample_count - 1],
                      interval = float(sample_distance) * (sample_count >> 1);
          (void)t3;
          const float br = -logf((t2 - asymp) / (t1 - asymp)) / interval,
                      C = p.A / br,
                      R = br / (1.0f - (rep.ambient - asymp) * expf(-br * t1_time) / (t1 - asymp));
          if (valid(C, 0.5f, 1000.0f) && valid(R, 0.005f, 2.0f)) { p.C = C; p.R = R; }
          else { p.C = C0; p.R = R0; }
        }
        else { p.C = C0; p.R = R0; }
        r.apply(p);

        // 6. Validation of the new model
        r.phase(PH_VALIDATE, 0);
        r.sync_model(cur, cur, rep.ambient);
        res = validate(r);
        if (res != RES_OK) return res;

        rep.duration_ms = r.ms() - t_start;
        return RES_OK;
      }

    protected:
      float    cur = 0;
      uint8_t  full_pwm = 127;
      uint8_t  fan_now = 0;

      // Heat-up data
      float    rate_fastest = 0, time_fastest = 0, temp_fastest = 0, t1_time = 0;
      float    samples[16];
      uint8_t  sample_count = 0;
      uint16_t sample_distance = 1;

      // 1 Hz log of the cycles
      int16_t  trace_t[TRACE_LEN];   // centi-degrees
      uint8_t  trace_pwm[TRACE_LEN];
      uint8_t  trace_fan[TRACE_LEN];
      uint16_t trace_len = 0;

      // Advance one housekeeping step. Returns false on cancel.
      bool step(Rig &r) {
        if (!r.tick()) return false;
        if (r.ready()) cur = r.temp();
        return true;
      }

      void set_fan(Rig &r, const uint8_t f) { fan_now = f; r.fan(f); }

      void log_sample(const uint8_t pwm) {
        if (trace_len >= TRACE_LEN) return;
        trace_t[trace_len] = int16_t(lroundf(cur * 100.0f));
        trace_pwm[trace_len] = pwm;
        trace_fan[trace_len] = fan_now;
        trace_len++;
      }

      Result measure_ambient(Rig &r) {
        constexpr uint8_t H = 40;     // 40 x 1 s means
        float hist[H];
        uint8_t nh = 0;
        float acc = 0;
        uint16_t n = 0;
        const uint32_t start = r.ms();
        uint32_t next = start + 1000;
        for (;;) {
          if (!step(r)) return RES_CANCELLED;
          if (!r.ready()) continue;
          acc += cur; n++;
          if (!elapsed(r.ms(), next)) continue;
          next += 1000;
          if (nh == H) { for (uint8_t i = 1; i < H; ++i) hist[i - 1] = hist[i]; nh--; }
          hist[nh++] = acc / n;
          acc = 0; n = 0;
          if (nh < H) continue;
          float older = 0, recent = 0;
          for (uint8_t i = 0; i < 10; ++i) { older += hist[i]; recent += hist[H - 10 + i]; }
          older *= 0.1f; recent *= 0.1f;
          const float rate = (recent - older) / 30.0f;
          if (rate > -AMB_RATE || elapsed(r.ms(), start + AMB_MAX_MS)) {
            rep.ambient = recent;
            return RES_OK;
          }
        }
      }

      Result measure_heatup(Rig &r) {
        const uint32_t start = r.ms();
        uint32_t next = start;
        float s0 = cur, s1 = cur, s2 = cur;
        rate_fastest = time_fastest = 0;
        temp_fastest = cur;
        sample_count = 0;
        sample_distance = 1;
        t1_time = 0;
        r.heater(full_pwm);
        for (;;) {
          if (!step(r)) return RES_CANCELLED;
          if (elapsed(r.ms(), start + HEATUP_MAX_MS)) return RES_TIMEOUT;
          if (!r.ready() || !elapsed(r.ms(), next)) continue;
          if (cur >= TUNE_TEMP) break;
          if (cur < 100.0f) {
            // Initial regime: fastest heating rate for the differential estimate
            s0 = s1; s1 = s2; s2 = cur;
            const float rate = (s2 - s0) * 0.5f;
            if (rate > rate_fastest) {
              rate_fastest = rate;
              temp_fastest = s1;
              time_fastest = (r.ms() - start) * 0.001f - 1.0f;
            }
            next += 1000;
          }
          else {
            // Second regime: equally spaced samples for the asymptotic method
            if (sample_count == 16) {
              for (uint8_t i = 0; i < 8; ++i) samples[i] = samples[i * 2];
              sample_count = 8;
              sample_distance *= 2;
            }
            if (sample_count == 0) t1_time = (r.ms() - start) * 0.001f;
            samples[sample_count++] = cur;
            next += 1000UL * sample_distance;
          }
        }
        if (sample_count == 0) sample_count = 1, samples[0] = cur;
        if ((sample_count & 1) == 0) sample_count--;
        return rate_fastest > 0 ? RES_OK : RES_BAD_DATA;
      }

      Result hold(Rig &r, const uint8_t fan, const uint32_t min_settle, float &power, float &tmean) {
        set_fan(r, fan);
        const uint32_t start = r.ms();
        uint32_t next = start + STABLE_WIN_MS, t0 = 0, end = 0;
        float acc = 0, last_amb = 1e9f;
        uint16_t n = 0;
        bool measuring = false;
        float energy = 0, tsum = 0, first_sum = 0, ring[AVG_N];
        uint16_t nm = 0;
        uint8_t nfirst = 0, nring = 0, iring = 0;
        for (;;) {
          if (!step(r)) return RES_CANCELLED;
          if (!r.ready()) continue;
          r.regulate();
          if (cur < TUNE_TEMP - HOLD_WINDOW || cur > TUNE_TEMP + HOLD_WINDOW) return RES_TEMP_ERROR;
          if (!measuring) {
            acc += cur; n++;
            if (!elapsed(r.ms(), next)) continue;
            next += STABLE_WIN_MS;
            const float mean = acc / n, amb = modeled_ambient(r);
            acc = 0; n = 0;
            const bool stable = fabsf(mean - TUNE_TEMP) < HOLD_TOL && fabsf(amb - last_amb) < AMB_STABLE;
            last_amb = amb;
            const uint32_t el = r.ms() - start;
            if ((el >= min_settle && stable) || el >= MAX_SETTLE_MS) {
              measuring = true;
              t0 = r.ms();
              end = t0 + MEASURE_MS;
            }
          }
          else {
            energy += r.power_at(r.block_temp()) * r.duty() / 127.0f * r.dt();
            tsum += cur; nm++;
            if (nfirst < AVG_N) { first_sum += cur; nfirst++; }
            ring[iring] = cur; iring = (iring + 1) % AVG_N; if (nring < AVG_N) nring++;
            if (elapsed(r.ms(), end)) break;
          }
        }
        float last_sum = 0;
        for (uint8_t i = 0; i < nring; ++i) last_sum += ring[i];
        // Heat stored in (or released by) the block during the window
        energy -= p.C * (last_sum / nring - first_sum / nfirst);
        power = energy / ((r.ms() - t0) * 0.001f);
        tmean = tsum / nm;
        return RES_OK;
      }

      Result cool_reheat(Rig &r, const uint8_t fan) {
        set_fan(r, fan);
        uint8_t pwm = 0;
        r.heater(pwm);
        log_sample(pwm);
        uint32_t next = r.ms() + 1000, phase_start = r.ms();
        bool heating = false;
        for (;;) {
          if (!step(r)) return RES_CANCELLED;
          if (cur > TUNE_TEMP + HOLD_WINDOW) return RES_TEMP_ERROR;
          if (!r.ready() || !elapsed(r.ms(), next)) continue;
          next += 1000;
          if (!heating) {
            if (cur <= TUNE_TEMP - COOL_DROP || elapsed(r.ms(), phase_start + CYCLE_MAX_MS)) {
              heating = true;
              pwm = full_pwm;
              r.heater(pwm);
              phase_start = r.ms();
            }
          }
          else if (cur >= TUNE_TEMP) break;
          else if (elapsed(r.ms(), phase_start + CYCLE_MAX_MS)) return RES_TIMEOUT;
          // Log the temperature now with the duty applied during the next second
          log_sample(pwm);
        }
        return RES_OK;
      }

      // Sum of squared errors of the MPC model on the logged cycles
      float sse(Rig &r, const float C, const float R) const {
        constexpr float d = 1.0f / FIT_SUBSTEPS;
        const float dC = d / C, dR = d * R, amb = rep.ambient;
        float Tb = trace_t[0] * 0.01f, Ts = Tb, err = 0;
        for (uint16_t i = 0; i + 1 < trace_len; ++i) {
          const float h = p.A + trace_fan[i] * (1.0f / 255.0f) * p.adj,
                      duty = trace_pwm[i] * (1.0f / 127.0f);
          for (uint8_t s = 0; s < FIT_SUBSTEPS; ++s) {
            Tb += dC * (r.power_at(Tb) * duty - h * (Tb - amb));
            Ts += dR * (Tb - Ts);
          }
          const float e = Ts - trace_t[i + 1] * 0.01f;
          err += e * e;
        }
        return err;
      }

      // Golden-section search in log space of C (which==0) or R (which==1)
      Result golden(Rig &r, const uint8_t which, float &C, float &R, const float lo, const float hi) {
        constexpr float g = 0.6180339887f;
        float a = logf(lo), b = logf(hi),
              c = b - g * (b - a), d = a + g * (b - a);
        auto f = [&](const float x) {
          const float v = expf(x);
          return which ? sse(r, C, v) : sse(r, v, R);
        };
        float fc = f(c), fd = f(d);
        for (uint8_t i = 0; i < GOLDEN_ITERS; ++i) {
          if (!step(r)) return RES_CANCELLED;   // keep the machine alive between evaluations
          if (fc < fd) { b = d; d = c; fd = fc; c = b - g * (b - a); fc = f(c); }
          else         { a = c; c = d; fc = fd; d = a + g * (b - a); fd = f(d); }
        }
        const float best = expf(0.5f * (a + b));
        if (which) R = best; else C = best;
        return RES_OK;
      }

      Result fit(Rig &r, float &C, float &R) {
        if (trace_len < 20) return RES_BAD_DATA;
        const float C0 = C, R0 = R;
        for (uint8_t k = 0; k < FIT_ROUNDS; ++k) {
          if (golden(r, 0, C, R, C0 / 3.0f, C0 * 3.0f) != RES_OK) return RES_CANCELLED;
          if (golden(r, 1, C, R, R0 / 5.0f, R0 * 5.0f) != RES_OK) return RES_CANCELLED;
        }
        rep.fit_rms = sqrtf(sse(r, C, R) / (trace_len - 1));
        return RES_OK;
      }

      Result validate(Rig &r) {
        static constexpr uint8_t  fans[] = { 0, 255, 0 };
        static constexpr uint32_t secs[] = { 30, 45, 45 };
        rep.valid_dev = 0;
        for (uint8_t i = 0; i < 3; ++i) {
          set_fan(r, WITH_FAN ? fans[i] : 0);
          const uint32_t end = r.ms() + secs[i] * 1000UL;
          while (!elapsed(r.ms(), end)) {
            if (!step(r)) return RES_CANCELLED;
            if (!r.ready()) continue;
            r.regulate();
            if (cur < TUNE_TEMP - HOLD_WINDOW || cur > TUNE_TEMP + HOLD_WINDOW) return RES_TEMP_ERROR;
            if (i) { const float dev = fabsf(cur - TUNE_TEMP); if (dev > rep.valid_dev) rep.valid_dev = dev; }
          }
        }
        set_fan(r, 0);
        return RES_OK;
      }

      static float modeled_ambient(Rig &r) { return r.modeled_ambient(); }
    public:
      uint16_t logged_samples() const { return trace_len; }
  };

} // namespace mpctune
