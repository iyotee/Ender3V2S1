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
#pragma once

/**
 * German
 *
 * LCD Menu Messages
 * See also https://marlinfw.org/docs/development/lcd_language.html
 */

namespace LanguageNarrow_de {
  using namespace Language_en; // Inherit undefined strings from English

  constexpr uint8_t CHARSIZE              = 2;
  LSTR LANGUAGE                           = _UxGT("Deutsch");

  LSTR WELCOME_MSG                        = MACHINE_NAME_SUBST _UxGT(" bereit");
  LSTR MSG_YES                            = _UxGT("JA");
  LSTR MSG_NO                             = _UxGT("NEIN");
  LSTR MSG_HIGH                           = _UxGT("HOCH");
  LSTR MSG_LOW                            = _UxGT("RUNTER");
  LSTR MSG_BACK                           = _UxGT("Zurueck");
  LSTR MSG_ERROR                          = _UxGT("Fehler");

  LSTR MSG_MEDIA_ABORTING                 = _UxGT("Abbruch...");
  LSTR MSG_MEDIA_INSERTED                 = _UxGT("Medium erkannt");
  LSTR MSG_MEDIA_REMOVED                  = _UxGT("Medium entfernt");
  LSTR MSG_MEDIA_INIT_FAIL                = _UxGT("Medium Init fehlgeschl.");
  LSTR MSG_MEDIA_READ_ERROR               = _UxGT("Medium Lesefehler");
  LSTR MSG_USB_FD_DEVICE_REMOVED          = _UxGT("USB Geraet entfernt");
  LSTR MSG_USB_FD_USB_FAILED              = _UxGT("USB-Startfehler");
  LSTR MSG_KILL_SUBCALL_OVERFLOW          = _UxGT("Subcall ueberschritten");

  LSTR MSG_LCD_ENDSTOPS                   = _UxGT("Endstopp"); // Max length 8 characters
  LSTR MSG_LCD_SOFT_ENDSTOPS              = _UxGT("Software-Endstopp");
  LSTR MSG_MAIN_MENU                      = _UxGT("Hauptmenue");
  LSTR MSG_ADVANCED_SETTINGS              = _UxGT("Erw. Einstellungen");
  LSTR MSG_CONFIGURATION                  = _UxGT("Konfiguration");
  LSTR MSG_DISABLE_STEPPERS               = _UxGT("Motoren deakt."); // M84 :: Max length 19 characters
  LSTR MSG_DEBUG_MENU                     = _UxGT("Debug-Menue");
  LSTR MSG_PROGRESS_BAR_TEST              = _UxGT("Statusbalken-Test");
  LSTR MSG_HOMING                         = _UxGT("Homing");
  LSTR MSG_AUTO_HOME                      = _UxGT("Auto Homing");
  LSTR MSG_AUTO_HOME_N                    = _UxGT("Ref @");
  LSTR MSG_AUTO_HOME_X                    = _UxGT("X Homing");
  LSTR MSG_AUTO_HOME_Y                    = _UxGT("Y Homing");
  LSTR MSG_AUTO_HOME_Z                    = _UxGT("Z Homing");
  LSTR MSG_FILAMENT_SET                   = _UxGT("Fila. Einstellungen");
  LSTR MSG_FILAMENT_MAN                   = _UxGT("Filament Verwaltung");
  LSTR MSG_MANUAL_LEVELING                = _UxGT("Manuell Nivellierung");
  LSTR MSG_TRAM_FL                        = _UxGT("Vorne Links");
  LSTR MSG_TRAM_FR                        = _UxGT("Vorne Rechts");
  LSTR MSG_TRAM_C                         = _UxGT("Mitte");
  LSTR MSG_TRAM_BL                        = _UxGT("Hinten Links");
  LSTR MSG_TRAM_BR                        = _UxGT("Hinten Rechts");
  LSTR MSG_MANUAL_MESH                    = _UxGT("Manuelles Mesh");
  LSTR MSG_AUTO_MESH                      = _UxGT("Mesh auto. erstellen");
  LSTR MSG_AUTO_Z_ALIGN                   = _UxGT("Z-Achsen ausgleichen");
  LSTR MSG_ITERATION                      = _UxGT("G34 Durchlauf: %i");
  LSTR MSG_DECREASING_ACCURACY            = _UxGT("Genauigkeit sinkt!");
  LSTR MSG_ACCURACY_ACHIEVED              = _UxGT("Genauigkeit erreicht");
  LSTR MSG_LEVEL_BED_HOMING               = _UxGT("XYZ homen");
  LSTR MSG_LEVEL_BED_WAITING              = _UxGT("Start bestaetigen");
  LSTR MSG_LEVEL_BED_NEXT_POINT           = _UxGT("Naechste Koordinate");
  LSTR MSG_LEVEL_BED_DONE                 = _UxGT("Nivellieren fertig!");
  LSTR MSG_Z_FADE_HEIGHT                  = _UxGT("Ausblendhoehe");
  LSTR MSG_SET_HOME_OFFSETS               = _UxGT("Setze Homeversatz");
  LSTR MSG_HOME_OFFSET_X                  = _UxGT("Homeversatz X"); // DWIN
  LSTR MSG_HOME_OFFSET_Y                  = _UxGT("Homeversatz Y"); // DWIN
  LSTR MSG_HOME_OFFSET_Z                  = _UxGT("Homeversatz Z"); // DWIN
  LSTR MSG_HOME_OFFSETS_APPLIED           = _UxGT("Homeversatz aktiv");
  LSTR MSG_TRAMMING_WIZARD                = _UxGT("Tramming-Assi");
  LSTR MSG_SELECT_ORIGIN                  = _UxGT("Waehlen Sie Ursprung");
  LSTR MSG_LAST_VALUE_SP                  = _UxGT("Letzter Wert ");

  LSTR MSG_PREHEAT_1                      = PREHEAT_1_LABEL _UxGT(" Vorheizen");
  LSTR MSG_PREHEAT_1_H                    = PREHEAT_1_LABEL _UxGT(" Vorheizen ~");
  LSTR MSG_PREHEAT_1_END                  = PREHEAT_1_LABEL _UxGT(" Extr. Vorheizen");
  LSTR MSG_PREHEAT_1_END_E                = PREHEAT_1_LABEL _UxGT(" Extr. Vorheiz. ~");
  LSTR MSG_PREHEAT_1_ALL                  = PREHEAT_1_LABEL _UxGT(" Alles Vorheizen");
  LSTR MSG_PREHEAT_1_BEDONLY              = PREHEAT_1_LABEL _UxGT(" Bett Vorheizen");
  LSTR MSG_PREHEAT_1_SETTINGS             = PREHEAT_1_LABEL _UxGT(" Einstellungen");

#ifndef DWIN_LCD_PROUI
  LSTR MSG_PREHEAT_2                      = PREHEAT_2_LABEL _UxGT(" Vorheizen");
  LSTR MSG_PREHEAT_3                      = PREHEAT_3_LABEL _UxGT(" Vorheizen");
  LSTR MSG_PREHEAT_4                      = PREHEAT_4_LABEL _UxGT(" Vorheizen");
  LSTR MSG_PREHEAT_2_SETTINGS             = PREHEAT_2_LABEL _UxGT(" Einstellungen");
  LSTR MSG_PREHEAT_3_SETTINGS             = PREHEAT_3_LABEL _UxGT(" Einstellungen");
  LSTR MSG_PREHEAT_4_SETTINGS             = PREHEAT_4_LABEL _UxGT(" Einstellungen");
#else
  // DWIN_LCD_PROUI specific message strings
  #define _MSG_PREHEAT_DE(N) \
    LSTR MSG_PREHEAT_##N                  = PREHEAT_##N##_LABEL _UxGT(" Vorheizen"); \
    LSTR MSG_PREHEAT_##N##_SETTINGS       = PREHEAT_##N##_LABEL _UxGT(" Einstellungen");

  #if PREHEAT_COUNT > 1
    REPEAT_S(2, INCREMENT(PREHEAT_COUNT), _MSG_PREHEAT_DE)
  #endif
#endif

  LSTR MSG_PREHEAT_M                      = _UxGT("$ Vorheizen");
  LSTR MSG_PREHEAT_M_H                    = _UxGT("$ Vorheizen") " ~";
  LSTR MSG_PREHEAT_M_END                  = _UxGT("$ Extr. Vorheizen");
  LSTR MSG_PREHEAT_M_END_E                = _UxGT("$ Extr. Vorheiz. ~");
  LSTR MSG_PREHEAT_M_ALL                  = _UxGT("$ Alles Vorheizen");
  LSTR MSG_PREHEAT_M_BEDONLY              = _UxGT("$ Bett Vorheizen");
  LSTR MSG_PREHEAT_M_SETTINGS             = _UxGT("$ Vorheiz-Einst.");

  LSTR MSG_PREHEAT_CUSTOM                 = _UxGT("benutzerdef. Heizen");
  LSTR MSG_COOLDOWN                       = _UxGT("Abkuehlen");

