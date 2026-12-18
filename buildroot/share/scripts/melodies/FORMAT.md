# Melody text format (one melody per line)

    Name|tempo|notes

- Name: ASCII only, at most 20 characters (shown in a printer menu), e.g. `Ode to Joy`, `Hall Mountain King`.
- tempo: duration of ONE sixteenth note in milliseconds, integer 40..250 (quarter = 120 bpm -> 125).
- notes: space-separated tokens `PITCH:DUR`
  - PITCH: letter A-G, optional `#` (sharp) or `b` (flat), then octave digit (C4 = middle C, A4 = 440 Hz), e.g. `C5`, `F#5`, `Bb4`. `R` = rest.
  - DUR: length in sixteenth notes, ONLY one of 1 2 3 4 6 8 12 16
    (16th=1, 8th=2, dotted 8th=3, quarter=4, dotted quarter=6, half=8, dotted half=12, whole=16).
    Triplets: approximate (e.g. three 8th-triplets in a quarter -> 1 1 2 or similar).
- Lines starting with `#` are comments. Blank lines ignored.

Constraints (checked by the converter, a melody violating them is rejected):
- at most 64 notes (rests count), aim for 25-60 notes and 8-20 seconds of music: the famous, recognizable part (opening theme / chorus).
- lowest to highest pitch of one melody spans at most 31 semitones.
- absolute range C4..C8; a small piezo beeper sounds best between C5 and C7, so transpose the melody into roughly that range (whole-melody transposition is fine).
- monophonic: only the main melody line, no chords/accompaniment.

Example:

    Ode to Joy|125|E5:4 E5:4 F5:4 G5:4 G5:4 F5:4 E5:4 D5:4 C5:4 C5:4 D5:4 E5:4 E5:6 D5:2 D5:8
