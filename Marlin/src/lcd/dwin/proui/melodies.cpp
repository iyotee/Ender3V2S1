/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2022 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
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

#include "melodies.h"

#if HAS_PROUI_MELODIES

#include "../../../libs/buzzer.h"
#include "../../marlinui.h"
#include "dwin.h"
#include "melodies_data.h"

MelodyPlayer melodyPlayer;

uint8_t MelodyPlayer::current = 0, MelodyPlayer::pos = 0;

// Note byte: bits 7-5 = duration code, bits 4-0 = pitch (0 = rest, n = base + n - 1)
static constexpr uint8_t dur16[8] = { 1, 2, 3, 4, 6, 8, 12, 16 };

// Frequencies of octave 8 (C8..B8); lower octaves are obtained by halving
static constexpr uint16_t oct8[12] = { 4186, 4435, 4699, 4978, 5274, 5588, 5920, 6272, 6645, 7040, 7459, 7902 };

static uint16_t midi_freq(const uint8_t m) {
  const uint8_t octave = m / 12 - 1;              // MIDI 60 = C4
  return octave >= 8 ? oct8[m % 12] : oct8[m % 12] >> (8 - octave);
}

uint8_t MelodyPlayer::count() { return MELODY_COUNT; }
uint8_t MelodyPlayer::catCount() { return MELODY_CAT_COUNT; }
uint8_t MelodyPlayer::category(const uint8_t num) { return (num && num <= MELODY_COUNT) ? melody_list[num - 1].cat : 0; }
const char* MelodyPlayer::catName(const uint8_t cat) { return cat < MELODY_CAT_COUNT ? melody_cat_name[cat] : ""; }
const char* MelodyPlayer::name(const uint8_t num) { return (num && num <= MELODY_COUNT) ? melody_list[num - 1].name : "None"; }

uint32_t MelodyPlayer::duration_ms(const uint8_t num) {
  if (!num || num > MELODY_COUNT) return 0;
  const melody_t &m = melody_list[num - 1];
  uint32_t units = 0;
  for (uint8_t i = 0; i < m.len; ++i) units += dur16[mel_notes[m.offset + i] >> 5];
  return units * m.tempo;
}

void MelodyPlayer::stop() {
  current = pos = 0;
  buzzer.stop();
}

void MelodyPlayer::play(const uint8_t num) {
  stop();
  if (num && num <= MELODY_COUNT && ui.sound_on) { current = num; update(); }
}

void MelodyPlayer::playEvent(const MelodyEvent ev) {
  if (ev < MELODY_EV_COUNT) play(hmiData.melody[ev]);
}

// Feed the buzzer queue without blocking: a note is a tone followed by a short gap,
// so repeated notes stay distinct. Both are queued together, so wait for 2 free slots.
void MelodyPlayer::update() {
  while (current && buzzer.freeSlots() >= 2) {
    const melody_t &m = melody_list[current - 1];
    if (pos >= m.len) { current = pos = 0; break; }
    const uint8_t b = mel_notes[m.offset + pos++];
    const uint16_t ms = dur16[b >> 5] * m.tempo, p = b & 0x1F;
    if (p == 0)
      buzzer.tone(ms, 0);
    else {
      const uint16_t gap = _MIN(uint16_t(ms / 8), uint16_t(30));
      buzzer.tone(ms - gap, midi_freq(m.base + p - 1));
      buzzer.tone(gap, 0);
    }
  }
}

#endif // HAS_PROUI_MELODIES