  LSTR MSG_CUTTER_FREQUENCY               = _UxGT("Frequenz");
  LSTR MSG_LASER_MENU                     = _UxGT("Laser");
  LSTR MSG_SPINDLE_MENU                   = _UxGT("Spindel-Steuerung");
  LSTR MSG_LASER_POWER                    = _UxGT("Laserleistung");
  LSTR MSG_SPINDLE_POWER                  = _UxGT("Spindelleistung");
  LSTR MSG_LASER_TOGGLE                   = _UxGT("Laser umschalten");
  LSTR MSG_LASER_EVAC_TOGGLE              = _UxGT("Geblaese umschalten");
  LSTR MSG_LASER_ASSIST_TOGGLE            = _UxGT("Luftunterstuetzung");
  LSTR MSG_LASER_PULSE_MS                 = _UxGT("Test Impuls ms");
  LSTR MSG_LASER_FIRE_PULSE               = _UxGT("Fire Impuls");
  LSTR MSG_FLOWMETER_FAULT                = _UxGT("Feh. Kuehlmittelfluss");
  LSTR MSG_SPINDLE_TOGGLE                 = _UxGT("Spindel umschalten");
  LSTR MSG_SPINDLE_EVAC_TOGGLE            = _UxGT("Vakuum umschalten");
  LSTR MSG_SPINDLE_FORWARD                = _UxGT("Spindel vorwaerts");
  LSTR MSG_SPINDLE_REVERSE                = _UxGT("Spindelrichtung");
  LSTR MSG_SWITCH_PS_ON                   = _UxGT("Netzteil ein");
  LSTR MSG_SWITCH_PS_OFF                  = _UxGT("Netzteil aus");
  LSTR MSG_EXTRUDE                        = _UxGT("Extrudieren");
  LSTR MSG_RETRACT                        = _UxGT("Einzug");
  LSTR MSG_MOVE_AXIS                      = _UxGT("Achsen bewegen");
  LSTR MSG_PROBE_AND_LEVEL                = _UxGT("Sonden nivellieren");
  LSTR MSG_BED_LEVELING                   = _UxGT("Bett-Einstell.");
  LSTR MSG_LEVEL_BED                      = _UxGT("Bett nivellieren");
  LSTR MSG_BED_TRAMMING                   = _UxGT("Bett ausrichten");
  LSTR MSG_BED_TRAMMING_MANUAL            = _UxGT("Manuelles Ausrichten");
  LSTR MSG_BED_TRAMMING_RAISE             = _UxGT("Das Bett anpassen, bis zum ausloesen.");
  LSTR MSG_BED_TRAMMING_IN_RANGE          = _UxGT("Ecken in der Toleranz. Bett ausger.");
  LSTR MSG_BED_TRAMMING_GOOD_POINTS       = _UxGT("Gute Punkte: ");
  LSTR MSG_BED_TRAMMING_LAST_Z            = _UxGT("Letztes Z: ");
  LSTR MSG_NEXT_CORNER                    = _UxGT("Naechste Ecke");
  LSTR MSG_MESH_EDITOR                    = _UxGT("Mesh Editor");
  LSTR MSG_MESH_VIEWER                    = _UxGT("Mesh-Betrachter");
  LSTR MSG_EDIT_MESH                      = _UxGT("Mesh bearbeiten");
  LSTR MSG_MESH_VIEW                      = _UxGT("Mesh ansehen");
  LSTR MSG_EDITING_STOPPED                = _UxGT("Mesh-Bearb. angeh.");
  LSTR MSG_NO_VALID_MESH                  = _UxGT("Kein gueltiges Mesh");
  LSTR MSG_ACTIVATE_MESH                  = _UxGT("Mesh aktiv.");
  LSTR MSG_PROBING_POINT                  = _UxGT("Messpunkt");
  LSTR MSG_MESH_X                         = _UxGT("Index X");
  LSTR MSG_MESH_Y                         = _UxGT("Index Y");
  LSTR MSG_MESH_INSET                     = _UxGT("Mesh-Einsatz");
  LSTR MSG_MESH_MIN_X                     = _UxGT("Mesh X Minimum");
  LSTR MSG_MESH_MAX_X                     = _UxGT("Mesh X Max");
  LSTR MSG_MESH_MIN_Y                     = _UxGT("Mesh Y Minimum");
  LSTR MSG_MESH_MAX_Y                     = _UxGT("Mesh Y Max");
  LSTR MSG_MESH_AMAX                      = _UxGT("Bereich maximieren");
  LSTR MSG_MESH_CENTER                    = _UxGT("Bereich zentrieren");
  LSTR MSG_MESH_EDIT_Z                    = _UxGT("Z-Wert");
  LSTR MSG_MESH_CANCEL                    = _UxGT("Mesh abgebrochen");
  LSTR MSG_CUSTOM_COMMANDS                = _UxGT("Benutzer-Menue");
  LSTR MSG_M48_TEST                       = _UxGT("M48 Sondentest");
  LSTR MSG_M48_POINT                      = _UxGT("M48 Punkt");
  LSTR MSG_M48_OUT_OF_BOUNDS              = _UxGT("Zu weit draussen");
  LSTR MSG_M48_DEVIATION                  = _UxGT("Abweichung");
  LSTR MSG_IDEX_MENU                      = _UxGT("IDEX-Modus");
  LSTR MSG_OFFSETS_MENU                   = _UxGT("Werkzeugversaetze");
  LSTR MSG_IDEX_MODE_AUTOPARK             = _UxGT("Autom. parken");
  LSTR MSG_IDEX_MODE_DUPLICATE            = _UxGT("Duplizieren");
  LSTR MSG_IDEX_MODE_MIRRORED_COPY        = _UxGT("Spiegelkopie");
  LSTR MSG_IDEX_MODE_FULL_CTRL            = _UxGT("vollstae. Kontrolle");
  LSTR MSG_IDEX_DUPE_GAP                  = _UxGT("X-Luecke duplizieren");
  LSTR MSG_HOTEND_OFFSET_Z                = _UxGT("2. HotEnd Z");
  LSTR MSG_HOTEND_OFFSET_N                = _UxGT("2. HotEnd @");
  LSTR MSG_UBL_DOING_G29                  = _UxGT("G29 ausfuehren");
  LSTR MSG_UBL_TOOLS                      = _UxGT("UBL-Werkzeuge");
  LSTR MSG_LCD_TILTING_MESH               = _UxGT("Beruehrungspunkt");
  LSTR MSG_UBL_TILT_MESH                  = _UxGT("Tilt Mesh");
  LSTR MSG_UBL_TILTING_GRID               = _UxGT("Kipp-Grid Groesse");
  LSTR MSG_UBL_MESH_TILTED                = _UxGT("Mesh Tilted");
  LSTR MSG_UBL_MANUAL_MESH                = _UxGT("Mesh manuell erst.");
  LSTR MSG_UBL_MESH_WIZARD                = _UxGT("UBL Mesh Assistent");
  LSTR MSG_UBL_BC_INSERT                  = _UxGT("Unterlegen & messen");
  LSTR MSG_UBL_BC_INSERT2                 = _UxGT("Messen");
  LSTR MSG_UBL_BC_REMOVE                  = _UxGT("Entfernen & messen");
  LSTR MSG_UBL_MOVING_TO_NEXT             = _UxGT("Naechster Punkt...");
  LSTR MSG_UBL_SET_TEMP_BED               = _UxGT("Betttemperatur");
  LSTR MSG_UBL_BED_TEMP_CUSTOM            = _UxGT("Betttemperatur");
  LSTR MSG_UBL_SET_TEMP_HOTEND            = _UxGT("Hotend-Temp.");
  LSTR MSG_UBL_HOTEND_TEMP_CUSTOM         = _UxGT("Hotend-Temp.");
  LSTR MSG_UBL_EDIT_CUSTOM_MESH           = _UxGT("Eigenes Mesh bearb.");
  LSTR MSG_UBL_FINE_TUNE_MESH             = _UxGT("Feineinstellung...");
  LSTR MSG_UBL_DONE_EDITING_MESH          = _UxGT("Bearbeitung beendet");
  LSTR MSG_UBL_BUILD_CUSTOM_MESH          = _UxGT("Eigenes Mesh erst.");
  LSTR MSG_UBL_BUILD_MESH_MENU            = _UxGT("Mesh erstellen");
  LSTR MSG_UBL_BUILD_MESH_M               = _UxGT("$ Mesh erstellen");
  LSTR MSG_UBL_BUILD_COLD_MESH            = _UxGT("Mesh kalt erstellen");
  LSTR MSG_UBL_MESH_HEIGHT_ADJUST         = _UxGT("Mesh-Hoehe einst.");
  LSTR MSG_UBL_MESH_HEIGHT_AMOUNT         = _UxGT("Hoehe");
  LSTR MSG_UBL_VALIDATE_MESH_MENU         = _UxGT("Mesh validieren");
  LSTR MSG_UBL_VALIDATE_MESH_M            = _UxGT("$ Mesh validieren");
  LSTR MSG_UBL_VALIDATE_CUSTOM_MESH       = _UxGT("Eig. Mesh validieren");
  LSTR MSG_G26_HEATING_BED                = _UxGT("G26 heizt Bett");
  LSTR MSG_G26_HEATING_NOZZLE             = _UxGT("G26 HotEnd aufheizen");
  LSTR MSG_G26_MANUAL_PRIME               = _UxGT("Manuell Prime...");
  LSTR MSG_G26_FIXED_LENGTH               = _UxGT("Feste Laenge Prime");
  LSTR MSG_G26_PRIME_DONE                 = _UxGT("Priming fertig");
  LSTR MSG_G26_CANCELED                   = _UxGT("G26 abgebrochen");
  LSTR MSG_G26_LEAVING                    = _UxGT("G26 verlassen");
  LSTR MSG_UBL_CONTINUE_MESH              = _UxGT("Netzerst. forts.");
  LSTR MSG_UBL_MESH_LEVELING              = _UxGT("Mesh-Nivellierung");
  LSTR MSG_UBL_3POINT_MESH_LEVELING       = _UxGT("3-Punkt-Nivell.");
  LSTR MSG_UBL_GRID_MESH_LEVELING         = _UxGT("Gitternetz-Nivell.");
  LSTR MSG_UBL_MESH_LEVEL                 = _UxGT("Mesh nivellieren");
  LSTR MSG_UBL_SIDE_POINTS                = _UxGT("Eckpunkte");
  LSTR MSG_UBL_MAP_TYPE                   = _UxGT("Kartentyp");
  LSTR MSG_UBL_OUTPUT_MAP                 = _UxGT("Karte ausgeben");
  LSTR MSG_UBL_OUTPUT_MAP_HOST            = _UxGT("Ausgabe fuer Host");
  LSTR MSG_UBL_OUTPUT_MAP_CSV             = _UxGT("Ausgabe fuer CSV");
  LSTR MSG_UBL_OUTPUT_MAP_BACKUP          = _UxGT("Externe Sicherung");
  LSTR MSG_UBL_INFO_UBL                   = _UxGT("UBL-Info ausgeben");
  LSTR MSG_UBL_FILLIN_AMOUNT              = _UxGT("Menge an Fuellung");
  LSTR MSG_UBL_MANUAL_FILLIN              = _UxGT("Manuelles Fuellen");
  LSTR MSG_UBL_SMART_FILLIN               = _UxGT("Cleveres Fuellen");
  LSTR MSG_UBL_FILLIN_MESH                = _UxGT("Mesh Fuellen");
  LSTR MSG_UBL_MESH_FILLED                = _UxGT("Fehlende Punkte erg.");
  LSTR MSG_UBL_MESH_INVALID               = _UxGT("Ungueltiges Mesh");
  LSTR MSG_UBL_INVALIDATE_ALL             = _UxGT("Alles annullieren");
  LSTR MSG_UBL_INVALIDATE_CLOSEST         = _UxGT("Naechstlieg. ann.");
  LSTR MSG_UBL_FINE_TUNE_ALL              = _UxGT("Feineinst. Alles");
  LSTR MSG_UBL_FINE_TUNE_CLOSEST          = _UxGT("Feineinst. Naechstl.");
  LSTR MSG_UBL_STORAGE_MESH_MENU          = _UxGT("Mesh-Speicherplatz");
  LSTR MSG_UBL_STORAGE_SLOT               = _UxGT("Speicherort");
  LSTR MSG_UBL_LOAD_MESH                  = _UxGT("Mesh laden");
  LSTR MSG_UBL_SAVE_MESH                  = _UxGT("Mesh speichern");
  LSTR MSG_UBL_INVALID_SLOT               = _UxGT("Waehle einen Mesh-Slot");
  LSTR MSG_MESH_LOADED                    = _UxGT("Mesh %i geladen");
  LSTR MSG_MESH_SAVED                     = _UxGT("Mesh %i gespeichert");
  LSTR MSG_UBL_NO_STORAGE                 = _UxGT("Kein Speicher");
  LSTR MSG_UBL_SAVE_ERROR                 = _UxGT("Err:UBL speichern");
  LSTR MSG_UBL_RESTORE_ERROR              = _UxGT("Err:UBL wiederherst.");
  LSTR MSG_UBL_Z_OFFSET                   = _UxGT("Z-Versatz: ");
  LSTR MSG_UBL_Z_OFFSET_STOPPED           = _UxGT("Z-Versatz angehalten");
  LSTR MSG_UBL_STEP_BY_STEP_MENU          = _UxGT("Schrittweises UBL");
  LSTR MSG_UBL_1_BUILD_COLD_MESH          = _UxGT("1.Mesh kalt erstellen");
  LSTR MSG_UBL_2_SMART_FILLIN             = _UxGT("2.Intelligent Fuellen");
  LSTR MSG_UBL_3_VALIDATE_MESH_MENU       = _UxGT("3.Mesh validieren");
  LSTR MSG_UBL_4_FINE_TUNE_ALL            = _UxGT("4.Alles Feineinst.");
  LSTR MSG_UBL_5_VALIDATE_MESH_MENU       = _UxGT("5.Mesh validieren");
  LSTR MSG_UBL_6_FINE_TUNE_ALL            = _UxGT("6.Alles Feineinst.");
  LSTR MSG_UBL_7_SAVE_MESH                = _UxGT("7.Mesh speichern");

  LSTR MSG_LED_CONTROL                    = _UxGT("Licht-Steuerung");
  LSTR MSG_LIGHTS                         = _UxGT("Licht");
  LSTR MSG_LIGHT_N                        = _UxGT("Lichter #{");
  LSTR MSG_LED_PRESETS                    = _UxGT("Licht-Einstellung");
  LSTR MSG_SET_LEDS_RED                   = _UxGT("Rot");
  LSTR MSG_SET_LEDS_ORANGE                = _UxGT("Orange");
  LSTR MSG_SET_LEDS_YELLOW                = _UxGT("Gelb");
  LSTR MSG_SET_LEDS_GREEN                 = _UxGT("Gruen");
  LSTR MSG_SET_LEDS_BLUE                  = _UxGT("Blau");
  LSTR MSG_SET_LEDS_INDIGO                = _UxGT("Indigo");
  LSTR MSG_SET_LEDS_VIOLET                = _UxGT("Violett");
  LSTR MSG_SET_LEDS_WHITE                 = _UxGT("Weiss");
  LSTR MSG_SET_LEDS_DEFAULT               = _UxGT("Standard");
  LSTR MSG_LED_CHANNEL_N                  = _UxGT("Kanal {");
  LSTR MSG_NEO2_PRESETS                   = _UxGT("Licht #2 Voreinst.");
  LSTR MSG_NEO2_BRIGHTNESS                = _UxGT("Helligkeit");
  LSTR MSG_CUSTOM_LEDS                    = _UxGT("Benutzerdefiniert");
  LSTR MSG_INTENSITY_R                    = _UxGT("Intensitaet Rot");
  LSTR MSG_INTENSITY_G                    = _UxGT("Intensitaet Gruen");
  LSTR MSG_INTENSITY_B                    = _UxGT("Intensitaet Blau");
  LSTR MSG_INTENSITY_W                    = _UxGT("Intensitaet Weiss");
  LSTR MSG_LED_BRIGHTNESS                 = _UxGT("Helligkeit");

