/**
 * Host test bench for the multi-pass MPC autotune.
 *
 * Compiles the exact firmware tuning core (Marlin/src/module/mpc_autotune_core.h) against a
 * simulated Ender-3 hotend and compares it with a port of the stock Marlin MPC autotune.
 *
 * Build & run (MinGW / GCC / Clang):
 *   g++ -O2 -std=gnu++17 -o host_test host_test.cpp && ./host_test
 * Exit code != 0 if the new algorithm misses its acceptance criteria.
 */
#define MPCTUNE_HOST 1
#include "../../Marlin/src/module/mpc_autotune_core.h"

#include <cstdio>
#include <cmath>
#include <random>
#include <vector>
#include <algorithm>

using namespace mpctune;

static constexpr float MPC_dT = 16 * 10 / 1000.0f;   // OVERSAMPLENR * ACTUAL_ADC_SAMPLES / TEMP_TIMER_FREQUENCY
static constexpr int   MPC_MAX = 255;
static constexpr float MPC_SMOOTHING_FACTOR = 0.5f, MPC_MIN_AMBIENT_CHANGE = 1.0f, MPC_STEADYSTATE = 0.5f;
static constexpr float H_FIL = 5.6e-3f;              // Filament heat capacity per mm (J/K/mm)

// ---------------------------------------------------------------------------------------------
// Ground truth hotend: Marlin 2-node model + slow heatbreak/heatsink mass + non linear fan +
// thermistor noise and ADC quantization.
// ---------------------------------------------------------------------------------------------
struct PlantCfg {
  const char *name;
  double P, C, R, h0, h255, Ta, noise;
  double Cs = 40, ks = 0.03, ksa = 0.06, fan_exp = 0.7;
};

struct Plant {
  PlantCfg k;
  double Tb, Ts, Tsl, Ta, fan = 0, flow = 0;
  std::mt19937 rng; std::normal_distribution<double> nd{0.0, 1.0};
  Plant(const PlantCfg &c, unsigned seed, bool hot) : k(c), rng(seed) {
    Ta = c.Ta;
    if (hot) { Tb = Ts = Ta + 180; Tsl = Ta + 180 * c.ks / (c.ks + c.ksa); }
    else Tb = Ts = Tsl = Ta;
  }
  double steady_h(double f) const { return k.h0 + (k.h255 - k.h0) * pow(f, k.fan_exp) + k.ks * k.ksa / (k.ks + k.ksa); }
  void step(int pwm, double dt = MPC_dT, int sub = 8) {
    const double h = k.h0 + (k.h255 - k.h0) * pow(fan, k.fan_exp) + flow * H_FIL, d = dt / sub;
    for (int i = 0; i < sub; ++i) {
      const double qs = k.ks * (Tb - Tsl);
      Tb  += d / k.C * (k.P * pwm / 127.0 - h * (Tb - Ta) - qs);
      Tsl += d / k.Cs * (qs - k.ksa * (Tsl - Ta));
      Ts  += d * k.R * (Tb - Ts);
    }
  }
  float read() { return float(std::round((Ts + k.noise * nd(rng)) / 0.1) * 0.1); }
};

// ---------------------------------------------------------------------------------------------
// Port of Temperature::get_pid_output_hotend() (MPCTEMP branch)
// ---------------------------------------------------------------------------------------------
struct MPCCtl {
  Params p; float H = H_FIL;
  float amb = 25, block = 25, sensor = 25, target = 0; int pwm = 0;
  void init(float c) { amb = std::min(30.0f, c); block = sensor = c; }
  float output(float celsius, float fan_fraction, float e_speed = 0) {
    float axc = p.A + fan_fraction * p.adj;
    if (e_speed > 0) axc += e_speed * H;
    float btd = pwm * p.P * (MPC_dT / 127) / p.C;
    btd += (amb - block) * axc * MPC_dT / p.C;
    block += btd;
    sensor += (block - sensor) * (p.R * MPC_dT);
    const float dta = (celsius - sensor) * MPC_SMOOTHING_FACTOR;
    block += dta; sensor += dta;
    if ((pwm >= 1 && pwm <= 126) || fabsf(btd + dta) < MPC_STEADYSTATE * MPC_dT)
      amb += dta > 0.f ? std::max(dta, MPC_MIN_AMBIENT_CHANGE * MPC_dT) : std::min(dta, -MPC_MIN_AMBIENT_CHANGE * MPC_dT);
    float power = 0;
    if (target != 0) {
      power = (target - block) * p.C * 0.5f;
      power -= (amb - block) * axc;
    }
    float out = power * 254.0f / p.P + 1.0f;
    return std::min(std::max(out, 0.0f), float(MPC_MAX));
  }
};

