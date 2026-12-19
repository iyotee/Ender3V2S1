/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2020 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
 *
 * Based on Sprinter and grbl.
 * Copyright (c) 2011 Camiel Gubbels / Erik van der Zalm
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

#include "../../inc/MarlinConfig.h"

#if HAS_SOUND

#include "../gcode.h"

#include "../../lcd/marlinui.h" // i2c-based BUZZ
#include "../../libs/buzzer.h"  // Buzzer, if possible

#if ENABLED(DWIN_LCD_PROUI)
  #include "../../lcd/dwin/proui/melodies.h"
#endif

/**
 * M300: Play a Tone / Add a tone to the queue
 *
 *  S<frequency> - (Hz) The frequency of the tone. 0 for silence.
 *  P<duration>  - (ms) The duration of the tone.
 *
 * With SOUND_MENU_ITEM:
 *  E<0|1>       - Mute or enable sound
 *
 * With ProUI melodies (SPEAKER):
 *  N<n>         - Play built-in melody n (1..count), N0 stops. N-1 lists the melodies.
 */
void GcodeSuite::M300() {

  #if ENABLED(SOUND_MENU_ITEM)
    if (parser.seen('E')) { 
      ui.sound_on = parser.value_bool();
      return;
    }
  #endif

  #if HAS_PROUI_MELODIES
    if (parser.seenval('N')) {
      const int16_t n = parser.value_int();
      if (n < 0) {
        for (uint8_t i = 1; i <= melodyPlayer.count(); ++i)
          SERIAL_ECHOLN(F("Melody "), i, F(": "), melodyPlayer.name(i), F(" ("), melodyPlayer.catName(melodyPlayer.category(i)), F(", "), melodyPlayer.duration_ms(i), F(" ms)"));
      }
      else if (n == 0 || n > melodyPlayer.count())
        melodyPlayer.stop();
      else {
        SERIAL_ECHOLN(F("Playing melody "), n, F(": "), melodyPlayer.name(n), F(" ("), melodyPlayer.duration_ms(n), F(" ms)"));
        melodyPlayer.play(n);
      }
      return;
    }
  #endif

  const uint16_t frequency = parser.ushortval('S', 260);
  uint16_t duration = parser.ushortval('P', 1000);

  // Limits the tone duration to 0-5 seconds.
  NOMORE(duration, 5000U);

  BUZZ(duration, frequency);
}

#endif // HAS_SOUND