  LSTR MSG_MOVING                         = _UxGT("In Bewegung...");
  LSTR MSG_FREE_XY                        = _UxGT("Abstand XY");
  LSTR MSG_MOVE_X                         = _UxGT("Bewege X");
  LSTR MSG_MOVE_Y                         = _UxGT("Bewege Y");
  LSTR MSG_MOVE_Z                         = _UxGT("Bewege Z");
  LSTR MSG_MOVE_N                         = _UxGT("Bewege @");
  LSTR MSG_MOVE_E                         = _UxGT("Bewege Extruder");
  LSTR MSG_MOVE_EN                        = _UxGT("Bewege Extruder *");
  LSTR MSG_HOTEND_TOO_COLD                = _UxGT("Hotend zu kalt");
  LSTR MSG_MOVE_N_MM                      = _UxGT("Bewege $mm");
  LSTR MSG_MOVE_N_IN                      = _UxGT("Bewege $in");
  LSTR MSG_MOVE_N_DEG                     = _UxGT("Bewege $") LCD_STR_DEGREE;
  LSTR MSG_SPEED                          = _UxGT("Geschw.");
  LSTR MSG_MESH_Z_OFFSET                  = _UxGT("Mesh Z-Offset");
  LSTR MSG_NOZZLE                         = _UxGT("HotEnd");
  LSTR MSG_NOZZLE_N                       = _UxGT("HotEnd ~");
  LSTR MSG_NOZZLE_PARKED                  = _UxGT("HotEnd geparkt");
  LSTR MSG_NOZZLE_STANDBY                 = _UxGT("HotEnd bereit");
  LSTR MSG_BED                            = _UxGT("Bett");
  LSTR MSG_CHAMBER                        = _UxGT("Gehaeuse");
  LSTR MSG_COOLER                         = _UxGT("Laser-Kuehlmittel");
  LSTR MSG_COOLER_TOGGLE                  = _UxGT("Kuehler umschalten");
  LSTR MSG_FLOWMETER_SAFETY               = _UxGT("Durchflusssicherheit");
  LSTR MSG_LASER                          = _UxGT("Laser");
  LSTR MSG_FAN_SPEED                      = _UxGT("Luefter");
  LSTR MSG_FAN_SPEED_N                    = _UxGT("Luefter ~");
  LSTR MSG_STORED_FAN_N                   = _UxGT("Gespeich. Luefter ~");
  LSTR MSG_EXTRA_FAN_SPEED                = _UxGT("Geschw. Extraluefter");
  LSTR MSG_EXTRA_FAN_SPEED_N              = _UxGT("Geschw. Extraluefter ~");
  LSTR MSG_CONTROLLER_FAN                 = _UxGT("Luefter Kontroller");
  LSTR MSG_CONTROLLER_FAN_IDLE_SPEED      = _UxGT("Luefter Leerlauf");
  LSTR MSG_CONTROLLER_FAN_AUTO_ON         = _UxGT("Motorlast Modus");
  LSTR MSG_CONTROLLER_FAN_SPEED           = _UxGT("Luefter Motorlast");
  LSTR MSG_CONTROLLER_FAN_DURATION        = _UxGT("Ausschalt Delay");
  LSTR MSG_FLOW                           = _UxGT("Flussrate");
  LSTR MSG_FLOW_N                         = _UxGT("Flussrate ~");
  LSTR MSG_CONTROL                        = _UxGT("Einstellungen");
  LSTR MSG_MIN                            = " " LCD_STR_THERMOMETER _UxGT(" min");
  LSTR MSG_MAX                            = " " LCD_STR_THERMOMETER _UxGT(" max");
  LSTR MSG_FACTOR                         = " " LCD_STR_THERMOMETER _UxGT(" Faktor");
  LSTR MSG_AUTOTEMP                       = _UxGT("Auto Temperatur");
  LSTR MSG_LCD_ON                         = _UxGT("an");
  LSTR MSG_LCD_OFF                        = _UxGT("aus");
  LSTR MSG_PID_AUTOTUNE                   = _UxGT("PID Autotune");
  LSTR MSG_PID_AUTOTUNE_E                 = _UxGT("PID Autotune *");
  LSTR MSG_PID_CYCLE                      = _UxGT("PID Zyklus");
  LSTR MSG_PID_AUTOTUNE_DONE              = _UxGT("PID Tuning fertig");
  LSTR MSG_PID_AUTOTUNE_FAILED            = _UxGT("PID Autotune fehlge.!");
  LSTR MSG_PID_BAD_HEATER_ID              = _UxGT("Autotune fehlge.! Ungueltiger Extruder");
  LSTR MSG_PID_TEMP_TOO_HIGH              = _UxGT("Autotune fehlge.! Temperatur zu hoch.");
  LSTR MSG_PID_TIMEOUT                    = _UxGT("Autotune fehlge.! Timeout.");
  LSTR MSG_MPC_MEASURING_AMBIENT          = _UxGT("teste Waermeverlust");
  LSTR MSG_MPC_AUTOTUNE                   = _UxGT("Autotune MPC");
  LSTR MSG_MPC_EDIT                       = _UxGT("MPC * bearbeiten");
  LSTR MSG_MPC_POWER_E                    = _UxGT("* Leistung");
  LSTR MSG_MPC_BLOCK_HEAT_CAPACITY_E      = _UxGT("Block C *");
  LSTR MSG_SENSOR_RESPONSIVENESS_E        = _UxGT("Sensor res *");
  LSTR MSG_MPC_AMBIENT_XFER_COEFF_E       = _UxGT("Ambient h *");
  LSTR MSG_MPC_AMBIENT_XFER_COEFF_FAN_E   = _UxGT("Amb. h fan *");
  LSTR MSG_SELECT_E                       = _UxGT("Auswaehlen *");
  LSTR MSG_ACC                            = _UxGT("Beschleunigung");
  LSTR MSG_JERK                           = _UxGT("Ruck");
  LSTR MSG_VA_JERK                        = _UxGT("Max ") STR_A _UxGT(" Jerk");
  LSTR MSG_VB_JERK                        = _UxGT("Max ") STR_B _UxGT(" Jerk");
  LSTR MSG_VC_JERK                        = _UxGT("Max ") STR_C _UxGT(" Jerk");
  LSTR MSG_VN_JERK                        = _UxGT("Max @ Ruck");
  LSTR MSG_VE_JERK                        = _UxGT("Max ") STR_E _UxGT(" Jerk");
  LSTR MSG_JUNCTION_DEVIATION             = _UxGT("Junction Abw.");
  LSTR MSG_MAX_SPEED                      = _UxGT("Max Geschw. (mm/s)");
  LSTR MSG_VMAX_A                         = _UxGT("V max ") STR_A;
  LSTR MSG_VMAX_B                         = _UxGT("V max ") STR_B;
  LSTR MSG_VMAX_C                         = _UxGT("V max ") STR_C;
  LSTR MSG_VMAX_N                         = _UxGT("V max @");
  LSTR MSG_VMAX_E                         = _UxGT("V max ") STR_E;
  LSTR MSG_VMAX_EN                        = _UxGT("V max *");
  LSTR MSG_VMIN                           = _UxGT("V min ");
  LSTR MSG_VTRAV_MIN                      = _UxGT("V min Leerfahrt");
  LSTR MSG_ACCELERATION                   = _UxGT("Beschleunigung");
  LSTR MSG_AMAX_A                         = _UxGT("A max ") STR_A;
  LSTR MSG_AMAX_B                         = _UxGT("A max ") STR_B;
  LSTR MSG_AMAX_C                         = _UxGT("A max ") STR_C;
  LSTR MSG_AMAX_N                         = _UxGT("A max @");
  LSTR MSG_AMAX_E                         = _UxGT("A max ") STR_E;
  LSTR MSG_AMAX_EN                        = _UxGT("A max *");
  LSTR MSG_A_RETRACT                      = _UxGT("A Einzug");
  LSTR MSG_A_TRAVEL                       = _UxGT("A Leerfahrt");
  LSTR MSG_XY_FREQUENCY_LIMIT             = _UxGT("max. Frequenz");
  LSTR MSG_XY_FREQUENCY_FEEDRATE          = _UxGT("min. Vorschub");
  LSTR MSG_STEPS_PER_MM                   = _UxGT("Steps/mm");
  LSTR MSG_A_STEPS                        = STR_A _UxGT(" Steps/mm");
  LSTR MSG_B_STEPS                        = STR_B _UxGT(" Steps/mm");
  LSTR MSG_C_STEPS                        = STR_C _UxGT(" Steps/mm");
  LSTR MSG_N_STEPS                        = _UxGT("@ Steps/mm");
  LSTR MSG_E_STEPS                        = _UxGT("E Steps/mm");
  LSTR MSG_EN_STEPS                       = _UxGT("* Steps/mm");
  LSTR MSG_TEMPERATURE                    = _UxGT("Temperatur");
  LSTR MSG_MOTION                         = _UxGT("Bewegung");
  LSTR MSG_FILAMENT                       = _UxGT("Filament");
  LSTR MSG_VOLUMETRIC_ENABLED             = _UxGT("E in mm") SUPERSCRIPT_THREE;
  LSTR MSG_VOLUMETRIC_LIMIT               = _UxGT("E Limit in mm") SUPERSCRIPT_THREE;
  LSTR MSG_VOLUMETRIC_LIMIT_E             = _UxGT("E Limit *");
  LSTR MSG_FILAMENT_DIAM                  = _UxGT("Filamentdurchmesser");
  LSTR MSG_FILAMENT_DIAM_E                = _UxGT("Filamentdurchmesser *");
  LSTR MSG_FILAMENT_UNLOAD                = _UxGT("Entladen mm");
  LSTR MSG_FILAMENT_LOAD                  = _UxGT("Laden mm");
  LSTR MSG_ADVANCE_K                      = _UxGT("Vorschubfaktor");
  LSTR MSG_ADVANCE_K_E                    = _UxGT("Vorschubfaktor *");
  LSTR MSG_CONTRAST                       = _UxGT("LCD-Kontrast");
  LSTR MSG_BRIGHTNESS                     = _UxGT("LCD-Helligkeit");
  LSTR MSG_SCREEN_TIMEOUT                 = _UxGT("LCD Timeout (m)");
  LSTR MSG_BRIGHTNESS_OFF                 = _UxGT("LCD ausschalten");
  LSTR MSG_STORE_EEPROM                   = _UxGT("Konfig. speichern");
  LSTR MSG_LOAD_EEPROM                    = _UxGT("Konfig. laden");
  LSTR MSG_RESTORE_DEFAULTS               = _UxGT("Standardwerte laden");
  LSTR MSG_INIT_EEPROM                    = _UxGT("Werkseinstellungen");
  LSTR MSG_ERR_EEPROM_CRC                 = _UxGT("EEPROM CRC Fehler");
  LSTR MSG_ERR_EEPROM_SIZE                = _UxGT("EEPROM Groesse Fehler");
  LSTR MSG_ERR_EEPROM_VERSION             = _UxGT("EEPROM Version Fehler");
  LSTR MSG_SETTINGS_STORED                = _UxGT("Einstell. gespei.");
  LSTR MSG_MEDIA_UPDATE                   = _UxGT("FW Update vom Medium");
  LSTR MSG_RESET_PRINTER                  = _UxGT("Drucker neustarten");
  LSTR MSG_REFRESH                        = LCD_STR_REFRESH _UxGT("Aktualisieren");
  LSTR MSG_INFO_SCREEN                    = _UxGT("Info");
  LSTR MSG_INFO_MACHINENAME               = _UxGT("Machine Name");
  LSTR MSG_INFO_SIZE                      = _UxGT("Groesse");
  LSTR MSG_INFO_FWVERSION                 = _UxGT("Firmware Version");
  LSTR MSG_INFO_BUILD                     = _UxGT("Build Datum");
  LSTR MSG_PREPARE                        = _UxGT("Vorbereitung");
  LSTR MSG_TUNE                           = _UxGT("Justierung");
  LSTR MSG_POWER_MONITOR                  = _UxGT("Power Monitor");
  LSTR MSG_CURRENT                        = _UxGT("Strom");
  LSTR MSG_VOLTAGE                        = _UxGT("Spannung");
  LSTR MSG_POWER                          = _UxGT("Leistung");
  LSTR MSG_START_PRINT                    = _UxGT("Starte Druck");
  LSTR MSG_BUTTON_NEXT                    = _UxGT("Weiter");
  LSTR MSG_BUTTON_INIT                    = _UxGT("Bestaetigen");
  LSTR MSG_BUTTON_STOP                    = _UxGT("Stoppen");
  LSTR MSG_BUTTON_PRINT                   = _UxGT("Drucken");
  LSTR MSG_BUTTON_RESET                   = _UxGT("Zuruecksetz.");
  LSTR MSG_BUTTON_IGNORE                  = _UxGT("Ignorieren");
  LSTR MSG_BUTTON_CANCEL                  = _UxGT("Abbrechen");
  LSTR MSG_BUTTON_CONFIRM                 = _UxGT("Bestaetigen");
  LSTR MSG_BUTTON_CONTINUE                = _UxGT("Fortsetzen");
  LSTR MSG_BUTTON_DONE                    = _UxGT("Fertig");
  LSTR MSG_BUTTON_BACK                    = _UxGT("Zurueck");
  LSTR MSG_BUTTON_PROCEED                 = _UxGT("Weiter");
  LSTR MSG_BUTTON_SKIP                    = _UxGT("Ueberspringen");
  LSTR MSG_BUTTON_INFO                    = _UxGT("Info");
  LSTR MSG_BUTTON_LEVEL                   = _UxGT("Level");
  LSTR MSG_BUTTON_PAUSE                   = _UxGT("Pause");
  LSTR MSG_BUTTON_RESUME                  = _UxGT("Fortsetzen");
  LSTR MSG_BUTTON_ADVANCED                = _UxGT("Erweitert");
  LSTR MSG_BUTTON_SAVE                    = _UxGT("Speichern");
  LSTR MSG_BUTTON_PURGE                   = _UxGT("Reinigen");
  LSTR MSG_PAUSING                        = _UxGT("Pause...");
  LSTR MSG_PAUSE_PRINT                    = _UxGT("SD-Druck pausieren");
  LSTR MSG_ADVANCED_PAUSE                 = _UxGT("Erweiterte Pause");
  LSTR MSG_RESUME_PRINT                   = _UxGT("SD-Druck fortsetzen");
  LSTR MSG_HOST_START_PRINT               = _UxGT("Host-Druck starten");
  LSTR MSG_STOP_PRINT                     = _UxGT("SD-Druck abbrechen");
  LSTR MSG_END_LOOPS                      = _UxGT("Wiederholung beenden");
  LSTR MSG_PRINTING_OBJECT                = _UxGT("Objekt drucken");
  LSTR MSG_CANCEL_OBJECT                  = _UxGT("Objekt abbrechen");
  LSTR MSG_CANCEL_OBJECT_N                = _UxGT("Objekt abbrechen {");
  LSTR MSG_OUTAGE_RECOVERY                = _UxGT("Wiederh. n. Stroma.");
  LSTR MSG_CONTINUE_PRINT_JOB             = _UxGT("Druckauftrag fortset.");
  LSTR MSG_MEDIA_MENU                     = _UxGT("Waehle von ");
  LSTR MSG_NO_MEDIA                       = _UxGT("Kein Medium");
  LSTR MSG_DWELL                          = _UxGT("Warten...");
  LSTR MSG_USERWAIT                       = _UxGT("Klick zum Fortsetzen");
  LSTR MSG_PRINT_PAUSED                   = _UxGT("Druck pausiert...");
  LSTR MSG_PRINTING                       = _UxGT("Druckt...");
  LSTR MSG_STOPPING                       = _UxGT("Stoppen...");
  LSTR MSG_REMAINING_TIME                 = _UxGT("Verbleiben");
  LSTR MSG_PRINT_ABORTED                  = _UxGT("Druck abgebrochen");
  LSTR MSG_PRINT_DONE                     = _UxGT("Druck fertig");
  LSTR MSG_PRINTER_KILLED                 = _UxGT("Drucker killed!");
  LSTR MSG_TURN_OFF                       = _UxGT("Drucker ausschalten");
  LSTR MSG_NO_MOVE                        = _UxGT("Motoren angeschaltet");
  LSTR MSG_KILLED                         = _UxGT("ABGEBROCHEN");
  LSTR MSG_STOPPED                        = _UxGT("ANGEHALTEN");
  LSTR MSG_FWRETRACT                      = _UxGT("Firmware Einzug");
  LSTR MSG_CONTROL_RETRACT                = _UxGT("Einzug mm");
  LSTR MSG_CONTROL_RETRACT_SWAP           = _UxGT("Wechs. Einzug mm");
  LSTR MSG_CONTROL_RETRACTF               = _UxGT("V Einzug");
  LSTR MSG_CONTROL_RETRACT_ZHOP           = _UxGT("Z-Sprung mm");
  LSTR MSG_CONTROL_RETRACT_RECOVER        = _UxGT("Unretr. mm");
  LSTR MSG_CONTROL_RETRACT_RECOVER_SWAP   = _UxGT("Wechs. Unretr. mm");
  LSTR MSG_CONTROL_RETRACT_RECOVERF       = _UxGT("Unretract V");
  LSTR MSG_CONTROL_RETRACT_RECOVER_SWAPF  = _UxGT("S UnRet V");
  LSTR MSG_AUTORETRACT                    = _UxGT("Autom. Einzug");
  LSTR MSG_FILAMENT_SWAP_LENGTH           = _UxGT("Einzugslaenge");
  LSTR MSG_FILAMENT_SWAP_EXTRA            = _UxGT("Extra Einzug");
  LSTR MSG_FILAMENT_PURGE_LENGTH          = _UxGT("Entladelaenge");
  LSTR MSG_TOOL_CHANGE                    = _UxGT("Werkzeugwechsel");
  LSTR MSG_TOOL_CHANGE_ZLIFT              = _UxGT("Z anheben");
  LSTR MSG_SINGLENOZZLE_PRIME_SPEED       = _UxGT("Prime-V");
  LSTR MSG_SINGLENOZZLE_RETRACT_SPEED     = _UxGT("Einzug-V");
  LSTR MSG_FILAMENT_PARK_ENABLED          = _UxGT("Kopf parken");
  LSTR MSG_SINGLENOZZLE_UNRETRACT_SPEED   = _UxGT("Vorschub V");
  LSTR MSG_SINGLENOZZLE_FAN_SPEED         = _UxGT("Luefter V");
  LSTR MSG_SINGLENOZZLE_FAN_TIME          = _UxGT("Luefter Zeit");
  LSTR MSG_TOOL_MIGRATION_ON              = _UxGT("Auto AN");
  LSTR MSG_TOOL_MIGRATION_OFF             = _UxGT("Auto AUS");
  LSTR MSG_TOOL_MIGRATION                 = _UxGT("Werkzeugmigration");
  LSTR MSG_TOOL_MIGRATION_AUTO            = _UxGT("Auto-Migration");
  LSTR MSG_TOOL_MIGRATION_END             = _UxGT("Letzter Extruder");
  LSTR MSG_TOOL_MIGRATION_SWAP            = _UxGT("Migrieren zu *");
  LSTR MSG_FILAMENTCHANGE                 = _UxGT("Filament wechseln");
  LSTR MSG_FILAMENTCHANGE_E               = _UxGT("Filament wechseln *");
  LSTR MSG_FILAMENTLOAD                   = _UxGT("Filament laden");
  LSTR MSG_FILAMENTLOAD_E                 = _UxGT("Filament laden *");
  LSTR MSG_FILAMENTUNLOAD                 = _UxGT("Filament entladen");
  LSTR MSG_FILAMENTUNLOAD_E               = _UxGT("Filament entladen *");
  LSTR MSG_FILAMENTUNLOAD_ALL             = _UxGT("Alles entladen");