// ---------------------------------------------------------------------------------------------
// Host rig for the tuning core: one tick == one temperature sample
// ---------------------------------------------------------------------------------------------
struct HostRig {
  // sub > 1 emulates the firmware loop: several housekeeping calls per temperature sample
  Plant &pl; MPCCtl ctl; uint32_t t_ms = 0; float cur; uint8_t fan_speed = 0; int sub, n = 0; bool rdy = true;
  HostRig(Plant &p, int sub_ = 1) : pl(p), sub(sub_) { cur = pl.read(); ctl.init(cur); }
  bool tick() {
    t_ms += uint32_t(MPC_dT * 1000) / sub;
    rdy = (++n % sub) == 0;
    if (rdy) { pl.step(ctl.pwm); cur = pl.read(); }
    return true;
  }
  bool ready() const { return rdy; }
  float temp() const { return cur; }
  uint32_t ms() const { return t_ms; }
  float dt() const { return MPC_dT; }
  float power_at(float) const { return ctl.p.P; }
  void heater(uint8_t pwm) { ctl.pwm = pwm; }
  void regulate() { ctl.pwm = int(ctl.output(cur, fan_speed / 255.0f)) >> 1; }
  uint8_t duty() const { return uint8_t(ctl.pwm); }
  float block_temp() const { return ctl.block; }
  float modeled_ambient() const { return ctl.amb; }
  void fan(uint8_t f) { fan_speed = f; pl.fan = f / 255.0; }
  void target(float t) { ctl.target = t; }
  void apply(const Params &p) { ctl.p = p; }
  void sync_model(float b, float s, float a) { ctl.block = b; ctl.sensor = s; ctl.amb = a; }
  void phase(Phase, uint8_t) {}
};

// ---------------------------------------------------------------------------------------------
// Port of the stock Marlin MPC autotune (AUTO) for comparison
// ---------------------------------------------------------------------------------------------
static bool old_autotune(Plant &pl, Params &out, float &secs) {
  HostRig r(pl);
  r.ctl.p = out;
  const float P = out.P;
  r.fan(255);
  // measure_ambient_temp
  uint32_t nxt = r.ms() + 10000; float ambient = r.temp(), cur = ambient;
  for (;;) { r.tick(); cur = r.temp(); if (elapsed(r.ms(), nxt)) { if (cur >= ambient) { ambient = (ambient + cur) * 0.5f; break; } ambient = cur; nxt += 10000; } }
  r.fan(0);
  // measure_heatup
  float s[16]; int sc = 0, sd = 1; float t1_time = 0, rf = 0, tf = 0, tmf = 0;
  const uint32_t start = r.ms(); nxt = start + 1000;
  r.heater(MPC_MAX >> 1);
  s[0] = s[1] = s[2] = cur;
  for (;;) {
    r.tick(); cur = r.temp();
    if (!elapsed(r.ms(), nxt)) continue;
    if (cur < 100) { s[0] = s[1]; s[1] = s[2]; s[2] = cur; const float rate = (s[2] - s[0]) / 2; if (rate > rf) { rf = rate; tmf = s[1]; tf = (r.ms() - start) / 1000.0f - 1; } nxt += 1000; }
    else if (cur < 200) { if (sc == 16) { for (int i = 0; i < 8; i++) s[i] = s[i * 2]; sc = 8; sd *= 2; } if (sc == 0) t1_time = (r.ms() - start) / 1000.0f; s[sc++] = cur; nxt += 1000 * sd; }
    else break;
  }
  r.heater(0);
  const float elapsed_s = (r.ms() - start) / 1000.0f;
  if (sc % 2 == 0) sc--;
  const float t1 = s[0], t2 = s[(sc - 1) >> 1], t3 = s[sc - 1], si = float(sd * (sc >> 1));
  float asymp = (t2 * t2 - t1 * t3) / (2 * t2 - t1 - t3), br = -logf((t2 - asymp) / (t1 - asymp)) / si;
  Params &p = r.ctl.p;
  p.A = P * MPC_MAX / 255 / (asymp - ambient); p.adj = 0;
  p.C = p.A / br; p.R = br / (1 - (ambient - asymp) * expf(-br * t1_time) / (t1 - asymp));
  if (p.R <= 0 || p.C <= 0) { p.C = P / rf; p.R = rf / (rf * tf + ambient - tmf); }
  r.ctl.amb = ambient; r.ctl.block = asymp + (ambient - asymp) * expf(-br * elapsed_s); r.ctl.sensor = cur;
  r.ctl.target = r.ctl.block;
  // measure_transfer
  const uint32_t settle = 20000, dur = 20000; uint32_t se = r.ms() + settle, te = se + dur;
  double e0 = 0, e255 = 0; bool f0done = false; float last = cur;
  for (;;) {
    r.tick(); cur = r.temp(); r.regulate();
    const int pwm = r.ctl.pwm;
    if (elapsed(r.ms(), se) && !elapsed(r.ms(), te) && !f0done) e0 += P * pwm / 127.0 * MPC_dT + (last - cur) * p.C;
    else if (elapsed(r.ms(), te) && !f0done) { r.fan(255); se = r.ms() + settle; te = se + dur; f0done = true; }
    else if (elapsed(r.ms(), se) && !elapsed(r.ms(), te)) e255 += P * pwm / 127.0 * MPC_dT + (last - cur) * p.C;
    else if (elapsed(r.ms(), te)) break;
    last = cur;
  }
  const float tgt = r.ctl.target;
  p.A = float(e0 / (dur / 1000.0)) / (tgt - ambient);
  const float F = float(e255 / (dur / 1000.0)) / (tgt - ambient);
  p.adj = F - p.A;
  asymp = ambient + P * MPC_MAX / 255 / p.A;
  br = -logf((t2 - asymp) / (t1 - asymp)) / si;
  p.C = p.A / br; p.R = br / (1 - (ambient - asymp) * expf(-br * t1_time) / (t1 - asymp));
  if (p.R <= 0 || p.C <= 0) { p.C = P / rf; p.R = rf / (rf * tf + ambient - tmf); }
  out = p; secs = r.ms() / 1000.0f;
  return true;
}

