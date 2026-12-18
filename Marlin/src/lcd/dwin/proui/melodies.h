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
#pragma once

/**
 * ProUI melodies: built-in jukebox (public-domain tunes + original jingles) played on a
 * SPEAKER beeper, with selectable melodies for power-on, print start and print end.
 * Notes are fed to the buzzer queue from the idle loop, so playback never blocks.
 */

#include "../../../inc/MarlinConfig.h"

#if ALL(DWIN_LCD_PROUI, SPEAKER, HAS_BEEPER)
  #define HAS_PROUI_MELODIES 1
#endif

#if HAS_PROUI_MELODIES

#include <stdint.h>

typedef struct {
  const char *name;   // ASCII name (flash)
  uint16_t offset;    // First note in mel_notes[]
  uint8_t len;        // Number of notes
  uint8_t base;       // MIDI number of the lowest note
  uint8_t tempo;      // Milliseconds per sixteenth note
  uint8_t cat;        // Category index
} melody_t;

enum MelodyEvent : uint8_t { MELODY_EV_BOOT, MELODY_EV_START, MELODY_EV_END, MELODY_EV_COUNT };

class MelodyPlayer {
public:
  // Melody numbers are 1..count(); 0 = none
  static uint8_t count();
  static uint8_t catCount();
  static uint8_t category(const uint8_t num);
  static const char* catName(const uint8_t cat);
  static const char* name(const uint8_t num);   // "None" for 0
  static uint32_t duration_ms(const uint8_t num);

  static void play(const uint8_t num);            // Interrupts any melody being played
  static void playEvent(const MelodyEvent ev);    // Plays the melody selected for an event
  static void stop();
  static bool playing() { return current != 0; }
  static void update();                           // Call from the idle loop

private:
  static uint8_t current, pos;
};

extern MelodyPlayer melodyPlayer;

#endif // HAS_PROUI_MELODIES