  LSTR MSG_ATTACH_MEDIA                   = _UxGT("SD initial.");
  LSTR MSG_ATTACH_SD                      = _UxGT("SD initial.");
  LSTR MSG_ATTACH_USB                     = _UxGT("USB initial.");
  LSTR MSG_CHANGE_MEDIA                   = _UxGT("Medium getauscht"); // SD-card changed by user. For machines with no autocarddetect. Both send "M21"
  LSTR MSG_RELEASE_MEDIA                  = _UxGT("Medium freigeben"); // if Marlin gets confused - M22
  LSTR MSG_RUN_AUTOFILES                  = _UxGT("Autostart");

  LSTR MSG_ZPROBE_OUT                     = _UxGT("Z-Sonde ausserhalb");
  LSTR MSG_SKEW_FACTOR                    = _UxGT("Korrekturfaktor");
  LSTR MSG_BLTOUCH                        = _UxGT("BLTouch");
  LSTR MSG_BLTOUCH_SELFTEST               = _UxGT("Selbsttest");
  LSTR MSG_BLTOUCH_RESET                  = _UxGT("Zuruecksetzen");
  LSTR MSG_BLTOUCH_STOW                   = _UxGT("Deaktivieren");
  LSTR MSG_BLTOUCH_DEPLOY                 = _UxGT("Aktivieren");
  LSTR MSG_BLTOUCH_SW_MODE                = _UxGT("SW-Modus");
  LSTR MSG_BLTOUCH_SPEED_MODE             = _UxGT("V-Mode Heigh");
  LSTR MSG_BLTOUCH_5V_MODE                = _UxGT("5V-Modus");
  LSTR MSG_BLTOUCH_OD_MODE                = _UxGT("OD-Modus");
  LSTR MSG_BLTOUCH_MODE_STORE             = _UxGT("Mode-Speichern");
  LSTR MSG_BLTOUCH_MODE_STORE_5V          = _UxGT("Setze auf 5V");
  LSTR MSG_BLTOUCH_MODE_STORE_OD          = _UxGT("Setze auf OD");
  LSTR MSG_BLTOUCH_MODE_ECHO              = _UxGT("Modus: ");
  LSTR MSG_BLTOUCH_MODE_CHANGE            = _UxGT("ACHTUNG: Falsche Einstellung - kann zu Beschaedigung fuehren! Fortfahren?");
  LSTR MSG_TOUCHMI_PROBE                  = _UxGT("TouchMI");
  LSTR MSG_TOUCHMI_INIT                   = _UxGT("TouchMI initial.");
  LSTR MSG_TOUCHMI_ZTEST                  = _UxGT("Test Z-Versatz");
  LSTR MSG_TOUCHMI_SAVE                   = _UxGT("Speichern");
  LSTR MSG_MANUAL_DEPLOY_TOUCHMI          = _UxGT("TouchMI aktivieren");
  LSTR MSG_MANUAL_DEPLOY                  = _UxGT("Z-Sonde aktivieren");
  LSTR MSG_MANUAL_STOW                    = _UxGT("Z-Sonde deaktivieren");
  LSTR MSG_HOME_FIRST                     = _UxGT("Vorher %s homen");
  LSTR MSG_ZPROBE_SETTINGS                = _UxGT("BLTouch Einst.");
  LSTR MSG_ZPROBE_OFFSETS                 = _UxGT("Offsets");
  LSTR MSG_ZPROBE_XOFFSET                 = _UxGT("Offset X");
  LSTR MSG_ZPROBE_YOFFSET                 = _UxGT("Offset Y");
  LSTR MSG_ZPROBE_ZOFFSET                 = _UxGT("Offset Z");
  LSTR MSG_ZPROBE_OFFSET_N                = _UxGT("Offset @");
  LSTR MSG_BABYSTEP_PROBE_Z               = _UxGT("Z Offset mit Pas");
  LSTR MSG_ZPROBE_MARGIN                  = _UxGT("Delta");
  LSTR MSG_Z_FEED_RATE                    = _UxGT("Z-Vorschub");
  LSTR MSG_ENABLE_HS_MODE                 = _UxGT("HS-Modus aktivieren");
  LSTR MSG_MOVE_NOZZLE_TO_BED             = _UxGT("Bewege HotEnd zum Bett");
  LSTR MSG_BABYSTEP_X                     = _UxGT("Babystep X");
  LSTR MSG_BABYSTEP_Y                     = _UxGT("Babystep Y");
  LSTR MSG_BABYSTEP_Z                     = _UxGT("Babystep Z");
  LSTR MSG_BABYSTEP_N                     = _UxGT("Babystep @");
  LSTR MSG_BABYSTEP_TOTAL                 = _UxGT("Total");
  LSTR MSG_ENDSTOP_ABORT                  = _UxGT("Abbr. mit Endstopp");
  LSTR MSG_ERR_HEATING_FAILED             = _UxGT("HEIZEN ERFOLGLOS");
  LSTR MSG_ERR_REDUNDANT_TEMP             = _UxGT("REDUND. TEMP-ABWEI.");
  LSTR MSG_ERR_THERMAL_RUNAWAY            = " " LCD_STR_THERMOMETER _UxGT(" NICHT ERREICHT");
  LSTR MSG_ERR_TEMP_MALFUNCTION           = _UxGT("TEMP-FEHLER");
  LSTR MSG_ERR_COOLING_FAILED             = _UxGT("Kuehlung fehlgeschla.");
  LSTR MSG_ERR_MAXTEMP                    = " " LCD_STR_THERMOMETER _UxGT(" UeBERSCHRITTEN");
  LSTR MSG_ERR_MINTEMP                    = " " LCD_STR_THERMOMETER _UxGT(" UNTERSCHRITTEN");
  LSTR MSG_HALTED                         = _UxGT("DRUCKER GESTOPPT");
  LSTR MSG_PLEASE_WAIT                    = _UxGT("Bitte warten...");
  LSTR MSG_PLEASE_RESET                   = _UxGT("Bitte neustarten");
  LSTR MSG_PREHEATING                     = _UxGT("vorheizen...");
  LSTR MSG_HEATING                        = _UxGT("heizt...");
  LSTR MSG_COOLING                        = _UxGT("kuehlt...");
  LSTR MSG_BED_HEATING                    = _UxGT("Bett heizt...");
  LSTR MSG_BED_COOLING                    = _UxGT("Bett kuehlt...");
  LSTR MSG_PROBE_HEATING                  = _UxGT("Sonde heizt...");
  LSTR MSG_PROBE_COOLING                  = _UxGT("Sonde kuehlt...");
  LSTR MSG_CHAMBER_HEATING                = _UxGT("Gehaeuse heizt...");
  LSTR MSG_CHAMBER_COOLING                = _UxGT("Gehaeuse kuehlt...");
  LSTR MSG_LASER_COOLING                  = _UxGT("Laser kuehlt...");
  LSTR MSG_DELTA_CALIBRATE                = _UxGT("Delta kalibrieren");
  LSTR MSG_DELTA_CALIBRATE_X              = _UxGT("Kalibriere X");
  LSTR MSG_DELTA_CALIBRATE_Y              = _UxGT("Kalibriere Y");
  LSTR MSG_DELTA_CALIBRATE_Z              = _UxGT("Kalibriere Z");
  LSTR MSG_DELTA_CALIBRATE_CENTER         = _UxGT("Kalibriere Mitte");
  LSTR MSG_DELTA_SETTINGS                 = _UxGT("Delta Einst. anzeig.");
  LSTR MSG_DELTA_AUTO_CALIBRATE           = _UxGT("Autom. Kalibrierung");
  LSTR MSG_DELTA_DIAG_ROD                 = _UxGT("Diag. Rod");
  LSTR MSG_DELTA_HEIGHT                   = _UxGT("Hoehe");
  LSTR MSG_DELTA_RADIUS                   = _UxGT("Radius");
  LSTR MSG_INFO_MENU                      = _UxGT("Info");
  LSTR MSG_INFO_PRINTER_MENU              = _UxGT("Drucker-Info");
  LSTR MSG_3POINT_LEVELING                = _UxGT("3-Punkt-Nivell.");
  LSTR MSG_LINEAR_LEVELING                = _UxGT("Lineare Nivell.");
  LSTR MSG_BILINEAR_LEVELING              = _UxGT("Bilineare Nivell.");
  LSTR MSG_UBL_LEVELING                   = _UxGT("UBL Nivell.");
  LSTR MSG_MESH_LEVELING                  = _UxGT("Mesh Nivell.");
  LSTR MSG_MESH_DONE                      = _UxGT("Nivellierung fertig");
  LSTR MSG_INFO_STATS_MENU                = _UxGT("Drucker-Statistik");
  LSTR MSG_INFO_BOARD_MENU                = _UxGT("Board-Info");
  LSTR MSG_INFO_THERMISTOR_MENU           = _UxGT("Thermistoren");
  LSTR MSG_INFO_EXTRUDERS                 = _UxGT("Extruder");
  LSTR MSG_INFO_BAUDRATE                  = _UxGT("Baudrate");
  LSTR MSG_INFO_PROTOCOL                  = _UxGT("Protokoll");
  LSTR MSG_INFO_RUNAWAY_OFF               = _UxGT("Runaway Watch: AUS");
  LSTR MSG_INFO_RUNAWAY_ON                = _UxGT("Runaway Watch: AN");
  LSTR MSG_HOTEND_IDLE_TIMEOUT            = _UxGT("Hotend Idle Timeout");
  LSTR MSG_FAN_SPEED_FAULT                = _UxGT("Fehler Lueftergeschw.");

  LSTR MSG_CASE_LIGHT                     = _UxGT("Beleuchtung");
  LSTR MSG_CASE_LIGHT_BRIGHTNESS          = _UxGT("Helligkeit");
  LSTR MSG_KILL_EXPECTED_PRINTER          = _UxGT("Falscher Drucker");

  LSTR MSG_COLORS_GET                     = _UxGT("Farbe");               // ProUI
  LSTR MSG_COLORS_SELECT                  = _UxGT("Farben auswaehlen");   // ProUI
  LSTR MSG_COLORS_APPLIED                 = _UxGT("Farben verwenden");    // ProUI
  LSTR MSG_COLORS_RED                     = _UxGT("Rot");                 // ProUI / JyersUI
  LSTR MSG_COLORS_GREEN                   = _UxGT("Gruen");               // ProUI / JyersUI
  LSTR MSG_COLORS_BLUE                    = _UxGT("Blau");                // ProUI / JyersUI
  LSTR MSG_COLORS_WHITE                   = _UxGT("Weiss");               // ProUI

  //Color menu
  LSTR MSG_COLOR_SCREEN_BACKGROUND        = _UxGT("Screen-Hintergrund"); // ProUI
  LSTR MSG_COLOR_CURSOR                   = _UxGT("Cursor");             // ProUI
  LSTR MSG_COLOR_TITLE_BACKGROUND         = _UxGT("Titel-Hintergrund");  // ProUI
  LSTR MSG_COLOR_TITLE_TEXT               = _UxGT("Titel-Text");         // ProUI
  LSTR MSG_COLOR_TEXT                     = _UxGT("Text");               // ProUI
  LSTR MSG_COLOR_SELECTED                 = _UxGT("Auswahl");            // ProUI
  LSTR MSG_COLOR_SPLIT_LINE               = _UxGT("Trennlinie");         // ProUI
  LSTR MSG_COLOR_HIGHLIGHT                = _UxGT("Hervorhebung");       // ProUI
  LSTR MSG_COLOR_STATUS_BACKGROUND        = _UxGT("Status-Hintergrund"); // ProUI
  LSTR MSG_COLOR_STATUS_TEXT              = _UxGT("Status-Text");        // ProUI
  LSTR MSG_COLOR_POPUP_BACKGROUND         = _UxGT("Popup-Hintergrund");  // ProUI
  LSTR MSG_COLOR_POPUP_TEXT               = _UxGT("Popup-Text");         // ProUI
  LSTR MSG_COLOR_ALERT_BACKGROUND         = _UxGT("Warn-Hintergrund");   // ProUI
  LSTR MSG_COLOR_ALERT_TEXT               = _UxGT("Warn-Text");          // ProUI
  LSTR MSG_COLOR_PERCENT_TEXT             = _UxGT("Prozent-Text");       // ProUI
  LSTR MSG_COLOR_BAR_FILL                 = _UxGT("Balken-Fuellung");    // ProUI
  LSTR MSG_COLOR_INDICATOR_VALUE          = _UxGT("Indikatorwert");      // ProUI
  LSTR MSG_COLOR_COORDINATE_VALUE         = _UxGT("Koordinatenwert");    // ProUI