// ---------------------------------------------------------------------------------------------
// Print scenario: max / rms deviation of the true nozzle temperature from the target
// ---------------------------------------------------------------------------------------------
struct PrintDev { double max, rms; };
static PrintDev print_test(const PlantCfg &k, const Params &p, unsigned seed) {
  Plant pl(k, seed, false);
  MPCCtl c; c.p = p; c.init(pl.read()); c.target = 215;
  double t = 0, mx = 0, sq = 0; long n = 0;
  auto sched = [](double t, double &fan, double &flow) {   // flow in mm/s of 1.75 mm filament
    if (t < 240)       { fan = 0;   flow = 0;   }          // heat-up + soak
    else if (t < 360)  { fan = 0;   flow = 1.0; }          // first layer
    else if (t < 600)  { fan = 1;   flow = 2.5; }          // fan 100 %, ~6 mm3/s
    else if (t < 700)  { fan = 1;   flow = 4.5; }          // fast infill ~11 mm3/s
    else if (t < 820)  { fan = 1;   flow = 0.3; }          // details / travels
    else if (t < 1000) { fan = 0.5; flow = 3.0; }          // fan 50 %
    else if (t < 1100) { fan = 0;   flow = 2.5; }          // fan off
    else               { fan = 0.3; flow = 2.5; }          // fan 30 %
  };
  while (t < 1300) {
    sched(t, pl.fan, pl.flow);
    c.pwm = int(c.output(pl.read(), float(pl.fan), float(pl.flow))) >> 1;
    pl.step(c.pwm);
    t += MPC_dT;
    if (t > 240) { const double e = pl.Ts - c.target; mx = std::max(mx, fabs(e)); sq += e * e; n++; }
  }
  return { mx, sqrt(sq / n) };
}

static Params truth(const PlantCfg &k) {
  Plant pl(k, 0, false);
  const double s = 40.0 / k.P;   // MPC is invariant to a common scale of P, C, A, F
  return { 40.0f, float(k.C * s), float(k.R), float(pl.steady_h(0) * s), float((pl.steady_h(1) - pl.steady_h(0)) * s) };
}

static Params config_defaults() { return { 40.0f, 14.40f, 0.2187f, 0.1257f, 0.1315f - 0.1257f }; }