  LSTR MSG_UI_LANGUAGE                    = _UxGT("UI Sprache");            // ProUI
  LSTR MSG_SOUND_ENABLE                   = _UxGT("Ton aktivieren");        // ProUI
  LSTR MSG_LOCKSCREEN                     = _UxGT("Bildschirm sperren");    // ProUI
  LSTR MSG_LOCKSCREEN_LOCKED              = _UxGT("Drucker ist gesperrt,"); // ProUI
  LSTR MSG_LOCKSCREEN_UNLOCK              = _UxGT("Scrollen zum Entsper."); // ProUI

  LSTR MSG_INFO_PRINT_COUNT               = _UxGT("Drucke gesamt");
  LSTR MSG_INFO_COMPLETED_PRINTS          = _UxGT("fertiggest. Drucke");
  LSTR MSG_INFO_PRINT_TIME                = _UxGT("Druckzeit gesamt");
  LSTR MSG_INFO_PRINT_LONGEST             = _UxGT("Laengste Druckzeit");
  LSTR MSG_INFO_PRINT_FILAMENT            = _UxGT("insg. verbr. Filament");
  LSTR MSG_INFO_MIN_TEMP                  = _UxGT("Min Temp");
  LSTR MSG_INFO_MAX_TEMP                  = _UxGT("Max Temp");
  LSTR MSG_INFO_PSU                       = _UxGT("Netzteil");

  LSTR MSG_DRIVE_STRENGTH                 = _UxGT("Motorleistung");
  LSTR MSG_DAC_PERCENT_N                  = _UxGT("@ Treiber %");
  LSTR MSG_ERROR_TMC                      = _UxGT("TMC Verbindungsfehler");
  LSTR MSG_DAC_EEPROM_WRITE               = _UxGT("Werte speichern");
  LSTR MSG_FILAMENT_CHANGE_HEADER         = _UxGT("FILAMENT WECHSEL");
  LSTR MSG_FILAMENT_CHANGE_HEADER_PAUSE   = _UxGT("DRUCK PAUSIERT");
  LSTR MSG_FILAMENT_CHANGE_HEADER_LOAD    = _UxGT("FILAMENT LADEN");
  LSTR MSG_FILAMENT_CHANGE_HEADER_UNLOAD  = _UxGT("FILAMENT ENTLADEN");
  LSTR MSG_FILAMENT_CHANGE_OPTION_HEADER  = _UxGT("FORTS. OPTIONEN:");
  LSTR MSG_FILAMENT_CHANGE_OPTION_PURGE   = _UxGT("Mehr entladen");
  LSTR MSG_FILAMENT_CHANGE_OPTION_RESUME  = _UxGT("Druck fortsetzen");
  LSTR MSG_FILAMENT_CHANGE_PURGE_CONTINUE = _UxGT("Loeschen o. fortfah.?");  // ProUI
  LSTR MSG_FILAMENT_CHANGE_NOZZLE         = _UxGT("  HotEnd: ");
  LSTR MSG_RUNOUT_SENSOR                  = _UxGT("Runout-Sensor");
  LSTR MSG_RUNOUT_DISTANCE_MM             = _UxGT("Runout-Weg mm");
  LSTR MSG_EXTRUDER_MIN_TEMP              = _UxGT("Extruder Min Temp.");    // ProUI
  LSTR MSG_FANCHECK                       = _UxGT("Lueftergeschw. pruefen");
  LSTR MSG_KILL_HOMING_FAILED             = _UxGT("Homing gescheitert");
  LSTR MSG_LCD_PROBING_FAILED             = _UxGT("Probing gescheitert");

  LSTR MSG_MMU2_CHOOSE_FILAMENT_HEADER    = _UxGT("FILAMENT WAEHLEN");
  LSTR MSG_MMU2_MENU                      = _UxGT("MMU");
  LSTR MSG_KILL_MMU2_FIRMWARE             = _UxGT("Update MMU Firmware!");
  LSTR MSG_MMU2_NOT_RESPONDING            = _UxGT("MMU handeln erfor.");
  LSTR MSG_MMU2_RESUME                    = _UxGT("Druck fortsetzen");
  LSTR MSG_MMU2_RESUMING                  = _UxGT("Fortfahren...");
  LSTR MSG_MMU2_LOAD_FILAMENT             = _UxGT("Filament laden");
  LSTR MSG_MMU2_LOAD_ALL                  = _UxGT("Lade alle");
  LSTR MSG_MMU2_LOAD_TO_NOZZLE            = _UxGT("HotEnd laden");
  LSTR MSG_MMU2_EJECT_FILAMENT            = _UxGT("Filament auswerfen");
  LSTR MSG_MMU2_EJECT_FILAMENT_N          = _UxGT("Filament ~ auswerfen");
  LSTR MSG_MMU2_UNLOAD_FILAMENT           = _UxGT("Filament entladen ");
  LSTR MSG_MMU2_LOADING_FILAMENT          = _UxGT("Lade Fila. %i...");
  LSTR MSG_MMU2_EJECTING_FILAMENT         = _UxGT("Fila. auswerfen...");
  LSTR MSG_MMU2_UNLOADING_FILAMENT        = _UxGT("Fila. entladen...");
  LSTR MSG_MMU2_ALL                       = _UxGT("Alle");
  LSTR MSG_MMU2_FILAMENT_N                = _UxGT("Filament ~");
  LSTR MSG_MMU2_RESET                     = _UxGT("Reset MMU");
  LSTR MSG_MMU2_RESETTING                 = _UxGT("MMU zuruecksetzen...");
  LSTR MSG_MMU2_EJECT_RECOVER             = _UxGT("Entfernen, klicken");

  LSTR MSG_MIX                            = _UxGT("Mix");
  LSTR MSG_MIX_COMPONENT_N                = _UxGT("Komponente {");
  LSTR MSG_MIXER                          = _UxGT("Mixer");
  LSTR MSG_GRADIENT                       = _UxGT("Verlauf"); // equal Farbverlauf
  LSTR MSG_FULL_GRADIENT                  = _UxGT("Voller Gradient");
  LSTR MSG_TOGGLE_MIX                     = _UxGT("Mix umschalten");
  LSTR MSG_CYCLE_MIX                      = _UxGT("Mix Zyklus");
  LSTR MSG_GRADIENT_MIX                   = _UxGT("Mix Gradient");
  LSTR MSG_REVERSE_GRADIENT               = _UxGT("Gradient umkehr.");
  LSTR MSG_ACTIVE_VTOOL                   = _UxGT("Aktives V-Tool");
  LSTR MSG_START_VTOOL                    = _UxGT("V-Tool Start");
  LSTR MSG_END_VTOOL                      = _UxGT("V-Tool Ende");
  LSTR MSG_GRADIENT_ALIAS                 = _UxGT("Gradient Alias");
  LSTR MSG_RESET_VTOOLS                   = _UxGT("V-Tools Reseten");
  LSTR MSG_COMMIT_VTOOL                   = _UxGT("V-Tool Mix sichern");
  LSTR MSG_VTOOLS_RESET                   = _UxGT("V-Tools ist resetet");
  LSTR MSG_START_Z                        = _UxGT("Z Start:");
  LSTR MSG_END_Z                          = _UxGT("Z Ende:");

  LSTR MSG_GAMES                          = _UxGT("Spiele");
  LSTR MSG_BRICKOUT                       = _UxGT("Brickout");
  LSTR MSG_INVADERS                       = _UxGT("Invaders");
  LSTR MSG_SNAKE                          = _UxGT("Sn4k3");
  LSTR MSG_MAZE                           = _UxGT("Maze");

  LSTR MSG_BAD_PAGE                       = _UxGT("unguelt. Seitenzahl");
  LSTR MSG_BAD_PAGE_SPEED                 = _UxGT("unguelt. Seitengeschw.");

  LSTR MSG_EDIT_PASSWORD                  = _UxGT("Passwort bearbeiten");
  LSTR MSG_LOGIN_REQUIRED                 = _UxGT("Login erforderlich");
  LSTR MSG_PASSWORD_SETTINGS              = _UxGT("Passwort Einstellungen");
  LSTR MSG_ENTER_DIGIT                    = _UxGT("PIN eingeben");
  LSTR MSG_CHANGE_PASSWORD                = _UxGT("Passwort aendern");
  LSTR MSG_REMOVE_PASSWORD                = _UxGT("Passwort loeschen");
  LSTR MSG_PASSWORD_SET                   = _UxGT("Passwort ist ");
  LSTR MSG_START_OVER                     = _UxGT("Neu beginnen");
  LSTR MSG_REMINDER_SAVE_SETTINGS         = _UxGT("Speichern nicht vergessen!");
  LSTR MSG_PASSWORD_REMOVED               = _UxGT("Passwort geloescht");

  //
  // Die Filament-Change-Bildschirme koennen bis zu 2 Zeilen auf einem 3-Zeilen-Display.
  //
  LSTR MSG_ADVANCED_PAUSE_WAITING         = _UxGT(MSG_2_LINE("Knopf druecken um", "Druck fortzusetzen"));
  LSTR MSG_PAUSE_PRINT_PARKING            = _UxGT(MSG_2_LINE("Druck ist", "pausiert..."));
  LSTR MSG_FILAMENT_CHANGE_INIT           = _UxGT(MSG_3_LINE("Warte auf den", "Start des", "Filamentwechsels..."));
  LSTR MSG_FILAMENT_CHANGE_INSERT         = _UxGT(MSG_3_LINE("Filament einlegen", "und Knopf druecken", "um fortzusetzen"));
  LSTR MSG_FILAMENT_CHANGE_HEAT           = _UxGT(MSG_2_LINE("Knopf druecken um", "HotEnd aufzuheizen"));
  LSTR MSG_FILAMENT_CHANGE_HEATING        = _UxGT(MSG_2_LINE("HotEnd heizt auf", "bitte warten..."));
  LSTR MSG_FILAMENT_CHANGE_UNLOAD         = _UxGT(MSG_3_LINE("Warte auf", "Entnahme", "des Filaments..."));
  LSTR MSG_FILAMENT_CHANGE_LOAD           = _UxGT(MSG_3_LINE("Warte auf", "Laden des", "Filaments..."));
  LSTR MSG_FILAMENT_CHANGE_PURGE          = _UxGT(MSG_3_LINE("Warte auf", "Reinigung", "des HotEnds..."));
  LSTR MSG_FILAMENT_CHANGE_CONT_PURGE     = _UxGT(MSG_3_LINE("Klicke um", "die Reinigung", "zu beenden"));
  LSTR MSG_FILAMENT_CHANGE_RESUME         = _UxGT(MSG_3_LINE("Warte auf", "Fortsetzen des", "Drucks..."));

  LSTR MSG_TMC_DRIVERS                    = _UxGT("TMC Treiber"); // Max length 18 characters
  LSTR MSG_TMC_CURRENT                    = _UxGT("Treiber Strom");
  LSTR MSG_TMC_HYBRID_THRS                = _UxGT("Hybrid threshold");
  LSTR MSG_TMC_HOMING_THRS                = _UxGT("Sensorloses Homing");
  LSTR MSG_TMC_STEPPING_MODE              = _UxGT("Schrittmodus");
  LSTR MSG_TMC_STEALTHCHOP                = _UxGT("StealthChop");

  LSTR MSG_SERVICE_RESET                  = _UxGT("Reset");
  LSTR MSG_SERVICE_IN                     = _UxGT(" im:");
  LSTR MSG_BACKLASH                       = _UxGT("Spiel");
  LSTR MSG_BACKLASH_CORRECTION            = _UxGT("Korrektur");
  LSTR MSG_BACKLASH_SMOOTHING             = _UxGT("Glaetten");

  LSTR MSG_LEVEL_X_AXIS                   = _UxGT("X Achse leveln");
  LSTR MSG_AUTO_CALIBRATE                 = _UxGT("Auto. Kalibr.");
  LSTR MSG_FTDI_HEATER_TIMEOUT            = _UxGT("Idle Timeout, Temperatur gefallen. Druecke Okay, um erneut aufzuheizen und fortzufahren.");
  LSTR MSG_HEATER_TIMEOUT                 = _UxGT("Heizungs Timeout");
  LSTR MSG_REHEAT                         = _UxGT("Erneut aufheizen");
  LSTR MSG_REHEATING                      = _UxGT("Erneut aufhei. ...");
  LSTR MSG_REHEATDONE                     = _UxGT("Aufwaermen fertig");

  LSTR MSG_PROBE_WIZARD                   = _UxGT("Sonden-Assistent");
  LSTR MSG_PROBE_WIZARD_PROBING           = _UxGT("Sonden-Bezug");
  LSTR MSG_PROBE_WIZARD_MOVING            = _UxGT("Bewege zur Position");

  LSTR MSG_XATC                           = _UxGT("X-Verdreh-Assistent");
  LSTR MSG_XATC_DONE                      = _UxGT("X-Verdreh-Assi fertig!");
  LSTR MSG_XATC_UPDATE_Z_OFFSET           = _UxGT("Z-Versatz Sonde akt. auf ");

  LSTR MSG_SOUND                          = _UxGT("Ton");

  LSTR MSG_TOP_LEFT                       = _UxGT("Oben Links");
  LSTR MSG_BOTTOM_LEFT                    = _UxGT("Unten Links");
  LSTR MSG_TOP_RIGHT                      = _UxGT("Oben Rechts");
  LSTR MSG_BOTTOM_RIGHT                   = _UxGT("Unten Rechts");
  LSTR MSG_CALIBRATION_COMPLETED          = _UxGT("Kalibrierung beendet");
  LSTR MSG_CALIBRATION_FAILED             = _UxGT("Kalibr. fehlg.");

  LSTR MSG_DRIVER_BACKWARD                = _UxGT(" Driver zurueck");

  LSTR MSG_SD_CARD                        = _UxGT("SD Karte");
  LSTR MSG_USB_DISK                       = _UxGT("USB Disk");

  LSTR MSG_HOST_SHUTDOWN                  = _UxGT("Host abschalten");

  // DGUS-Specific message strings, not used elsewhere
  LSTR DGUS_MSG_TEMP_TOO_HIGH             = _UxGT("Temp. zu hoch.");

  LSTR MSG_SHORT_DAY                      = _UxGT("t"); // One character only
  LSTR MSG_SHORT_HOUR                     = _UxGT("h"); // One character only
  LSTR MSG_SHORT_MINUTE                   = _UxGT("m"); // One character only

  // Added missing strings from Language_en.h for full translation coverage
  // Media / Datentraeger
  LSTR MSG_MEDIA_INSERTED_SD               = _UxGT("SD-Karte eingelegt");
  LSTR MSG_MEDIA_INSERTED_USB              = _UxGT("USB-Medium eingelegt");
  LSTR MSG_MEDIA_REMOVED_SD                = _UxGT("SD-Karte entfernt");
  LSTR MSG_MEDIA_REMOVED_USB               = _UxGT("USB-Medium entfernt");
  LSTR MSG_MEDIA_INIT_FAIL_SD              = _UxGT("SD-Karte Initialisierung fehlgeschlagen");
  LSTR MSG_MEDIA_INIT_FAIL_USB             = _UxGT("USB-Laufwerk Initialisierung fehlgeschlagen");
  LSTR MSG_MEDIA_SORT                      = _UxGT("Sortiere ") MEDIA_TYPE_EN;
  LSTR MSG_USB_FD_WAITING_FOR_MEDIA        = _UxGT("Warte auf USB-Medium");
  LSTR MSG_USB_FD_MEDIA_REMOVED            = _UxGT("USB-Medium entfernt");

  // Endstops / Referenzieren
  LSTR MSG_ENDSTOP_TEST                    = _UxGT("Endstop-Test");
  LSTR MSG_Z_PROBE                         = _UxGT("Z-Sonde");
  LSTR MSG_HOMING_FEEDRATE                 = _UxGT("Homing-Vorschub");
  LSTR MSG_HOMING_FEEDRATE_N               = _UxGT("@ Homing-Vorsch.");
  LSTR MSG_HOME_ALL                        = _UxGT("Alle homen");
  LSTR MSG_Z_AFTER_HOME                    = _UxGT("Z nach Homen");
  LSTR MSG_ERR_M428_TOO_FAR                = _UxGT("MIN/MAX zu weit entfernt");

  // Vorheizen / Temperaturen
  LSTR MSG_PREHEAT_M_CHAMBER               = _UxGT("Kammer vorheizen");
  LSTR MSG_PREHEAT_HOTEND                  = _UxGT("Hotend vorheizen");
  LSTR MSG_PREHEAT                         = _UxGT("Vorheizen");

  // Leistung / Fehler
  LSTR MSG_POWER_EDM_FAULT                 = _UxGT("EDM-Leistungsfehler");

  // Mesh (bewusst Englisch)
  LSTR MSG_MESH_VIEW_GRID                  = _UxGT("Mesh anzeigen (Gitter)");
  LSTR MSG_MESH_RESET                      = _UxGT("Mesh zuruecksetzen");
  LSTR MSG_MESH_ACTIVE                     = _UxGT("Mesh %i aktiv");

  // Custom / Anzeige
  LSTR MSG_CUSTOM_MENU_MAIN_TITLE          = _UxGT(CUSTOM_MENU_MAIN_TITLE);
  LSTR MSG_TOOL_HEAD_TH                    = _UxGT(CUSTOM_MENU_MAIN_TITLE " (TH)");
  LSTR MSG_PRESENT_BED                     = _UxGT("Bett Service Pos.");

  // M48 / Abweichung
  LSTR MSG_M48_DEV                         = _UxGT("Abweichung");
  LSTR MSG_M48_MAX_DELTA                   = _UxGT("Max. Delta");

  // Licht / Encoder
  LSTR MSG_LIGHT_ENCODER                   = _UxGT("Encoder-Licht");
  LSTR MSG_LIGHT_ENCODER_PRESETS           = _UxGT("Licht-Profile");

  // Bewegung / Extrusion
  LSTR MSG_LIVE_MOVE                       = _UxGT("Live-Bewegung");
  LSTR MSG_CUTTER                          = _UxGT("Cutter");
  LSTR MSG_FLOW_PERCENTAGE                 = _UxGT("Materialfluss (%)");

  // Timeout
  LSTR MSG_TIMEOUT                         = _UxGT("Timeout");

  // PID / Regelung
  LSTR MSG_PID_FOR_NOZZLE                  = _UxGT("Tuning fuer HotEnd laeuft");
  LSTR MSG_PID_FOR_BED                     = _UxGT("Tuning fuer Bett laeuft");
  LSTR MSG_PID_FOR_CHAMBER                 = _UxGT("Tuning fuer Kammer laeuft");

  // Temperaturen Anzeigen
  LSTR MSG_TEMP_NOZZLE                     = _UxGT("Hotend-Temp.");
  LSTR MSG_TEMP_BED                        = _UxGT("Bett-Temp.");
  LSTR MSG_TEMP_CHAMBER                    = _UxGT("Kammer-Temp.");

  // MPC / Physik
  LSTR MSG_MPC_HEATING_PAST_200            = _UxGT("Aufheizen >200C");
  LSTR MSG_MPC_COOLING_TO_AMBIENT          = _UxGT("Kuehle auf Raum-Temp. ab");
  LSTR MSG_MPC_POWER                       = _UxGT("Heizleistung (%)");
  LSTR MSG_MPC_BLOCK_HEAT_CAPACITY         = _UxGT("Waermekapazitaet");
  LSTR MSG_SENSOR_RESPONSIVENESS           = _UxGT("Sensor-Empfindlichkeit");
  LSTR MSG_MPC_AMBIENT_XFER_COEFF          = _UxGT("Umgeb.-Waermefaktor");
  LSTR MSG_MPC_AMBIENT_XFER_COEFF_FAN      = _UxGT("Luefterkoeff.");

  // Motion / Shaping
  LSTR MSG_STEP_SMOOTHING                  = _UxGT("Schrittglaettung");
  LSTR MSG_A_SPINDLE                       = _UxGT("Spindel-Beschl.");
  LSTR MSG_INPUT_SHAPING                   = _UxGT("Input Shaping");
  LSTR MSG_SHAPING_ENABLE_N                = _UxGT("Shaping AN");
  LSTR MSG_SHAPING_DISABLE_N               = _UxGT("Shaping AUS");
  LSTR MSG_SHAPING_FREQ_N                  = _UxGT("Shaping Frequenz");
  LSTR MSG_SHAPING_ZETA_N                  = _UxGT("Daempfungsfaktor");
  LSTR MSG_SHAPING_A_FREQ                  = STR_A _UxGT(" Frequenz");
  LSTR MSG_SHAPING_B_FREQ                  = STR_B _UxGT(" Frequenz");
  LSTR MSG_SHAPING_C_FREQ                  = STR_C _UxGT(" Frequenz");
  LSTR MSG_SHAPING_A_ZETA                  = STR_A _UxGT(" Daempfung");
  LSTR MSG_SHAPING_B_ZETA                  = STR_B _UxGT(" Daempfung");
  LSTR MSG_SHAPING_C_ZETA                  = STR_C _UxGT(" Daempfung");
  
  
  // FTM / Trajektorie
  LSTR MSG_FTM_TRAPEZOIDAL                 = _UxGT("Trapezfoermig");
  LSTR MSG_FTM_POLY5                       = _UxGT("5. Ordnung");
  LSTR MSG_FTM_POLY6                       = _UxGT("6. Ordnung");
  LSTR MSG_FTM_TRAJECTORY                  = _UxGT("Trajektorie: $");

  // Filament
  LSTR MSG_FILAMENT_EN                     = _UxGT("Filament *");

  // Performance / Darstellung
  LSTR MSG_SEGMENTS_PER_SECOND             = _UxGT("Segmente/s");
  LSTR MSG_DRAW_MIN_X                      = _UxGT("Bereich Min X");
  LSTR MSG_DRAW_MAX_X                      = _UxGT("Bereich Max X");
  LSTR MSG_DRAW_MIN_Y                      = _UxGT("Bereich Min Y");
  LSTR MSG_DRAW_MAX_Y                      = _UxGT("Bereich Max Y");
  
  // Mechanik / Motion
  LSTR MSG_MAX_BELT_LEN                    = _UxGT("Max. Riemenlaenge");

  // Linear Advance / Extrusion
  LSTR MSG_LINEAR_ADVANCE                  = _UxGT("Linear Advance");
  LSTR MSG_ADVANCE_TAU                     = _UxGT("Advance Tau");
  LSTR MSG_ADVANCE_TAU_E                   = _UxGT("Advance Tau *");
  LSTR MSG_NLE_ON                          = _UxGT("NLE aktiviert");

  // Temperatur / Diagramme
  LSTR MSG_HOTEND_TEMP_GRAPH               = _UxGT("Hotend-Temp.-Diagramm");
  LSTR MSG_BED_TEMP_GRAPH                  = _UxGT("Bett-Temp.-Diagramm");

  // EEPROM / Speicher
  LSTR MSG_EEPROM_INITIALIZED              = _UxGT("Std.-Einst. wiederhergestellt");
  LSTR MSG_ERR_EEPROM_CORRUPT              = _UxGT("Fehler: EEPROM beschaedigt");

  // Druck / Vorschau
  LSTR MSG_HAS_PREVIEW                     = _UxGT("Vorschau verfuegbar");
  LSTR MSG_CANCEL_PRINT                    = _UxGT("Druck abbrechen");
  LSTR MSG_RESUME_BED_TEMP                 = _UxGT("Bett-Temp. fortsetzen");

  // Parken / Wechsel
  LSTR MSG_TOOL_HEAD_SWAP                  = _UxGT("Parken fuer Werkzeugwechsel");
  LSTR MSG_FILAMENT_SWAP                   = _UxGT("Parken fuer Filamentwechsel");
  LSTR MSG_SINGLENOZZLE_WIPE_RETRACT       = _UxGT("Wipe-Einzug");
  LSTR MSG_PARK_FAILED                     = _UxGT("Kopf konnte nicht geparkt werden");

  // Medien
  LSTR MSG_RELEASE_SD                      = _UxGT("SD-Karte freigeben");
  LSTR MSG_RELEASE_USB                     = _UxGT("USB-Laufwerk freigeben");
  LSTR MSG_CHANGE_SD                       = _UxGT("SD-Karte waehlen");
  LSTR MSG_CHANGE_USB                      = _UxGT("USB-Laufwerk waehlen");
  LSTR MSG_RUN_AUTOFILES_SD                = _UxGT("SD-Autodateien ausfuehren");
  LSTR MSG_RUN_AUTOFILES_USB               = _UxGT("USB-Autodateien ausfuehren");
  LSTR MSG_MEDIA_MENU_SD                   = _UxGT("Von SD-Karte waehlen");
  LSTR MSG_MEDIA_MENU_USB                  = _UxGT("Von USB waehlen");

  // Plotter / Pen (bewusst Englisch-Deutsch gemischt, etabliert)
  LSTR MSG_MANUAL_PENUP                    = _UxGT("Stift anheben");
  LSTR MSG_MANUAL_PENDOWN                  = _UxGT("Stift absenken");
  
  // Z-Offset
  LSTR MSG_ZOFFSET                         = _UxGT("Z-Offset");
   
  
  // Bett / Kalibrierung
  LSTR MSG_BED_ANNEALING                   = _UxGT("Bett ausheizen...");
  LSTR MSG_DELTA_CALIBRATION_IN_PROGRESS   = _UxGT("Delta-Kalibrierung laeuft");

  // Infos / Statistik
  LSTR MSG_INFO_PRINTER_STATS_MENU         = _UxGT("Drucker-Statistik");
  LSTR MSG_RESET_STATS                     = _UxGT("Druck-Statistik zuruecksetzen?");

  // Idle / Timeout
  LSTR MSG_BED_IDLE_TIMEOUT                = _UxGT("Bett-Idle-Timeout");
  LSTR MSG_HOTEND_IDLE_DISABLE             = _UxGT("Timeout aus");
  LSTR MSG_HOTEND_IDLE_NOZZLE_TARGET       = _UxGT("Hotend-Idle-Temp.");
  LSTR MSG_HOTEND_IDLE_BED_TARGET          = _UxGT("Bett-Idle-Temp.");
  
  // Sensor / Bewegung
  LSTR MSG_SENSOR                          = _UxGT("Sensor");
  LSTR MSG_MOTION_DISTANCE_MM              = _UxGT("Bewegungsweg (mm)");

  // MMU / Cutter
  LSTR MSG_MMU2_CUT_FILAMENT               = _UxGT("Schneiden");
  LSTR MSG_MMU2_CUTTING_FILAMENT           = _UxGT("Filament-Schnitt laeuft");
  LSTR MSG_MMU2_REMOVE_AND_CLICK           = _UxGT("Filament entnehmen und bestaetigen");
  LSTR MSG_MMU_SENSITIVITY                 = _UxGT("Empfindlichkeit");
  LSTR MSG_MMU_CUTTER                      = _UxGT("Cutter");
  LSTR MSG_MMU_CUTTER_MODE                 = _UxGT("Cutter-Modus");
  LSTR MSG_MMU_CUTTER_MODE_DISABLE         = _UxGT("Aus");
  LSTR MSG_MMU_CUTTER_MODE_ENABLE          = _UxGT("Aktiv");
  LSTR MSG_MMU_CUTTER_MODE_ALWAYS          = _UxGT("Immer");
  
  // MMU / Spulen / Statistik
  LSTR MSG_MMU_SPOOL_JOIN                  = _UxGT("Spulen verbinden");
  LSTR MSG_MMU_STATISTICS                  = _UxGT("Statistik");
  LSTR MSG_MMU_RESET_FAIL_STATS            = _UxGT("Fehlerstatistik zuruecksetzen");
  LSTR MSG_MMU_RESET_STATS                 = _UxGT("Gesamtstatistik zuruecksetzen");
  LSTR MSG_MMU_CURRENT_PRINT               = _UxGT("Aktueller Druck");
  LSTR MSG_MMU_CURRENT_PRINT_FAILURES      = _UxGT("Fehler aktueller Druck");  
  LSTR MSG_MMU_LAST_PRINT                  = _UxGT("Letzter Druck");
  LSTR MSG_MMU_LAST_PRINT_FAILURES         = _UxGT("Fehler letzter Druck");  
  LSTR MSG_MMU_TOTAL                       = _UxGT("Gesamt");
  LSTR MSG_MMU_TOTAL_FAILURES              = _UxGT("Gesamtfehler");
  LSTR MSG_MMU_DEV_INCREMENT_FAILS         = _UxGT("Fehler erhoehen");
  LSTR MSG_MMU_DEV_INCREMENT_LOAD_FAILS    = _UxGT("Ladefehler erhoehen");
  LSTR MSG_MMU_FAILS                       = _UxGT("MMU-Fehler");
  LSTR MSG_MMU_LOAD_FAILS                  = _UxGT("MMU-Ladefehler");
  LSTR MSG_MMU_POWER_FAILS                 = _UxGT("MMU-Stromfehler");
  LSTR MSG_MMU_MATERIAL_CHANGES            = _UxGT("Materialwechsel");