int main() {
  const PlantCfg plants[] = {
    { "stock_v2",       40, 14.4, 0.22, 0.10,  0.15,  22, 0.25 },
    { "weak_heater",    35, 14.4, 0.22, 0.09,  0.13,  22, 0.25 },
    { "sock",           40, 15.5, 0.18, 0.085, 0.115, 20, 0.25 },
    { "big_block",      40, 22.0, 0.12, 0.11,  0.16,  24, 0.25 },
    { "noisy_fanblast", 40, 13.0, 0.25, 0.09,  0.155, 18, 0.60 },
    { "ideal",          40, 14.4, 0.22, 0.10,  0.15,  22, 0.0, 40, 0.0, 0.06, 1.0 },
  };
  bool ok = true;
  {
    // Firmware-like loop (4 housekeeping calls per sample) must give the same kind of result
    const PlantCfg &k = plants[0];
    Plant pl(k, 1, true);
    static Core<HostRig> core;
    HostRig rig(pl, 4);
    const Result res = core.run(rig, config_defaults(), METHOD_AUTO, MPC_MAX >> 1);
    const Params t = truth(k), &e = core.p;
    const bool pass = res == RES_OK && fabs(e.C / t.C - 1) < 0.12 && fabs(e.R / t.R - 1) < 0.15 && fabs(e.A / t.A - 1) < 0.07;
    printf("firmware-like loop: res %d C=%.3f R=%.4f A=%.4f F=%.4f samples %u %.0fs -> %s\n", res, e.C, e.R, e.A, e.A + e.adj,
           core.logged_samples(), core.rep.duration_ms / 1000.0, pass ? "PASS" : "FAIL");
    ok &= pass;
  }
  {
    // The other tuning methods (M306 T S1 / S2)
    const PlantCfg &k = plants[0];
    for (int m = 1; m <= 2; ++m) {
      Plant pl(k, 2, true);
      static Core<HostRig> core;
      HostRig rig(pl);
      const Result res = core.run(rig, config_defaults(), Method(m), MPC_MAX >> 1);
      const Params t = truth(k), &e = core.p;
      const bool pass = res == RES_OK && fabs(e.C / t.C - 1) < 0.25 && fabs(e.R / t.R - 1) < 0.5 && fabs(e.A / t.A - 1) < 0.07;
      printf("method %s: C=%.3f R=%.4f A=%.4f -> %s\n", m == 1 ? "ASYMPTOTIC" : "DIFFERENTIAL", e.C, e.R, e.A, pass ? "PASS" : "FAIL");
      ok &= pass;
    }
  }
  for (const auto &k : plants) {
    const Params t = truth(k);
    const PrintDev pt = print_test(k, t, 999);
    printf("== %-15s truth C=%.3f R=%.4f A=%.4f F=%.4f | print with true params: max %.2fK rms %.2fK\n",
           k.name, t.C, t.R, t.A, t.A + t.adj, pt.max, pt.rms);
    double w_new = 0, w_old = 0, worstC = 0, worstR = 0, worstA = 0, worstF = 0;
    for (unsigned seed = 1; seed <= 4; ++seed) {
      for (int algo = 0; algo < 2; ++algo) {
        Plant pl(k, seed, true);
        Params est = config_defaults(); float secs = 0; Report rep{};
        if (algo == 0) {
          static Core<HostRig> core;     // static: ~2.4 KB trace, like in the firmware
          HostRig rig(pl);
          const Result res = core.run(rig, est, METHOD_AUTO, MPC_MAX >> 1);
          if (res != RES_OK) { printf("   NEW seed %u FAILED result %d\n", seed, res); ok = false; continue; }
          est = core.p; rep = core.rep; secs = rep.duration_ms / 1000.0f;
        }
        else old_autotune(pl, est, secs);
        const PrintDev pd = print_test(k, est, seed + 100);
        const double eC = 100 * (est.C - t.C) / t.C, eR = 100 * (est.R - t.R) / t.R,
                     eA = 100 * (est.A - t.A) / t.A, eF = 100 * ((est.A + est.adj) - (t.A + t.adj)) / (t.A + t.adj);
        printf("   %s s%u C=%7.3f R=%.4f A=%.4f F=%.4f | err C%+6.1f%% R%+6.1f%% A%+6.1f%% F%+6.1f%% | %5.0fs | print max %.2fK rms %.2fK",
               algo ? "OLD" : "NEW", seed, est.C, est.R, est.A, est.A + est.adj, eC, eR, eA, eF, secs, pd.max, pd.rms);
        if (algo == 0) printf(" | fit rms %.2fK valid %.2fK", rep.fit_rms, rep.valid_dev);
        printf("\n");
        if (algo == 0) {
          w_new = std::max(w_new, pd.max);
          worstC = std::max(worstC, fabs(eC)); worstR = std::max(worstR, fabs(eR));
          worstA = std::max(worstA, fabs(eA)); worstF = std::max(worstF, fabs(eF));
        }
        else w_old = std::max(w_old, pd.max);
      }
    }
    // Acceptance: parameters close to the effective truth, print stability close to the
    // stability reachable with the true parameters.
    const bool pass = worstC < 12 && worstR < 15 && worstA < 7 && worstF < 8 && w_new < pt.max * 1.4 + 0.3;
    printf("   worst print dev NEW %.2fK OLD %.2fK -> %s\n", w_new, w_old, pass ? "PASS" : "FAIL");
    ok &= pass;
  }
  printf(ok ? "ALL PASS\n" : "SOME FAIL\n");
  return ok ? 0 : 1;
}