  // TMC Treiberstrom
  LSTR MSG_TMC_ACURRENT                    = STR_A _UxGT(" Treiberstrom");
  LSTR MSG_TMC_BCURRENT                    = STR_B _UxGT(" Treiberstrom");
  LSTR MSG_TMC_CCURRENT                    = STR_C _UxGT(" Treiberstrom");
  
  // TMC / Strom
  LSTR MSG_TMC_ECURRENT                    = _UxGT("E-Treiberstrom");
  LSTR MSG_TMC_HOMING_CURRENT              = _UxGT("Referenzstrom");

  // Fixed-Time Motion / Input Shaping
  LSTR MSG_FIXED_TIME_MOTION               = _UxGT("Zeitgest. Bewegung");
  LSTR MSG_FTM_CMPN_MODE                   = _UxGT("@ Kompensationsmodus: $");
  LSTR MSG_FTM_ZV                          = _UxGT("ZV");
  LSTR MSG_FTM_ZVD                         = _UxGT("ZVD");
  LSTR MSG_FTM_ZVDD                        = _UxGT("ZVDD");
  LSTR MSG_FTM_ZVDDD                       = _UxGT("ZVDDD");
  LSTR MSG_FTM_EI                          = _UxGT("EI");
  LSTR MSG_FTM_2HEI                        = _UxGT("2HEI");
  LSTR MSG_FTM_3HEI                        = _UxGT("3HEI");
  LSTR MSG_FTM_MZV                         = _UxGT("MZV");
  LSTR MSG_FTM_ULENDO_FBS                  = _UxGT("Ulendo FBS");
  LSTR MSG_FTM_DISCTF                      = _UxGT("DISCTF");
  
  // Achsensynchronisation / Dynamik
  LSTR MSG_FTM_AXIS_SYNC                   = _UxGT("Achsen-Sync");
  LSTR MSG_FTM_DYN_MODE                    = _UxGT("DF-Modus: $");  
  LSTR MSG_FTM_Z_BASED                     = _UxGT("Z-basiert");
  LSTR MSG_FTM_MASS_BASED                  = _UxGT("Masse-basiert");

  // Parameter
  LSTR MSG_FTM_BASE_FREQ_N                 = _UxGT("@ Basisfrequenz");
  LSTR MSG_FTM_DFREQ_K_N                   = _UxGT("@ Dyn. Frequenz");
  LSTR MSG_FTM_ZETA_N                      = _UxGT("@ Daempfung");
  LSTR MSG_FTM_VTOL_N                      = _UxGT("@ Vibrationsniveau");
  LSTR MSG_FTM_SMOOTH_TIME_N               = _UxGT("@ Glaettungszeit");
  LSTR MSG_FTM_POLY6_OVERSHOOT             = _UxGT("@ Poly6 Ueberschwingen");
  
  // Achsenkonfiguration
  LSTR MSG_FTM_CONFIGURE_AXIS_N            = _UxGT("@ Achse konfigurieren");
  
  // Fixed-Time Motion / Resonanztest
  LSTR MSG_FTM_RESONANCE_TEST              = _UxGT("Resonanz-Test");
  LSTR MSG_FTM_RT_RUNNING                  = _UxGT("Test laeuft");
  LSTR MSG_FTM_RT_START_N                  = _UxGT("Test Start @ Achse");
  LSTR MSG_FTM_RT_STOP                     = _UxGT("Test abbrechen");
  LSTR MSG_FTM_RETRIEVE_FREQ               = _UxGT("Resonanzfreq. berechnen");
  LSTR MSG_FTM_RESONANCE_FREQ              = _UxGT("Resonanzfrequenz");
  LSTR MSG_FTM_TIMELINE_FREQ               = _UxGT("Zeitachse (s)");
  
  // Touch / System
  LSTR MSG_TOUCH_CALIBRATION               = _UxGT("Touch Kalibrierung");
  LSTR MSG_MARLIN                          = _UxGT("Marlin");

  // PID Parameter
  LSTR MSG_PID_P                           = _UxGT("PID-P");
  LSTR MSG_PID_P_E                         = _UxGT("PID-P *");
  LSTR MSG_PID_I                           = _UxGT("PID-I");
  LSTR MSG_PID_I_E                         = _UxGT("PID-I *");
  LSTR MSG_PID_D                           = _UxGT("PID-D");
  LSTR MSG_PID_D_E                         = _UxGT("PID-D *");
  LSTR MSG_PID_C                           = _UxGT("PID-C");
  LSTR MSG_PID_C_E                         = _UxGT("PID-C *");
  LSTR MSG_PID_F                           = _UxGT("PID-F");
  LSTR MSG_PID_F_E                         = _UxGT("PID-F *");
  
  // Spiel / Umkehrspiel
  LSTR MSG_BACKLASH_N                      = _UxGT("@ Spiel");
  
  // DGUS Status- und Fehlermeldungen
  LSTR DGUS_MSG_NOT_WHILE_PRINTING         = _UxGT("Waerend des Drucks nicht erlaubt");
  LSTR DGUS_MSG_NOT_WHILE_IDLE             = _UxGT("Im Leerlauf nicht erlaubt");
  LSTR DGUS_MSG_NO_FILE_SELECTED           = _UxGT("Keine Datei gewaehlt");
  LSTR DGUS_MSG_TEMP_TOO_LOW               = _UxGT("Temp. zu niedrig");
  LSTR DGUS_MSG_EXECUTING_COMMAND          = _UxGT("Befehl wird ausgef.");
  LSTR DGUS_MSG_BED_PID_DISABLED           = _UxGT("Bett-PID deaktiviert");
  LSTR DGUS_MSG_PID_DISABLED               = _UxGT("PID deaktiviert");
  LSTR DGUS_MSG_PID_AUTOTUNING             = _UxGT("PID-Autotuning...");
  LSTR DGUS_MSG_INVALID_RECOVERY_DATA      = _UxGT("Wiederherstellung nicht moeglich");
  LSTR DGUS_MSG_HOMING_REQUIRED            = _UxGT("Zuerst Homen");
  LSTR DGUS_MSG_BUSY                       = _UxGT("Beschaeftigt");
  LSTR DGUS_MSG_HOMING                     = _UxGT("Referenzfahrt...");
  LSTR DGUS_MSG_FW_OUTDATED                = _UxGT("Update erforderlich");
  LSTR DGUS_MSG_ABL_REQUIRED               = _UxGT("Auto-Bettvermessung noetig");
  LSTR DGUS_MSG_PROBING_FAILED             = _UxGT("Probing fehlgeschl.");
  LSTR DGUS_MSG_PROBING_SUCCESS            = _UxGT("Probing erfolgreich");
  LSTR DGUS_MSG_RESET_EEPROM               = _UxGT("EEPROM zurueckgesetzt");
  LSTR DGUS_MSG_WRITE_EEPROM_FAILED        = _UxGT("EEPROM schreiben fehlgeschlagen");
  LSTR DGUS_MSG_READ_EEPROM_FAILED         = _UxGT("EEPROM lesen fehlgeschlagen");
  
  // Filament / Runout
  LSTR DGUS_MSG_FILAMENT_RUNOUT            = _UxGT("Filament leer E%d");
  
  // FINDA / Filamentsensor
  LSTR MSG_TITLE_FINDA_DIDNT_TRIGGER       = _UxGT("FINDA reagiert nicht");
  LSTR MSG_TITLE_FINDA_FILAMENT_STUCK      = _UxGT("FINDA Filament blockiert");
  LSTR MSG_TITLE_FSENSOR_DIDNT_TRIGGER     = _UxGT("Filamentsensor reagiert nicht");
  LSTR MSG_TITLE_FSENSOR_FILAMENT_STUCK    = _UxGT("Filamentsensor blockiert");
  LSTR MSG_TITLE_FSENSOR_TOO_EARLY         = _UxGT("Filamentsensor zu frueh");
  
  // Mechanik / Bewegung
  LSTR MSG_TITLE_PULLEY_CANNOT_MOVE        = _UxGT("Riemenscheibe blockiert");
  LSTR MSG_TITLE_SELECTOR_CANNOT_MOVE      = _UxGT("Selector blockiert");
  LSTR MSG_TITLE_SELECTOR_CANNOT_HOME      = _UxGT("Selector Referenzfehler");
  LSTR MSG_TITLE_IDLER_CANNOT_MOVE         = _UxGT("Idler blockiert");
  LSTR MSG_TITLE_IDLER_CANNOT_HOME         = _UxGT("Idler Referenzfehler");
  
  // FINDA / MMU Aktionen
  LSTR MSG_TITLE_INSPECT_FINDA             = _UxGT("FINDA pruefen");
  LSTR MSG_TITLE_LOAD_TO_EXTRUDER_FAILED   = _UxGT("Laden zum Extruder fehlgeschl.");
  
  // TMC Treiber
  LSTR MSG_TITLE_TMC_WARNING_TMC_TOO_HOT   = _UxGT("Warnung: TMC zu heiss");
  LSTR MSG_TITLE_TMC_OVERHEAT_ERROR        = _UxGT("TMC Uebertemperatur");
  LSTR MSG_TITLE_TMC_DRIVER_ERROR          = _UxGT("TMC Treiberfehler");
  LSTR MSG_TITLE_TMC_DRIVER_RESET          = _UxGT("TMC Treiber Reset");
  LSTR MSG_TITLE_TMC_UNDERVOLTAGE_ERROR    = _UxGT("TMC Unterspannung");
  LSTR MSG_TITLE_TMC_DRIVER_SHORTED        = _UxGT("TMC Kurzschluss");

  // MMU / System
  LSTR MSG_TITLE_SELFTEST_FAILED           = _UxGT("MMU Selbsttest fehlgeschl.");
  LSTR MSG_TITLE_MMU_MCU_ERROR             = _UxGT("MMU MCU Fehler");
  LSTR MSG_TITLE_MMU_NOT_RESPONDING        = _UxGT("MMU reagiert nicht");
  LSTR MSG_TITLE_COMMUNICATION_ERROR       = _UxGT("Kommunikationsfehler");
  
  // Filamentstatus
  LSTR MSG_TITLE_FILAMENT_ALREADY_LOADED   = _UxGT("Filament bereits geladen");
  LSTR MSG_TITLE_UNLOAD_MANUALLY           = _UxGT("Manuell entladen");
  LSTR MSG_TITLE_FILAMENT_EJECTED          = _UxGT("Filament ausgeworfen");
  LSTR MSG_TITLE_FILAMENT_CHANGE           = _UxGT("Filamentwechsel");
  
  // Allgemein / Fehler
  LSTR MSG_TITLE_INVALID_TOOL              = _UxGT("Ungueltiges Werkzeug");
  LSTR MSG_TITLE_QUEUE_FULL                = _UxGT("Warteschlange voll");
  LSTR MSG_TITLE_FW_UPDATE_NEEDED          = _UxGT("MMU FW Update noetig");
  LSTR MSG_TITLE_FW_RUNTIME_ERROR          = _UxGT("FW Laufzeitfehler");
  LSTR MSG_TITLE_UNKNOWN_ERROR             = _UxGT("Unbekannter Fehler");  
  LSTR MSG_DESC_FINDA_DIDNT_TRIGGER        = _UxGT("FINDA hat beim Laden nicht ausgeloest. Pruefe, ob sich das Filament bewegen kann und FINDA funktioniert.");
  LSTR MSG_DESC_FINDA_FILAMENT_STUCK       = _UxGT("FINDA blieb beim Entladen aktiv. Versuche manuell zu entladen. Pruefe, ob sich das Filament bewegen kann und FINDA funktioniert.");
  LSTR MSG_DESC_FSENSOR_DIDNT_TRIGGER      = _UxGT("Filamentsensor hat beim Laden nicht ausgeloest. Pruefe Kalibrierung und ob das Filament den Sensor erreicht hat.");
  LSTR MSG_DESC_FSENSOR_FILAMENT_STUCK     = _UxGT("Filamentsensor blieb beim Entladen aktiv. Pruefe, ob sich das Filament bewegen kann und der Sensor funktioniert.");
  LSTR MSG_DESC_PULLEY_CANNOT_MOVE         = _UxGT("Pulley-Motor blockiert/ueberlastet. Pruefe, ob die Rolle frei laeuft, und kontrolliere die Verkabelung.");
  LSTR MSG_DESC_FSENSOR_TOO_EARLY          = _UxGT("Filamentsensor hat zu frueh ausgeloest. Pruefe, ob im PTFE etwas klemmt. Pruefe auch den Sensorwert.");
  LSTR MSG_DESC_INSPECT_FINDA              = _UxGT("Selector kann nicht bewegen, FINDA erkennt Filament. Stelle sicher, dass kein Filament im Selector ist und FINDA korrekt arbeitet.");
  LSTR MSG_DESC_LOAD_TO_EXTRUDER_FAILED    = _UxGT("Laden zum Extruder fehlgeschlagen. Pruefe die Filamentspitze. Kalibriere den Sensor ggf. nach.");
  LSTR MSG_DESC_SELECTOR_CANNOT_HOME       = _UxGT("Selector kann nicht homen. Pruefe, ob etwas die Bewegung blockiert.");
  LSTR MSG_DESC_CANNOT_MOVE                = _UxGT("Selector oder Idler kann nicht bewegen.");
  LSTR MSG_DESC_IDLER_CANNOT_HOME          = _UxGT("Idler kann nicht homen. Pruefe, ob etwas die Bewegung blockiert.");
  LSTR MSG_DESC_TMC                        = _UxGT("Mehr Details online.");
  LSTR MSG_DESC_MMU_NOT_RESPONDING         = _UxGT("MMU reagiert nicht. Pruefe Kabel und Steckverbindungen.");
  LSTR MSG_DESC_COMMUNICATION_ERROR        = _UxGT("MMU kommuniziert fehlerhaft. Pruefe Kabel und Steckverbindungen.");
  LSTR MSG_DESC_FILAMENT_ALREADY_LOADED    = _UxGT("Aktion nicht moeglich: Filament ist bereits geladen. Erst entladen.");
  LSTR MSG_DESC_INVALID_TOOL               = _UxGT("Angefordertes Tool ist auf dieser Hardware nicht verfuegbar. Pruefe G-Code: Tool-Index ausserhalb Bereich (T0-T4).");
  LSTR MSG_DESC_QUEUE_FULL                 = _UxGT("MMU-Firmware interner Fehler. Bitte MMU zuruecksetzen.");
  LSTR MSG_DESC_FW_RUNTIME_ERROR           = _UxGT("Interner Laufzeitfehler. Versuche MMU Reset oder Firmware-Update.");
  LSTR MSG_DESC_UNLOAD_MANUALLY            = _UxGT("Filament unerwartet erkannt. Stelle sicher, dass kein Filament geladen ist. Pruefe Sensoren und Verkabelung.");
  LSTR MSG_DESC_FILAMENT_EJECTED           = _UxGT("Ausgeworfenes Filament vorn an der MMU entfernen.");
  LSTR MSG_DESC_FILAMENT_CHANGE            = _UxGT("M600 Filamentwechsel. Neues Filament laden oder altes auswerfen.");
  LSTR MSG_DESC_UNKNOWN_ERROR              = _UxGT("Unerwarteter Fehler.");
  LSTR MSG_DESC_FW_UPDATE_NEEDED           = _UxGT("MMU-FW Version nicht unterstuetzt. Update auf Version " STRINGIFY(mmuVersionMajor) "." STRINGIFY(mmuVersionMinor) "." STRINGIFY(mmuVersionPatch) ".");
  LSTR MSG_BTN_RETRY                       = _UxGT("Wiederholen");
  
  // Buttons
  LSTR MSG_BTN_RESET_MMU                   = _UxGT("MMU Reset");
  LSTR MSG_BTN_UNLOAD                      = _UxGT("Entladen");
  LSTR MSG_BTN_LOAD                        = _UxGT("Laden");
  LSTR MSG_BTN_EJECT                       = _UxGT("Auswerfen");
  LSTR MSG_BTN_STOP                        = _UxGT("Stoppen");
  LSTR MSG_BTN_DISABLE_MMU                 = _UxGT("Aus");
  LSTR MSG_BTN_MORE                        = _UxGT("Mehr Info");
  LSTR MSG_DONE                            = _UxGT("Fertig");

  // Allgemeine Statusmeldungen
  LSTR MSG_FINISHING_MOVEMENTS             = _UxGT("Beweg. werden abgeschl.");
  LSTR MSG_LOADING_FILAMENT                = _UxGT("Filament wird geladen");
  LSTR MSG_UNLOADING_FILAMENT              = _UxGT("Filament wird entladen");
  LSTR MSG_TESTING_FILAMENT                = _UxGT("Filament wird getestet");

  // MMU Aktionen
  LSTR MSG_EJECT_FROM_MMU                  = _UxGT("Auswerfen aus MMU");
  LSTR MSG_CUT_FILAMENT                    = _UxGT("Filament schneiden");

  // Ein / Aus
  LSTR MSG_OFF                             = _UxGT("Aus");
  LSTR MSG_ON                              = _UxGT("An");
  LSTR MSG_PROGRESS_OK                     = _UxGT("OK");

  // Fortschrittsmeldungen
  LSTR MSG_PROGRESS_ENGAGE_IDLER           = _UxGT("Idler einkuppeln");
  LSTR MSG_PROGRESS_DISENGAGE_IDLER        = _UxGT("Idler auskuppeln");
  LSTR MSG_PROGRESS_UNLOAD_FINDA           = _UxGT("Entladen bis FINDA");
  LSTR MSG_PROGRESS_UNLOAD_PULLEY          = _UxGT("Entladen bis Riemenscheibe");
  LSTR MSG_PROGRESS_FEED_FINDA             = _UxGT("Zufuehren bis FINDA");
  LSTR MSG_PROGRESS_FEED_EXTRUDER          = _UxGT("Zufuehren zum Extruder");
  LSTR MSG_PROGRESS_FEED_NOZZLE            = _UxGT("Zufuehren zur Duese");
  LSTR MSG_PROGRESS_AVOID_GRIND            = _UxGT("Reiben vermeiden");
  
  // Fortschritt / Fehlerstatus
  LSTR MSG_PROGRESS_WAIT_USER              = _UxGT("Warte auf Benutzer");
  LSTR MSG_PROGRESS_ERR_INTERNAL           = _UxGT("Int. Laufz.-Fehler");
  LSTR MSG_PROGRESS_ERR_HELP_FIL           = _UxGT("ERR Filament pruefen");
  LSTR MSG_PROGRESS_ERR_TMC                = _UxGT("ERR TMC Fehler");

  // MMU / Ablauf
  LSTR MSG_PROGRESS_SELECT_SLOT            = _UxGT("Filament-Slot waehlen");
  LSTR MSG_PROGRESS_PREPARE_BLADE          = _UxGT("Schneidklinge vorbereiten");
  LSTR MSG_PROGRESS_PUSH_FILAMENT          = _UxGT("Filament vorschieben");
  LSTR MSG_PROGRESS_PERFORM_CUT            = _UxGT("Schneiden ausfuehren");
  LSTR MSG_PROGRESSPSTRETURN_SELECTOR      = _UxGT("Selector zurueckfahren");
  LSTR MSG_PROGRESS_PARK_SELECTOR          = _UxGT("Selector parken");
  LSTR MSG_PROGRESS_EJECT_FILAMENT         = _UxGT("Filament auswerfen");
  LSTR MSG_PROGRESSPSTRETRACT_FINDA        = _UxGT("Rueckzug von FINDA");

  // Bewegung / Sensoren
  LSTR MSG_PROGRESS_HOMING                 = _UxGT("Referenzfahrt");
  LSTR MSG_PROGRESS_MOVING_SELECTOR        = _UxGT("Selector bewegt sich");
  LSTR MSG_PROGRESS_FEED_FSENSOR           = _UxGT("Zufuehren zum Filamentsensor");
  
  // Hardware / Status
  LSTR MSG_BAD_HEATER_ID                   = _UxGT("Ungueltige Extruder ID");
  LSTR MSG_RUNOUT_ENABLE                   = _UxGT("Runout AN");
  LSTR MSG_RUNOUT_ACTIVE                   = _UxGT("Runout aktiv");
  LSTR MSG_INVERT_EXTRUDER                 = _UxGT("Extruder invertiert");

  // Temperaturen
  LSTR MSG_BED_TEMPERATURE                 = _UxGT("Bett-Temperatur");
  LSTR MSG_NOZZLE_TEMPERATURE              = _UxGT("Hotend-Temperatur");
  LSTR MSG_TOO_HIGH                        = _UxGT("ist zu hoch");
  LSTR MSG_TOO_LOW                         = _UxGT("ist zu niedrig");

  // Dateien / Medien
  LSTR MSG_CHECK_FILENAME                  = _UxGT("Dateinamen pruefen");
  LSTR MSG_ONLY_GCODE                      = _UxGT("Nur Gcode erlaubt");

  // Stromausfall / Wiederherstellung
  LSTR MSG_OUTAGE_RECV_1                   = _UxGT("Letzter Druck erkannt");
  LSTR MSG_OUTAGE_RECV_2                   = _UxGT("Datei war beschaedigt");

  // MPC
  LSTR MSG_MPC_SETTINGS                    = _UxGT("MPC Einstellungen");
  
  // PID Einstellungen
  LSTR MSG_HOTEND_PID_SETTINGS             = _UxGT(STR_HOTEND_PID " Einst.");
  LSTR MSG_BED_PID_SETTINGS                = _UxGT(STR_BED_PID " Einst.");
  LSTR MSG_PID_SET_KP                      = _UxGT("Setze " STR_KP);
  LSTR MSG_PID_SET_KI                      = _UxGT("Setze " STR_KI);
  LSTR MSG_PID_SET_KD                      = _UxGT("Setze " STR_KD);
  LSTR MSG_MPC_TARGET                      = _UxGT("MPC Ziel:     Celsius");
  LSTR MSG_PID_TARGET                      = _UxGT("PID Ziel:     Celsius");
  LSTR MSG_NOZZLE_IS_RUN                   = _UxGT("Hotend laeuft");
  LSTR MSG_BED_IS_RUN                      = _UxGT("Bett laeuft");

  // Bewegung
  LSTR MSG_MOVE_E_100                      = _UxGT("Extruder 100mm bewegen");
  LSTR MSG_MOVE_Z_HOME                     = _UxGT("Z zur Referenz bewegen");
  LSTR MSG_SET_AS_HOME                     = _UxGT("Als Referenz setzen");

  // Warnungen / Status
  LSTR MSG_POSITION_IS_UNKNOWN             = _UxGT("WARNUNG: Position unbekannt, homen");
  LSTR MSG_Z_POSITION_IS_UNKNOWN           = _UxGT("WARNUNG: Z unbekannt, Z homen");

  // Diagnose / System
  LSTR MSG_ENDSTOP_DIAGNOSTICS             = _UxGT("Endstop Diagnose");
  LSTR MSG_115K_BAUD                       = _UxGT("115k Baud");
  LSTR MSG_TOOLBAR_SETUP                   = _UxGT("Toolbar einrichten");
  LSTR MSG_OPTION_DISABLED                 = _UxGT("Option deaktiviert");
  LSTR MSG_HOME_Z_AND_DISABLE              = _UxGT("Z referenzieren & deaktivieren");

  // Reinigung / Medien
  LSTR MSG_NOZZLE_CLEAN                    = _UxGT("Reinigen und Weiter druecken");
  LSTR MSG_BUTTON_MEDIA                    = _UxGT(MEDIA_TYPE_EN);
  
  // Laser / Gravur
  LSTR MSG_ENGRAVING                       = _UxGT("Gravur laeuft...");
  LSTR MSG_LASER_ENGRAVING                 = _UxGT("Lasergravur");
  LSTR MSG_LASER_RUN_RANGE                 = _UxGT("Arbeitsbereich");
  LSTR MSG_LASER_FOCUS                     = _UxGT("Laserfokus");
  LSTR MSG_3D_PRINTER                      = _UxGT("3D Drucker");
  LSTR MSG_LASER_NOT_AVAILABLE             = _UxGT("Im Lasermodus nicht verfuegbar");
  LSTR MSG_LASER_FIRST_HOME                = _UxGT("Zuerst referenzieren");
  
  // Parkpositionen
  LSTR MSG_PARK_XPOSITION                  = _UxGT("Parkposition X");
  LSTR MSG_PARK_YPOSITION                  = _UxGT("Parkposition Y");
  LSTR MSG_PARK_ZRAISE                     = _UxGT("Parkhub Z");
  
  // ProUI / Physikalische Einstellungen
  LSTR MSG_PROUIEX_SET                     = _UxGT("ProUIex Einstellungen");
  LSTR MSG_PHY_SET                         = _UxGT("Phys. Einstellungen");
  LSTR MSG_PHY_XBEDSIZE                    = _UxGT("Bettgroesse X");
  LSTR MSG_PHY_YBEDSIZE                    = _UxGT("Bettgroesse Y");
  LSTR MSG_PHY_XMINPOS                     = _UxGT("X Min Position");
  LSTR MSG_PHY_YMINPOS                     = _UxGT("Y Min Position");
  LSTR MSG_PHY_XMAXPOS                     = _UxGT("X Max Position");
  LSTR MSG_PHY_YMAXPOS                     = _UxGT("Y Max Position");
  LSTR MSG_PHY_ZMAXPOS                     = _UxGT("Z Max Position");
  
  // Z-Probe / Mesh
  LSTR MSG_ZPROBE_MULTIPLE                 = _UxGT("Mehrfaches Sondieren");
  LSTR MSG_MESH_POINTS_X                   = _UxGT("Mesh Punkte X");
  LSTR MSG_MESH_POINTS_Y                   = _UxGT("Mesh Punkte Y");
  
  // Leveling / Tramming Wizard
  LSTR MSG_LEV_CANCEL                      = _UxGT("Leveling abbrechen...");
  LSTR MSG_TRAMWIZ_DIS_MAN                 = _UxGT("Manuelles Tramming deakt.");
  LSTR MSG_TRAMWIZ_CALC                    = _UxGT("Berechnung...");
  LSTR MSG_TRAMWIZ_REL_HEIGHTS             = _UxGT("Relative Hoehen");
  LSTR MSG_TRAMWIZ_LEVELED                 = _UxGT("Ecken ausgerichtet");
  LSTR MSG_TRAMWIZ_NOT_LEVELED             = _UxGT("Ecken nicht ausgerichtet");
  LSTR MSG_TRAMWIZ_TOL_ARCH                = _UxGT("Toleranz erreicht!");
  LSTR MSG_TRAMWIZ_ADJ_REQ                 = _UxGT("Anpassung erforderlich");
  LSTR MSG_TRAMWIZ_LOWER                   = _UxGT("Absenken");
  LSTR MSG_TRAMWIZ_RAISE                   = _UxGT("Anheben");

  // Referenz Vorschuebe
  LSTR MSG_HOMING_FEEDRATE_X               = _UxGT("X Referenzvorschub");
  LSTR MSG_HOMING_FEEDRATE_Y               = _UxGT("Y Referenzvorschub");
  LSTR MSG_HOMING_FEEDRATE_Z               = _UxGT("Z Referenzvorschub");
}

namespace LanguageWide_de {
  using namespace LanguageNarrow_de;
  #if LCD_WIDTH >= 20 || HAS_DWIN_E3V2
    LSTR MSG_MEDIA_NOT_INSERTED           = _UxGT("Kein Medium eingelegt.");      // ProUI
    LSTR MSG_PLEASE_WAIT_REBOOT           = _UxGT("Bitte auf Neustart warten.");  // ProUI
    LSTR MSG_PLEASE_PREHEAT               = _UxGT("Bitte das Hotend vorheizen."); // ProUI
    LSTR MSG_INFO_PRINT_COUNT_RESET       = _UxGT("Druckz. zuruecksetzen");    // ProUI
  #endif
}

namespace LanguageTall_de {
  using namespace LanguageWide_de;
  #if LCD_HEIGHT >= 4
    // Filament Change screens show up to 3 lines on a 4-line display
  #endif


}

namespace Language_de {
  using namespace LanguageTall_de;
}