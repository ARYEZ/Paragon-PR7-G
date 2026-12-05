# Changelog

Each version's notes appear on its GitHub Release page.

## 0.93.2

- **The header shows the PR7-G mark alone**, at the left where the word PARAGON was: PARAGON is off every family app's header (the owner's choice). The plug-in's name (how DAWs find it) and the pedal's badge are unchanged.

## 0.93.1

- **CHECK FOR UPDATES works when GitHub is asked too often.** GitHub answers its update address only 60 times an hour per internet connection, and every Paragon app and plug-in on the computer (and PR7-U, which asks for all of them at once) counts against the same 60, so the check stopped at "GitHub answered 403 (asked too often)". When GitHub's API says no, the newest release is now read from GitHub's web pages instead (its page, its files list, and every newer version's notes from its CHANGELOG.md), which that limit doesn't cover (`Updates.cpp`, the family's copy).

## 0.93.0

- **CHECK FOR UPDATES**, on SETTINGS → ABOUT, as the studio (PR7-S) got in 0.296.0–0.299.1. It asks GitHub (in the background, so the sound and the window carry on) and says **UP TO DATE**, or **0.94.0 IS READY** (say) with what's new in every version since yours, and three keys:
  - **UPDATE** downloads it (with a progress bar and CANCEL), unpacks it and gets it ready. Paragon PR7-G can't replace itself while your DAW has it loaded (Windows locks the file), so it says **THE UPDATE INSTALLS WHEN YOU CLOSE** *your DAW*: when you quit the DAW, a small helper copies the new `Paragon PR7-G.vst3` over the old one. It restarts nothing; the next time you open the DAW, it's the new version, and the first window you open says **UPDATED TO 0.94.0** (once). If it didn't happen, that window says so and points at `update log.txt`, which says why.
  - **DOWNLOAD ONLY** downloads the zip and opens its folder, to install it yourself.
  - **LATER** closes the card; the key stays lit as **UPDATE READY**.
- **In `C:\Program Files\Common Files\VST3`** (the usual place on Windows), Paragon PR7-G can't write without admin rights. Then UPDATE says so and opens the folder with the new `Paragon PR7-G.vst3`: close your DAW and copy it over the old one by hand. (If you keep it in a folder of your own, UPDATE does it all.)
- **A quiet check**, at most once a day when the window opens: if there's a newer version, CHECK FOR UPDATES lights up as UPDATE READY and a dot appears on the SETTINGS tab. Nothing is downloaded until you say. Turn it off with *Check once a day when it opens*, under the key.
- Downloads go to `Documents/Paragon/Paragon PR7-G/Updates`. A download that fails or stops short is deleted.
- Under the hood: the updater is the studio's own code (its `Updates.h` / `Updates.cpp`, copied unchanged), so a fix there fixes every Paragon. On Linux it uses libcurl for HTTPS.

## 0.92.0

- **No more look-alike factory rigs.** You noticed that some rigs in different banks sounded the same. An audit of all 271 factory rigs, comparing every pair by settings and by sound, found 17 groups. Three were exact copies of another rig's settings, and the rest differed by a knob nudged a tenth or so (you'd struggle to hear it). A new check then found 11 more pairs that close. In each group **the earliest rig is unchanged**, and each later copy now has something of its own that suits its song:

  | Rig | Was the same as | Now |
  |---|---|---|
  | I03 Twin Takes Spread | H09 Wide Layered Takes | tight takes (the doubler at 0.25), the gate on the stops |
  | J14 Wall Takes Spread | H09 (an exact copy of I03) | looser takes, thicker low mids, darker top |
  | M15 Twin Guitar Spread | H09 (an exact copy of I03) | the old analog-delay double: a 28 ms Brigade echo on one side, a light Carbonite chorus |
  | N11 Wide Thrust Riff | H09 | the doubler with a crushed industrial edge under it, the gate on |
  | J06 Abandoned Swell | H11 Soft Swell Pad | a dark Brigade echo and a cathedral |
  | M13 Wounded Swell | H11 (an exact copy of J06) | a slow Nebula throb, a dotted-eighth 12-Bit echo, a big hall |
  | T13 Sub Octave Groove | Q05 Sub Octave Drop (an exact copy) | the OCTAVER's ANALOG octave (it growls and follows your picking), the gate on |
  | Q14 Reverse Bloom Clean | M08 Narcotic Haze | a Carbonite chorus and a soft tape echo with the reverse reverb |
  | T15 Reverse Haze Clean | M08 (only louder than Q14) | a Prism dimension chorus, the top rolled off |
  | H12 Dotted Echo Lead | F02 Aching Chorus Lead | an Amber push, a gritty 12-Bit dotted echo, a small room |
  | J01 Champion Lead | F02 | a Sapphire push, a warm Brigade dotted echo (still ducking), a plate |
  | I08 Octave Glide Lead | F07 Glass Octave Lead | a Sapphire push, a modulated dotted echo, a hall |
  | J09 Fallen Octave Lead | H10 Octave Line Lead | rougher: Ember into your amp, a dark Brigade echo, a room |
  | T06 Ballad Dimension Clean | S12 Gentle Ripple Clean | a Brigade quarter echo and a hall with the dimension chorus |
  | Q07 Soft Tape Clean | M06 Warped Tape Clean | a gentle pitch wow (slow vibrato), a short tape echo, the top rolled off (no cassette) |
  | S11 Grand Shimmer Clean | N06 Reflective Shimmer Clean | a dotted-eighth shimmer, a dimension chorus, a cathedral |
  | T10 Atmosphere Swell Pad | Q02 Ritual Swell Pad | a dimension chorus, a modulated dotted echo, a long hall |
  | M03 Sparse Verse Clean | L14 Muted Clean Pulse | the Classic compressor, the low mids trimmed |
  | M10 Hex Flange Riff | L08 Jet Flange Riff | a very slow, deep flange with a dark Brigade echo trailing it |
  | P07 Hypno Flange Riff | K02 Swirl Flange Riff | its sweep locked to half notes of your tempo, the gate on |
  | Q08 Glitch Stutter Break | P08 Glitched Riff Sequence | cut on the thirty-seconds, through a bitcrusher |
  | P04 Robot Riff Voice | O09 Robot Choir | a lower vocoder voice, through a megaphone |
  | R11 Slow Build Reverse Wash | H14 Reverse Riser | half-note reverse echoes, a slow Nebula throb, a cathedral |
  | I04 Glassy Arpeggio Clean | H03 Harmonic Chime Verse | a dimension chorus, an eighth echo bouncing side to side, a hall |
  | P12 Frozen Echo Clean | N02 Horizon Delay Clean | a 12-Bit dotted echo, a bright plate, the lows trimmed |
  | P09 Quasar Squeal Accent | E01 Octave Squeal Solo | the octave squeal over Ember instead of a boost |
  | T09 Dark Phase Clean | R04 Sedated Phase Echo | a Brigade echo, a spring, the top rolled off |
  | N04 Countdown Phase Riff | L07 Slow Phase Riff | a Nebula throb locked to whole bars of your tempo |
  | J03 Scar Noise Accent | H02 Broken Signal Riff | broken up on the thirty-seconds, through a bitcrusher |
  | T05 Twitch Gate Stutter | L05 Toggle Kill Stutter | chopped in sixteenth triplets |
  | P11 Spectral Wash Clean | O08 Spectral Freeze Pad | a tape echo under the spectral wash |
  | Q12 Spectral Halo Pad | O08 | the pedal swells it in, into a cathedral |
  | Q10 Rainfall Delay Clean | N02 Horizon Delay Clean | multi-tap echoes falling side to side |
  | K09 Arpeggio Chorus Clean | J02 Fragment Arpeggio Clean | a Carbonite chorus and a room |

- **The names, banks, numbers and tags stay the same**, so favourites and your setlists still find them. Your own saved rigs aren't touched.
- **What's a guess:** each new character is my reading of the song's sound, not taken from a recording or a rig rundown. Tell me any that miss and I'll redo them, especially if you have a reference for the song.
- **I couldn't listen to them here.** I checked them by measurement: each rig still does what its tags say (the octave rigs' octave, the ambient rigs' tails, the dry rigs' silence after the note), and each bank is still balanced within 6 dB.
- **Tests:**
  - **A new check keeps it this way:** no two factory rigs may be within a quarter of one knob's travel of each other in all their settings added up (RIG LEVEL doesn't count, and a different type, model or switch counts as a whole knob). Before this release 42 pairs were under that line; now the closest pair is 0.29 apart, a slow phaser against a fast one, which really do sound different.
  - A hidden tool (`[rigaudit]`) renders every factory rig so their sounds can be compared again.

## 0.91.0

- **Razor (MOD's tremolo) rebuilt from the BOSS TR-2's schematic,** which you sent. Since 0.39.0 Razor was modelled on the TR-2 from descriptions of how it sounds; now its shape, speed range and corners come from the circuit:
  - **WAVE:** the triangle (about ±2.5 V) goes through an inverting stage whose gain is (10k + WAVE) / 12k, 0.83 to 9.2, clipping at the op-amp's rail. Because WAVE is an audio-taper pot, the change happens late:
    - up to about 45% of its turn the pulse stays a pure triangle;
    - at noon it's only starting to flatten (flat about 9% of each cycle);
    - from there it squares up, to flat about 80% of each cycle fully up.

    Until now noon was already a trapezoid (82% flat), a guess that the circuit doesn't bear out. Fully up is a little softer than before (it was guessed at 95%).
  - **RATE keeps to the pedal's range:** about 1 to 11 pulses per second. The pot only picks between 10/110 and all of the oscillator's drive (a 1:11 range, from the parts), and the fastest pulse is the pedal's specified 90 ms. Settings outside that stop at the ends. **SYNC isn't limited** and stays locked to your tempo; the same now goes for Carbonite, whose CE-2 speed range also limited SYNC since 0.85.0.
  - **The corners:** the volume is an OTA chip steered through 100k with 0.1 µF at its control pin. The pin's own resistance rises as its current falls, so the tops of the pulses stay crisp (about 0.07 ms) while the dips round off over a few ms. Until now it was a fixed 1 ms.
- **What's our reading:**
  - the oscillator's swing (±3.5 V, so a triangle of about ±2.5 V), and the OTA's current at full volume (40 µA);
  - DEPTH: the bias levels around it aren't readable on the schematic, so it stays as before (full DEPTH dips to silence at the bottom of each pulse).
- **Your rigs:** the eight factory rigs with Razor all use WAVE fully down, which is a pure triangle as before, at rates inside the pedal's range or synced, so they sound the same apart from the subtler corners. Rigs of your own with WAVE turned up will be rounder (less square) at the same setting.
- **Also checked, no changes:** AEON (BF-2) and Abyss (MT-2) are built from their schematics (Abyss from BOSS's service manual), with their few estimates stated when they shipped.
- **Tests:** WAVE's shape at each end and noon, RATE's range, and the corners rounding more in the dips than at the tops.

## 0.90.0

- **A new COMP / GATE TYPE, Bloom, modelled on the BOSS SG-1 Slow Gear:** each note starts silent and swells in by itself, like a violin bow or a volume pedal you don't have to work. It's built from the pedal's factory service notes (1981) and the redrawn schematic you sent.
  - **SENS** sets how loud a note has to be to trigger a swell.
  - **ATTACK** sets how long the swell takes: about 70 ms to 1.4 s.
  - **LEVEL** is the usual make-up.
  - **The next swell needs the last note to die away below SENS first,** as on the pedal: keep playing and it stays open; leave a gap and the next note blooms again.
  - **The faceplate's needle** shows each swell opening (SWELL dB).
- **From the circuit:**
  - **The volume control:** 22k into a JFET (2SK30A) to ground, with its two 1M resistors that keep it a clean resistor rather than a distortion, and 470k across it. At rest it's about 43 dB down; fully open, 0.4 dB under unity.
  - **The note detector:** SENS (100k audio taper), the coupling (0.022 µF into 220k), and the op-amp's huge gain (1 + 1M / (390 + 1 µF), about 2,500×) clipping your note into a square wave. Then the transistors that conduct while that square wave swings.
- **Our estimate, and why:**
  - **The swell timing.** The factory drawing and the redrawing disagree on the parts that set it: the factory has a capacitor labelled "68/35" (68 µF or 0.68 µF; the scan can't tell) by the ATTACK pot, while the redrawing has 0.5 µF at the JFET's gate instead. So, as you chose, the swell runs through ATTACK (1k + 20k) into the factory's 68 µF: about 70 ms to 1.4 s, the range the Slow Gear is known for. The mute comes back about 30 ms after a note dies (47k into the redrawing's 0.5–0.68 µF).
  - **The JFET's figures:** typical for its part (4 mA, pinching off at -1.2 V), since real 2SK30As vary widely (the factory has a trimmer for it).
  - If a clearer factory scan turns up, only the timing would need revisiting.
- **I couldn't listen to it here.** Tell me how the swells feel, especially how they re-trigger when you play faster.
- **Tests:**
  - a note after silence starts muted and swells to full;
  - ATTACK's range;
  - continuous playing stays open, and a note after a gap swells again;
  - SENS decides whether a quiet note opens it;
  - the volume control's depth and its level when open.

## 0.89.0

- **The OCTAVER gains an ANALOG switch, modelled on the BOSS OC-2 Octave** (1982), built from its factory schematic (via Hobby-Hour), which you sent. With it off (the default) the OCTAVER is as before, so your rigs sound the same.
  - **The controls:** 2 DOWN, 1 DOWN and DRY are the OC-2's OCT 2, OCT 1 and DIRECT, mixed through its own passive mixer. 1 UP is hidden while ANALOG is on: the OC-2 has no octave up.
  - **How it makes octaves:** it hears the note's pitch through a low-pass filter at about 700 Hz, two peak followers and two comparators. Logic flip-flops then divide that pitch by 2 and by 4.
  - **The octaves aren't synthesised:** they're your guitar, flipped up and down at half (and a quarter of) the note's pitch, then smoothed (about 320 Hz for OCT 1, 150 Hz for OCT 2). So they follow how hard you play.
  - **Its trick:** before each switch, a capacitor and a germanium diode shift the wave up, and the switch turns that shift into a strong square wave an octave down: the OC-2's thick, synth-like octave. Play softer and the diode does less, so the octaves (OCT 2 most of all) fade faster than your playing, as on the pedal.
  - **A trace of your original note** leaks into the octave (about 26 dB down), because the switch stage isn't quite symmetric (+0.50× one way, -0.57× the other, from its resistors).
  - **Like the pedal, it wants single notes.** Chords, fading notes and very high notes confuse its tracking, which is part of its sound.
  - **Measured here:** OCT 1 about 8 dB under the note, OCT 2 about 5 dB under it, tracking from the low E to the 12th fret of the high E.
- **What's our reading:**
  - the switches and flip-flops are ideal (they switch within a sample, at 4× the rate);
  - the germanium diodes are a typical small-signal part;
  - DRY at full plays your guitar at its own level, so switching ANALOG on and off doesn't jump in level. The real pedal is about 4 dB louder there.
- **Why a switch, not a list:** a STYLE list would have squeezed the PITCH panel's knobs below their full size.
- **I couldn't listen to it here.** Tell me how it tracks and growls under your fingers.
- **CPU:** about 7% of a core while ANALOG is on.
- **Tests** against the circuit:
  - the octaves (one and two down), and the small trace of the note;
  - DRY at unity, and 1 UP doing nothing;
  - the octave following your playing level;
  - tracking across the neck;
  - silence staying silent;
  - the passive mixer.

## 0.88.0

- **A new DELAY type, Brigade, modelled on the BOSS DM-2 Analog Delay** (1981), from its factory schematic and an old service manual's adjustment notes (via Hobby-Hour), which you sent.
  - **The bucket-brigade chip and its clock.** The DM-2's delay chip (an MN3005, 4096 stages) passes the signal along one stage per half clock, so the delay time is set by the clock speed. The service notes set the clock to 6.8 kHz at the longest REPEAT RATE, which gives 301 ms (the specified maximum is 300 ms); at 20 ms it runs at 102 kHz.
    - At long delays the chip samples at only 6.8 kHz, so the filters around it cut steeply near 3 kHz: that's where the DM-2's dark repeats come from. What still gets past folds back as a little grit, as on the pedal.
    - Turning TIME while repeats ring bends their pitch, as on the pedal.
  - **The compander:** an NE570 compressor before the chip and expander after, both following the level over 2.2 ms (from the parts).
  - **Pre- and de-emphasis** as the CE-2's, so your direct sound stays flat.
  - **Each repeat loses a little more bass:** INTENSITY feeds back through 0.1 µF into 22k, a cut below about 72 Hz on every pass.
  - **The chip rounds off loud signals** by 1% at 0 dBm, the figure for the MN3005 and the service notes' test level.
  - **The controls:** TIME is 20 to 300 ms (longer settings, or synced notes longer than 300 ms, stop at 300 ms, the pedal's limit). FEEDBACK is its INTENSITY and MIX is its ECHO, both turning like the pedal's own pots. TONE and PING-PONG are hidden: the pedal has neither and is mono.
- **What's our reading, and why:**
  - **The filters around the chip.** As drawn, the schematic's values lift the repeats by about 9 dB around 2 kHz, which would make them ring and build up there. That doesn't match how a DM-2 behaves, so a misprinted or misread value is the likelier explanation. As you chose, they're smooth filters instead, of the same steepness (3rd order in, 5th order out) at 3.2 kHz, where the drawn ones fall 3 dB.
  - **How strongly INTENSITY feeds back at full:** set to the edge of self-oscillation, where a real DM-2 is said to sit. DELAY's FEEDBACK stops at 95%, as on every type, so the repeats always die away.
  - **The compander's levels:** the same reading as 12-Bit's.
  - **Not modelled:** the chip's own hiss and leftover clock tone.
- **I couldn't listen to it here.** Tell me how it compares with a DM-2 you know.
- **CPU:** about 3% of a core.
- **Tests** against the circuit:
  - the clock: 6.8 kHz at 300 ms, 102 kHz at 20 ms;
  - repeats land at the set time (and stop at 300 ms);
  - the compander gives back the level that went in;
  - the band: no lift, more than 4 dB down at 3.2 kHz, more than 35 dB down at 6 kHz;
  - treble folds back at 300 ms but not at 50 ms;
  - each repeat loses bass, and 95% feedback dies away;
  - the chip's 1%;
  - the type at work in the plugin.

## 0.87.0

- **A new OD / DISTORTION model, SAPPHIRE, modelled on the BOSS BD-2 Blues Driver** (1995). It's built from the pedal's factory schematic (via Hobby-Hour), which you sent, stage by stage. Controls: DRIVE (its GAIN), TONE and LEVEL.
  - **Its two gain stages are op-amps built from transistors** (two JFETs and a PNP each), not op-amp chips, and GAIN turns both at once (a dual 250k pot).
    - **Stage 1** boosts only above about 700 Hz, about 16× to 180×. The bass stays at unity, which is why the BD-2 stays tight and clear in the low end.
    - **Stage 2** gives about 16× to 130× above 72 Hz.
  - **Between them:** a filter network into four diodes clipping to ground at about ±1.2 V.
  - **After them:** a fixed treble shelf (about 6 dB off the top), TONE (a 10k pot between two 0.018 µF capacitors: about 13 dB of treble range), LEVEL, and a last op-amp stage whose feedback works against a resonant network around a transistor, which shapes the mids.
  - **How it behaves (measured here):**
    - With DRIVE down and soft playing it's nearly clean (3rd harmonic 62 dB down); dig in and it breaks up.
    - At TONE noon it's even from 700 Hz to 4 kHz, with the bass about 7 dB under the mids.
  - **The pot tapers are printed on the schematic** (audio for GAIN and LEVEL, linear for TONE), so they follow the pedal rather than a guess.
- **What's our reading:**
  - **The transistor op-amps** are modelled as ideal op-amps whose outputs level off unevenly at +3.6 V and -3.8 V. That's our estimate from the circuit (a PNP pulls the output up, a 2.2k resistor pulls it down); it isn't solved transistor by transistor.
  - **Warmth:** much of the real pedal's "amp-like" character is said to come from these stages clipping unevenly. In this model they add only a little even-harmonic warmth (2nd harmonic about 40 dB down), so the real pedal may sound warmer, rounder, when pushed. Tell me if it feels too clean or too symmetrical next to one you know.
  - **The diodes** (1SS133) are modelled as 1N4148-class silicon diodes.
- **No trademarked names on the model**; "modelled on" is only here in the notes.
- **I couldn't listen to it here.** It's built and checked against the circuit, but tell me how it feels under your fingers.
- **CPU:** about 8% of a core, about the same as EMBER and GRINDER.
- **Tests** against the circuit:
  - each stage's gain range matches the schematic;
  - clean when played softly at low DRIVE, breaking up when played hard;
  - more DRIVE, more distortion;
  - the bass sits well under the mids;
  - TONE's range is more than 10 dB;
  - aliasing stays low at full DRIVE;
  - its level at noon is near the guitar's own.

## 0.86.0

- **Five factory rigs now use Carbonite** (MOD's CE-2) instead of Vortex. Until now no factory rig used it at all: Carbonite arrived in 0.37.0, after the early banks were made, and later rigs kept picking Vortex. These five suit a warm, vintage, darker chorus:

  | Rig | Bank |
  |---|---|
  | Chorus Clean | A |
  | Cassette Dreams | D |
  | Velvet Chorus Clean | Q |
  | Underwater Chorus Clean | R |
  | Night Drive Chorus Clean | R |

  - **What changes in them:** a warmer, darker chorus with its deep bass left dry (as the pedal's). It's mono, so the three album rigs lose Vortex's chorus-left, dry-right width; their delays and reverbs still spread the sound. MIX no longer applies: the pedal mixes 50/50, as Carbonite does.
  - **Levels kept:** Carbonite's full-level 50/50 mix made Chorus Clean about 1.5 dB and Cassette Dreams about 2 dB quieter, so each has its level raised by that much. Both now play within half a dB of before. The other three moved less than 1 dB and are unchanged.
  - Your own saved rigs are untouched.
  - I couldn't listen to them here. Tell me if one sounded better on Vortex, and I'll put it back.

## 0.85.0

- **Carbonite (MOD's CE-2) upgraded against the circuit.** Carbonite has been our model of the BOSS CE-2 since 0.37.0. Checking it part by part against ElectroSmash's analysis you sent showed four places it differed from the pedal:
  - **Its chorus now loses its deep bass, as the pedal's does.** On the pedal the chorus reaches the output mixer through a 0.033 µF capacitor into 47k (C14, R22): a cut below about 103 Hz, on the chorus only (your dry sound keeps all its bass). Carbonite only cut below 48 Hz, so low notes wobbled more than on a real CE-2.
  - **RATE now covers the pedal's range, 0.32 to 3.56 Hz,** worked out from its parts: the LFO's RATE pot over a 10k resistor, and 3.56 Hz flat out (ElectroSmash's figure). Until now this was a guess using the block's usual range (0.05 to 10 Hz). Settings outside the range now stop at its ends, as the pedal's knob does.
  - **The delay chip rounds off loud notes only as much as its data sheet says:** 0.5% distortion at 0.78 V rms. The old figure was an estimate with about four times that, so loud, bright playing comes through the chorus cleaner now.
  - **The rounding-off now happens at the chip,** after the filter that feeds it, as in the circuit. It used to come before that filter.
- **What already matched and stays as it was:** the pre- and de-emphasis, the filters around the chip (within about 1 dB of the exact circuit up to 15 kHz), the 50/50 mix, and the delay times (3.4 ms, sweeping 2.2 to 4.5 ms at full DEPTH, from a clock measured on a real pedal). One analysis online gives 8.5 to 10.75 ms instead; the measurement is the better source, so it stays.
- **Your saved rigs:** a rig that uses Carbonite will sound slightly different, mostly thinner chorus bass and a cleaner sound on loud notes, and its RATE stops at 0.32 or 3.56 Hz if it was set outside that. No factory rig uses Carbonite.
- **Tests:** the chorus's bass cut (well down at 40 Hz, flat by 400 Hz), the RATE range, and the chip's 0.5% at 0.78 V rms.
- I couldn't listen to it here. Tell me if it sounds off.

## 0.84.0

- **A new DELAY type, 12-Bit, modelled on the BOSS DD-2 Digital Delay** (1983, the first compact digital delay, later reissued unchanged as the DD-3). It's built from the pedal's factory circuit diagram (via Hobby-Hour), which you sent, stage by stage:
  - **The 12-bit converter and its memory.** The memory is always 1,024, 4,096 or 16,384 samples long (the pedal's S, M and L ranges), and the time comes from the clock speed. So the sample rate runs between 20.5 and 82 kHz depending on TIME: at the long end of each range (50, 200, 800 ms) the treble above about 10 kHz folds back down as grit, as on the pedal; at the short end it's clean. Turning TIME while repeats ring bends their pitch, as on the pedal.
  - **The compander**: a 2:1 compressor before the converter and a 1:2 expander after. It's how 12 bits sound quiet: the converter's steps get turned down with quiet playing, and their faint noise rises and falls with your notes.
  - **The filters as drawn.** Pre-emphasis before and de-emphasis after (the direct sound passes through both, so it stays flat), plus a 6-pole filter before the converter and a 4-pole one after. Built from their parts, they give the repeats a lift of about 5 dB around 7-8 kHz before a steep cut, gone by 12 kHz. That lift is our reading of the schematic's values: BOSS only specify "40 Hz to 7 kHz".
  - **The controls.** TIME is 12.5 to 800 ms: longer settings (or synced notes longer than 800 ms) stop at 800 ms, the pedal's limit. FEEDBACK is its F.BACK, and MIX is its E.LEVEL (at full, the repeat is as loud as your playing). Both turn like the pedal's own pots, loaded by what follows them. The pedal's full F.BACK sets it singing on its own; DELAY's FEEDBACK stops at 95%, as on every type, where repeats always die away.
  - **What it doesn't have:** TONE and PING-PONG are hidden for this type, because the pedal has neither and is mono (stereo playing goes in as the two sides' average, and the repeats come out on both). The HOLD mode isn't built.
- **Can it be perfect?** As close as a schematic gets you, but not perfect:
  - The controller chip's inside workings are unpublished. The memory sizes and ranges above are worked out from its three memory chips and the specification.
  - Our reading, not the schematic's: the level where the compander has unity gain, where the converter clips (+/-2.5 V, half its 5 V supply), how far the compressor can turn up (40 dB), and that the repeats come back the same way up as your playing.
  - I couldn't listen to it, or to a real DD-2, here. Tell me how it compares if you know the pedal.
- **CPU:** about 3% of a core.
- **Fix in the tests:** the album-bank tests now build their plugins the way a DAW does (on the heap). Two of them keep two plugins at once, which overflowed Windows' smaller stack once 12-Bit's memory was added. 12-Bit's memory now lives on the heap too.
- **Tests** against the circuit:
  - repeats land at the set time (12.5, 300 and 800 ms, and longer stops at 800);
  - the compander gives back the level that went in, from loud playing down to -70 dB, within 0.5 dB;
  - the band: flat in the bass, the lift near 7 kHz, more than 18 dB down at 12 kHz;
  - a 9 kHz note at 800 ms comes back with its 11.48 kHz fold-over, and at 100 ms without it;
  - full F.BACK sustains on its own, while 95% dies away;
  - the pots' loading, and the type at work in the plugin.
- Next: the DC-2 Dimension C (you sent its schematic), the DM-2 and the CE-2.

## 0.83.0

- **Three new OD / DISTORTION models, modelled on BOSS compact pedals** (the first of the BOSS list: the DM-2 delay and CE-2 chorus come next). Each is built from the original pedal's schematic, part by part, under a name of its own:

  | Model | Modelled on | Controls | What it does |
  |---|---|---|---|
  | **AMBER** | the 1977 BOSS OD-1 Over Drive | DRIVE, LEVEL | The first overdrive pedal. One diode clips one half of the wave and two the other, so the halves clip at different heights: even harmonics and a warm, amp-like push. A low cut at 338 Hz before the drive and a fixed treble roll-off at 884 Hz make it thin and mid-focused. No tone control, as the original. |
  | **EMBER** | the BOSS DS-1 Distortion | DRIVE, TONE, LEVEL | A high-gain transistor booster into an op-amp stage, then two diodes clipping hard to ground. Its TONE stack scoops the mids (about 7 dB under the lows and 4 dB under the highs at noon) and leans bright or dark either way. |
  | **GRINDER** | the 1983 BOSS HM-2 Heavy Metal | DRIVE (its DIST), HIGH, LOW (its COLOR MIX), LEVEL | Two transistor stages and an op-amp with uneven soft clipping, germanium diodes in series with the signal, then two silicon diodes clipping hard. Its COLOR MIX are resonant boosts: LOW around 87 Hz, HIGH two peaks at once around 960 Hz and 1.28 kHz. All up, they boost hard enough to clip the EQ too: the "chainsaw". |

  - **Where the circuits come from:**
    - AMBER: Electric Druid's redrawing of the original OD-1 schematic;
    - EMBER: ElectroSmash's analysis of the DS-1 (its DS1-A circuit), which you sent;
    - GRINDER: the HM-2's original factory schematic (via Hobby-Hour), which you sent.
  - **What's our reading:**
    - GRINDER's two transistor stages are modelled as inverting stages with gains worked out from their resistors and bias, not solved transistor by transistor.
    - The germanium diodes' exact part isn't named on the schematic, so they're a typical small-signal germanium diode. With 10k either side of them they add grit around the zero crossings and only take about 2 dB off the quietest playing; they don't work as the strong noise gate they're sometimes described as.
    - BOSS's special pot tapers on the HM-2 (its "D" and "G" tapers) aren't published, so DIST and COLOR MIX turn evenly.
    - Where ElectroSmash simplifies (they describe the DS-1's scoop as about 20 dB at 500 Hz), the model follows the parts: the stack itself gives the shallower, lower-mid scoop above.
  - **No trademarked names on the models**; "modelled on" is only here in the notes.
  - **I couldn't listen to them here.** They are built and checked against the circuits, but tell me how they feel under your fingers and where they're off.
  - **CPU:** AMBER about 5% of a core, EMBER and GRINDER about 9% each (about what ABYSS costs).
- **Tests** for each, against its circuit:
  - the gains match the schematics (AMBER's drive stage 8 to 220; EMBER's booster 56 and op-amp 1 to 22; GRINDER's op-amp 1.7 to 5.7);
  - AMBER's 2nd harmonic sits 20 dB under the note (uneven clipping);
  - AMBER's bass cut and fixed treble roll-off;
  - EMBER's hard clipping, mid scoop and TONE range;
  - GRINDER's COLOR MIX: flat at noon, each pot boosting and cutting its own bands by more than 12 dB without touching the other's;
  - more DRIVE, more distortion; aliasing kept down at full gain; each about your guitar's own level with its knobs at noon.

## 0.82.1

- **An optimisation round: the drive pedals and the AEON flanger now use far less CPU, with the same sound.** Measured by counting the processor's instructions (the same count every run; this machine's stopwatch timings varied too much between runs to trust), with the pedal on at DRIVE 8:

  | Effect | Before | After | Saved |
  |---|---|---|---|
  | COSMONAUT (the fuzz) | 4.49 billion | 1.87 billion | 58% |
  | RABID | 1.63 billion | 0.70 billion | 57% |
  | CHIMERA | 2.16 billion | 1.18 billion | 45% |
  | ABYSS | 3.30 billion | 2.10 billion | 36% |
  | AEON (MODULATION) | 1.30 billion | 0.86 billion | 34% |
  | HALO | 3.88 billion | 3.61 billion | 7% |
  | BANSHEE (untouched, as a check) | 0.59 billion | 0.59 billion | 0% |

  - **Why COSMONAUT was the worst:** every fuzz rig cost about a quarter of a core, against 4% for the average rig. It works out its three transistor stages 384,000 times a second, by guessing and correcting (Newton's method) until the guess is right.
  - **What changed:**
    - Each guess now starts from where the signal is heading, not where it was, so about 1.3 guesses a step instead of 3.1 (the same for RABID, CHIMERA and ABYSS).
    - It stops as soon as the next correction would be far too small to matter, instead of making one more to check.
    - The diodes' maths uses one exponential instead of two.
    - The voltage limiter shared by all the drive models uses plain multiplications and one exponential instead of two power functions.
    - HALO builds the unchanging part of its circuit once per step instead of on every guess.
  - **Same sound:** every factory rig was rendered with the old and new code and compared sample by sample. Of the 200 rigs that render the same every time, 184 are bit-for-bit identical and the other 16 differ by at most 112 dB below the signal: below what a 16-bit recording can hold. The other 71 rigs use randomness (noise, drift, GLITCH chaos), so they can't be compared that way; they use the same code.
  - **Not changed:** the window. With DELAY, MODULATION or GLITCH on, their animated displays still take about 17% of a core here, but this machine draws in software; on Windows the plugin draws with the graphics card, where that costs much less. I couldn't measure it on Windows.
- **Tests:** hidden benchmarks for the next round: the CPU of every factory rig ([rigcpu]), of each drive model and modulation type ([drivecpu]), and a tool that renders every rig to files so two builds can be compared ([rigrender]).

## 0.82.0

- **A fourteenth album bank, bank T (STEEL MELODY): 15 rigs inspired by the guitar sounds on Soilwork's *Stabbing the Drama*** (2005). **Cleans, effects and leads**: the riffs are your amp capture's job, and the rigs keep the amp and cab you have loaded. It's a melodic metal record where guitar melodies and keyboards trade the hooks, so the rigs lean on harmony and octave leads, CIPHER's synth-like filters, chorus, shimmer and a reverse reverb. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **T01 Twin Harmony Lead** | A second voice a fifth above, boosted, an echo | The album's twin-guitar melodies |
  | **T02 Synth Glide Lead** | CIPHER's filter opening with each note, chorus, echo: a keyboard-like lead | "Weapon of Vanity" |
  | **T03 Crystal Arpeggio Clean** | A bright chorus, dotted-eighth echoes, a hall | "The Crestfallen" |
  | **T04 Shred Echo Lead** | Boosted, an echo that ducks under fast runs, a hall | "Stabbing the Drama" (its solo) |
  | **T05 Twitch Gate Stutter** | The sound chopped on the sixteenths | "Nerve" |
  | **T06 Ballad Dimension Clean** | A soft dimension chorus and a plate | "Distance" |
  | **T07 Industrial Pulse Riff** | CIPHER's resonant filter plucked every sixteenth, lightly crushed | "Observation Slave" |
  | **T08 Wide Doubled Lead** | Boosted, doubled side to side, an echo | "Fate in Motion" |
  | **T09 Dark Phase Clean** | A slow phaser into a tape echo | "Blind Eye Halo" |
  | **T10 Atmosphere Swell Pad** | Volume swells (the pedal) into a shimmer and a cathedral | "If Possible" |
  | **T11 Octave Melody Lead** | An octave above your line, boosted, an echo | "Stalemate" |
  | **T12 Radio Intro Clean** | A clean through an old AM radio | "One with the Flies" |
  | **T13 Sub Octave Groove** | An octave below your riff | "Wherever Thorns May Grow" |
  | **T14 Wah Solo Lead** | The pedal is a wah, boosted, a plate | The album's solos |
  | **T15 Reverse Haze Clean** | A reverse reverb swelling in behind each note, a slow chorus | The album's quiet breaks |

  - **What's documented:**
    - Daniel Bergstrand produced it;
    - it was recorded in 2004 at Dug Out and then Fascination Street studios in Sweden;
    - Peter Wichers played lead guitar and Ola Frenning rhythm, with Sven Karlsson on keyboards.
  - **The sounds are our reading.** I found nothing published on the guitar effects. Every rig and song link is my guess. **I couldn't listen to the album or the rigs here.** Tell me which are off and how.
  - **T01's harmony is a fixed fifth**, which suits any key; a third would have to follow the key, and the pitch shifter doesn't know the key.
  - **T10 swells from the heel**, so rock the pedal back first; **T14's pedal is the wah**.
- **The PRESETS page** has bank T on its own line under EXPANSIONS, named STEEL MELODY (our name).
- **Tests:** bank T goes through the shared album-bank checks (names free of song titles, each rig doing what its tags say, levels within 6 dB). The check caught a song word in a first draft's name ("Nerve"), which is now "Twitch".
- **Build:** the Linux build's package download now gives up and retries when Ubuntu's servers stall, switching to other official Ubuntu mirrors (this release's first builds hung there for over half an hour, then GitHub's Ubuntu mirror stopped answering); nothing in the plugin changes.

## 0.81.0

- **The PRESETS page lays out its banks like PR7-K's:**
  - **ALL BANKS**, then **A B C D E** side by side on one row.
  - Under an **EXPANSIONS** heading, the album banks and CIPHER's bank, **one bank per line**, each with its letter and a name. The list scrolls once there are more than fit, so new album banks always have room.
  - **Why:** two banks to a row had grown to eight rows of look-alike "Bank F", "Bank G" buttons, and the next few banks would have run off the panel.
- **The expansion names are ours** (no album, song or band words, the same rule as the rigs). Tell me any you'd like renamed:

  | Bank | Name | Its rigs |
  |---|---|---|
  | F | TIDAL GLASS | Spiritbox, *Eternal Blue* |
  | G | DREAD BOUNCE | Korn, *Korn* |
  | H | TURNTABLE ERA | Linkin Park, *Hybrid Theory* |
  | I | DJENT PRISM | Periphery, *Periphery III* |
  | J | IRON GROOVE | Sevendust, *Next* |
  | K | SPIRAL RITUAL | Tool, *Ænima* |
  | L | RIOT SIGNAL | Rage Against the Machine, *Evil Empire* |
  | M | FROSTBITE | Cold, *13 Ways to Bleed on Stage* |
  | N | ORBITAL | 30 Seconds to Mars, *30 Seconds to Mars* |
  | O | CIPHER | CIPHER's own rigs |
  | P | MACHINE PULSE | Static-X, *Wisconsin Death Trip* |
  | Q | VELVET ALTAR | Sleep Token, *Take Me Back to Eden* |
  | R | SUNKEN DREAM | Deftones, *White Pony* |
  | S | FUZZ COSMOS | Muse, *Origin of Symmetry* |

- **Nothing else changes:** rig slots still read F01, R12 and so on; your own rigs keep their banks, and you can still file a rig in any bank (the BANK box shows the names too).
- **Tests:** a new check builds the page at its real size and confirms every expansion is a full line of its own with a name, in order, and that choosing the last bank scrolls it into view.

## 0.80.0

- **A thirteenth album bank, bank S: 15 rigs inspired by the guitar sounds on Muse's *Origin of Symmetry*** (2001). **Cleans, effects and leads**: the heavy riffs are your amp capture's job, and the rigs keep the amp and cab you have loaded. It's a record of fuzz, pitch-shifting and grand spaces, so the rigs lean on fuzz (COSMONAUT), QUASAR's octave and harmony programs on the pedal, a wah into fuzz, GLITCH's kill switch, CIPHER's synth filters, a church-organ pad and a megaphone. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **S01 Fuzz Arpeggio Lead** | A thick fuzz, a short echo, a room | "Plug In Baby" |
  | **S02 Synth Arpeggio Pulse** | CIPHER's resonant filter plucked every sixteenth, chorus, echo | "Bliss" |
  | **S03 Two-Octave Fuzz Scream** | The pedal takes your note up two octaves, fuzzed | "New Born" |
  | **S04 Endless Sustain Swell** | Volume swells (the pedal), squeezed and boosted, into a long echo | The sustainer in Matt Bellamy's guitar |
  | **S05 Western Twang Echo** | Tremolo, tape slapback and a spring | "Darkshines" |
  | **S06 Megaphone Croon** | A narrow, pushed megaphone, a plate | "Feeling Good" |
  | **S07 Cathedral Organ Pad** | Octaves above and below, a slow rotary, a cathedral | "Megalomania" (its church organ) |
  | **S08 Kill Switch Fuzz Stutter** | The fuzz chopped on the sixteenths | The album's stop-start riffs |
  | **S09 Swept Synth Fuzz Lead** | CIPHER's ladder filter sweeping open with each note, fuzzed | "Space Dementia" |
  | **S10 Sub Fuzz Riff Layer** | An octave below your riff, fuzzed | "Hyper Music" |
  | **S11 Grand Shimmer Clean** | A shimmer rising out of each note, a hall | The album's piano-led grandeur |
  | **S12 Gentle Ripple Clean** | A soft dimension chorus and a plate | "Screenager" |
  | **S13 Epic Dotted Echo Lead** | Boosted, dotted-eighth echoes, a hall | "Citizen Erased" |
  | **S14 Harmony Fifths Lead** | The pedal brings in a fourth and a fifth above, boosted | "Micro Cuts" |
  | **S15 Probe Wah Fuzz** | The pedal is a wah into a thick fuzz | The wah probe in Matt Bellamy's guitar |

  - **What's documented:**
    - John Leckie and David Bottrill produced it;
    - Matt Bellamy played a custom Manson guitar with a fuzz built in, the first of his Mansons;
    - gear lists also put a sustainer, a wah probe and piezo pickups in that guitar, and a pitch-shifting pedal, an echo and a synth pedal on his board;
    - "Megalomania" has a church organ.
  - **The sounds are our reading.** The gear lists come mostly from fan sites and disagree on details. Every rig and song link is my guess. **I couldn't listen to the album or the rigs here.** Tell me which are off and how.
  - **The pedal:** S03 and S14 bring the pitch in at the toe (the heel is your note); S04 swells from the heel, so rock it back first; S15's pedal is the wah.
- **The PRESETS page** has a Bank S button.
- **Tests:** bank S goes through the shared album-bank checks (names free of song titles, each rig doing what its tags say, levels within 6 dB).

## 0.79.0

- **A twelfth album bank, bank R: 15 rigs inspired by the guitar sounds on Deftones' *White Pony*** (2000). **Cleans, effects and leads**: the heavy riffs are your amp capture's job, and the rigs keep the amp and cab you have loaded. It's a dreamy, shadowy record, so the rigs lean on chorus, flanger, phaser, tape echo, reverse echoes, shimmer, CIPHER and HAVOK's scratches. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **R01 Underwater Chorus Clean** | A slow, deep chorus, a soft echo and a hall | "Digital Bath" |
  | **R02 Hypnotic Flange Clean** | A slow flanger and a plate on ringing chords | "Feiticeira" |
  | **R03 Static Noise Wall** | Boosted, distorted again by CIPHER, then bit-crushed | "Elite" |
  | **R04 Sedated Phase Echo** | A slow phaser into a wobbling tape echo | "Rx Queen" |
  | **R05 Siren Octave Squeal** | The pedal takes your note up an octave, boosted | "Street Carp" |
  | **R06 Hushed Tape Lullaby** | A clean through a worn cassette, a soft chorus | "Teenager" |
  | **R07 Desert Wail Lead** | A boosted lead, a long echo and a hall | "Knife Party" |
  | **R08 Grinding Ring Sweep** | CIPHER's ring modulator rising and falling over two bars | "Korea" |
  | **R09 Night Drive Chorus Clean** | A wide chorus, echoes bouncing side to side, a hall | "Passenger" |
  | **R10 Haunted Swell Clean** | Volume swells (the pedal) into a tape echo and a cathedral | "Change (In the House of Flies)" |
  | **R11 Slow Build Reverse Wash** | Echoes played backwards, into a long hall | "Pink Maggit" |
  | **R12 Turntable Cuts** | HAVOK's scratches on the six map keys: touch the pad between riffs | Frank Delgado's turntables |
  | **R13 Sunken Freeze Pad** | Every frequency held (CIPHER), a tape echo, a hall | Frank Delgado's keys and samples |
  | **R14 High Drone Shimmer** | A shimmer an octave up ringing over your chords | The seven-string's extra high drone string |
  | **R15 Throbbing Vibe Clean** | A uni-vibe pulse, a short echo, a room | The album's woozy cleans |

  - **What's documented:**
    - Terry Date produced it with the band;
    - Stephen Carpenter told Premier Guitar he played a standard-scale seven-string, tuned like his six-strings plus an extra high string that rings like a drone;
    - Frank Delgado's keyboards, samples and turntables fill out the sound.
  - **The sounds are our reading.** I found nothing reliable on the guitar effects: gear guides disagree with each other on the amps and pedals. Every rig and song link is my guess. **I couldn't listen to the album or the rigs here.** Tell me which are off and how.
  - **R05 squeals from the toe** (the pedal at the heel is your note), and **R10 swells from the heel**, so rock it back first. **R12 plays only while you touch HAVOK's pad** (or a MIDI pad, CC 92).
- **The PRESETS page** has a Bank R button.
- **Tests:** bank R goes through the shared album-bank checks (names free of song titles, each rig doing what its tags say, levels within 6 dB).

## 0.78.0

- **An eleventh album bank, bank Q: 15 rigs inspired by the guitar sounds on Sleep Token's *Take Me Back to Eden*** (2023), picked for its effects. **Cleans, effects and leads**: the heavy riffs are your amp capture's job, and the rigs keep the amp and cab you have loaded. It's an atmospheric record, so the rigs lean on chorus, shimmer, reverse reverb, CIPHER and GLITCH. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **Q01 Velvet Chorus Clean** | A lush, chorus-soaked clean and a plate | "Chokehold" |
  | **Q02 Ritual Swell Pad** | Volume swells (the pedal) into a shimmer and a cathedral | "The Summoning" (its ritual build) |
  | **Q03 Neon Synth Pulse** | CIPHER's resonant filter plucked open every sixteenth, wide | "Granite" |
  | **Q04 Liquid Phase Clean** | A slow, deep phaser on a clean, a hall | "Aqua Regia" |
  | **Q05 Sub Octave Drop** | An octave below your riff, for the drops | "Vore" |
  | **Q06 Soaring Shimmer Lead** | A boosted lead, a shimmer rising out of each note, a long echo | "Ascensionism" |
  | **Q07 Soft Tape Clean** | A clean through a gently wobbling cassette | "Are You Really Okay?" |
  | **Q08 Glitch Stutter Break** | The sound cut and re-sequenced on the sixteenths | "The Apparition" |
  | **Q09 Triplet Tremolo Clean** | A tremolo in triplet eighths, for the trap feel | "DYWTYLM" |
  | **Q10 Rainfall Delay Clean** | Echoes bouncing side to side, a hall | "Rain" |
  | **Q11 Warm Jazz Solo** | Smooth compression, a light boost, a plate: a warm solo tone | The album's jazz-like solo |
  | **Q12 Spectral Halo Pad** | Every frequency held and fading, into a spectral reverb | "Take Me Back to Eden" |
  | **Q13 Formant Choir Swell** | CIPHER's formant sweeping slowly through the vowels, into a cathedral | The album's choral moments |
  | **Q14 Reverse Bloom Clean** | A reverse reverb swelling in behind each note, a slow chorus | "Euclid" |
  | **Q15 Wide Octave Synth Lead** | An octave above, doubled side to side, an echo | The album's synth leads |

  - **What's documented:**
    - Vessel is credited with production, guitar, bass, keyboards and synthesizers;
    - Carl Bown co-produced and engineered it;
    - reviewers hear chorus-soaked cleans, long ambient passages, a jazz-like solo, and electronic, R&B and trap touches beside the heavy parts.
  - **The sounds are our reading.** I found nothing published on the guitar effects. The heavy tone is widely said to be an amp-modelling plugin, but the band hasn't confirmed it. Every rig and song link is my guess. **I couldn't listen to the album or the rigs here.** Tell me which are off and how.
  - **Q02 swells from the heel.** The pedal starts half way, so rock it back first.
- **The PRESETS page** has a Bank Q button.
- **Tests:** bank Q goes through the shared album-bank checks (names free of song titles, each rig doing what its tags say, levels within 6 dB).

## 0.77.0

- **A tenth album bank, bank P: 15 rigs inspired by the guitar sounds on Static-X's *Wisconsin Death Trip*** (1999). **Cleans, effects and leads**: the riffs are your amp capture's job, and the rigs keep the amp and cab you have loaded. Several use CIPHER, which suits the album's industrial, machine-like sound. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **P01 Evil Disco Chop** | CIPHER's sequencer chops your riff on the sixteenths (two on, two off) | "Push It" |
  | **P02 Ring Noise Lead** | A boosted lead, ring-modulated and bitcrushed: industrial noise | "I'm with Stupid" |
  | **P03 Sixteenth Synth Pulse** | A resonant filter plucked open every sixteenth, like a sequenced synth | "Bled for Days" |
  | **P04 Robot Riff Voice** | Your riff through CIPHER's vocoder | "I Am" |
  | **P05 Machine Tremolo Clean** | A hard sixteenth tremolo on a clean, a plate | "Love Dump" |
  | **P06 Graveyard Drone Swell** | Volume swells (the pedal) into a reverse reverb and a shimmer | "Otsego Undead" |
  | **P07 Hypno Flange Riff** | A hypnotic flange on the riff | "The Trance Is the Motion" |
  | **P08 Glitched Riff Sequence** | Your riff cut and re-sequenced on the sixteenths | "Sweat of the Bud" |
  | **P09 Quasar Squeal Accent** | An octave squeal on the pedal for accents | "Fix" |
  | **P10 Haunted Radio Clean** | A clean through an old phone line, with static | "Wisconsin Death Trip" (its eerie samples) |
  | **P11 Spectral Wash Clean** | Every frequency held and fading, into a spectral reverb | "Stem" |
  | **P12 Frozen Echo Clean** | A cold, clear clean, a dotted-eighth echo and a hall | "December" |
  | **P13 Pitch Dive Riser** | CIPHER's pitch shifter falling from an octave up to an octave down each bar | The album's samples and noises |
  | **P14 Fast Phase Riff** | A fast phaser on the riff | The album's industrial textures |
  | **P15 Synth Octave Lead** | An octave above, boosted, chorused wide, an echo | Koichi Fukuda's leads and programming |

  - **What's documented:**
    - produced by Ulrich Wild in about eight weeks;
    - Wayne Static's guitars recorded through his Marshall Valvestate VS100 head (Wild says so in an interview);
    - Koichi Fukuda on lead guitar and programming;
    - the band's own term for its sound, "evil disco": heavy riffs locked to samples and machine-like drums.
  - **The sounds are our reading.** I found nothing published on the album's guitar effects, so every rig and song link is my guess. **I couldn't listen to the album or the rigs here.** Tell me which are off and how.
  - **With the pedal:**
    - **P06** swells from the heel;
    - **P09** is your note at the heel and the squeal at the toe.

    The pedal starts half way, so rock it to the heel first.
- **The PRESETS page** has a Bank P button beside Bank O.
- **Tests:** bank P goes through the shared album-bank checks (names free of song titles, each rig doing what its tags say, levels within 6 dB).

## 0.76.0

- **CIPHER stage 5, the last: MACROS and a bank of factory rigs.** CIPHER now has everything in the Infiltrator 2 manual we planned in five stages.
  - **MACROS (the new MACRO page):** eight knobs, each moving any number of others at once, as the manual describes.
    - **To set one up:** pick a macro with its key, pick a knob under **TARGET**, and press **ADD**. Each line has its own **DEPTH** (how far its knob moves at the macro's top, either way) and **CURVE** (straight, early or late).
    - **The display** lists what the picked macro moves, with a bar showing how far each knob is moved right now. Click a line to edit it; **REMOVE** and **CLEAR** take lines out.
    - **What a macro can move** (the manual's list): each slot's main knob, knobs 1 and 2, ENV AMOUNT, RATE, MOD AMOUNT, GLIDE, STEREO, GAIN and MIX, and the master's DRIVE, TONE, COMPRESS, output GAIN and MIX.
    - **NAME:** rename a macro (up to 16 letters); the name shows on its key and knob.
    - **Your knobs keep their own settings.** A macro moves them only while the sound is made, so turning it back to 0 puts everything back where it was.
    - **Your DAW can automate the macros**, and they're saved with rigs and projects, as are the assignments and names. Undo covers them.
    - **New for guitar:** the expression pedal can play **MACRO 1** (EXPRESSION ASSIGN: **Cipher Macro 1**). One rock of the pedal can open a filter, bring in a delay and push the drive at once.
  - **Bank O: 15 CIPHER rigs**, one idea each:

    | Rig | What it does |
    |---|---|
    | O01 Filter Pulse | A resonant filter pulsing in eighths; MACRO 1 (FILTER, also on the expression pedal) opens it |
    | O02 Pick Wah | Each pick sets off a quick wah sweep (audio retrigger) |
    | O03 Stutter Gate | The sequencer chops your playing in a sixteenth pattern |
    | O04 Talking Formant | The vowel sweeps A-E-I-O-U and back each bar |
    | O05 Half-Time Tape | Each quarter note played back at half speed, an octave down, under the dry |
    | O06 Beat Repeat Chop | The last sixteenth looped on the sequencer's beats |
    | O07 Pentatonic Arp | The pitch shifter stepping through an arpeggio, snapped to A minor pentatonic |
    | O08 Spectral Freeze Pad | Every frequency held and fading, into a spectral reverb |
    | O09 Robot Choir | Your playing shapes the vocoder's oscillator |
    | O10 Ring Siren | A ring modulator rising and falling every two bars |
    | O11 Comb Riser | A comb filter climbing over two bars |
    | O12 Phaser Swirl | A wide phaser, its two sides apart |
    | O13 Wobble Filter | A dual filter jumping in triplet eighths, glided into a wobble |
    | O14 Lo-Fi Radio Sweep | A narrow spectral band sweeping, like tuning a radio, then a lower sample rate |
    | O15 Ping-Pong Filter Echo | A high-pass sweep into eighth echoes bouncing side to side |

    These are **our presets**: the original's 600 belong to its makers. Each keeps your amp and cab. A test plays every one, checks it changes the sound, and keeps them all within 6 dB of each other.
- **What's ours:** the macro curve's law (x to the power 2^-2c), DEPTH as a share of each knob's whole travel, the 64-line limit, and the rigs.
- **I couldn't hear any of it here.** Tell me what sounds wrong, and which rigs need work.
- **Tests:**
  - a macro taking a Gain slot down exactly 6 dB, and the output GAIN up exactly 12 dB, while the knobs keep their settings;
  - the curve law;
  - the expression pedal playing MACRO 1;
  - assignments and names kept in rigs and projects, and undo;
  - bank O changing the sound and balanced.

## 0.75.0

- **CIPHER stage 4: the 14 spectral effects** (the Infiltrator 2 manual's "Spectral" list). Each slot can now take an **FFT** effect, which turns the sound into its frequencies, changes them, and turns them back:
  - **FFT Shift:** SHIFT moves every frequency up or down (+-2 kHz); SCALE spreads them out or squeezes them (x0.25 to x4).
  - **FFT Rotate:** shifts the whole spectrum and wraps it round (what goes off the top comes in at the bottom).
  - **FFT Twist:** turns the spectrum round inside a band (FREQ, TWIST, BANDWIDTH).
  - **FFT Mirror:** flips the spectrum inside a band (FREQ, BANDWIDTH): low becomes high.
  - **FFT Bandpass:** a brick-wall band (FREQUENCY, BANDWIDTH 0.1 to 8 octaves); outside it, more than 40 dB down.
  - **FFT Stretch:** slows the sound without changing its pitch (SPEED, TEMPO, CHAOS).
  - **FFT Scatter:** delays each frequency by its own random amount (LENGTH up to 1.5 s, FEEDBACK, RATE).
  - **FFT Cascade:** delays frequencies by how far they are from CENTRE, so the sound slides up or down (LENGTH, FEEDBACK).
  - **FFT Smear:** holds each frequency and lets it fade (LENGTH up to 2 s; CHAOS for a diffuse wash).
  - **FFT Reverb:** each frequency rings on (TIME 0.2 to 20 s; TONE: the highs die faster or ring longer).
  - **FFT Compress:** pushes every frequency towards one level, like a compressor with hundreds of bands (AMOUNT; TONE from pink to white).
  - **FFT Corrupt:** left of centre takes out the quietest frequencies, right the loudest; nothing at the centre (DECAY: low is glitchy).
  - **FFT Lofi:** the sound of a low-bitrate file: FACTOR keeps fewer and fewer frequencies (half way, a quarter; all the way, just the loudest), RANDOMISE picks some at random, SLOW holds the choice.
  - **FFT Spread:** smears each frequency over its neighbours (AMOUNT).
- **FFT SIZE (the mode keys): 512, 1024, 2048 or 4096.** Bigger sounds smoother but reacts more slowly. 2048 to start with.
- **Latency:**
  - **Each spectral slot delays the sound by its FFT size:** 2048 is about 43 ms at 48 kHz, and two spectral slots add up.
  - **PR7-G tells your DAW,** which lines everything up when it plays back. Latency changes when you add or remove a spectral slot, which some DAWs answer with a short gap (the original warns about the same).
  - **Playing live through it, you'll feel the delay.** Use 512 or 1024 there.
  - **Lined up inside CIPHER:** the dry sound for MIX, a slot's MIX and CLEAN BASS is delayed to match, so mixing never makes the sound hollow.
  - **No spectral slot, no delay.**
- **What's ours:** every spectral effect's workings, ranges and curves are our design, built to do what the manual says (it describes the effects in a line or two each). Specifically:
  - frequencies are tracked between frames so moved or held notes stay smooth;
  - Corrupt judges quiet and loud against the loudest frequency, over 60 dB;
  - the delayed effects remember 1.5 s.
- **CPU:** one spectral slot is a few percent of a core; ten at 4096 together about a quarter of one here.
- **I couldn't hear any of it here.** Tell me what sounds wrong and how.
- **Tests:**
  - **delay:** a click comes out exactly one frame later; the latency is reported (and added up for two slots); MIX with the delayed dry sound loses nothing;
  - **moving frequencies:** Shift (1 kHz to 1.2 kHz, SCALE x2), Mirror (800 Hz to 1.25 kHz), Rotate, Twist (inside the band only), Bandpass's brick wall;
  - **ringing on:** Smear, Reverb (longer with TIME), Scatter and Cascade continue after the note stops; Bandpass doesn't;
  - **the rest:** Stretch keeps the pitch; Compress pulls a loud and a quiet note together; Corrupt removes the quiet one or the loud one; Lofi drops the quiet one; Spread reaches the neighbouring frequencies.
- **Still to come, stage 5:** macros and factory rigs.

## 0.74.0

- **This release also carries 0.73.0 (CIPHER stage 2), which was never published:** GitHub's macOS build machine never started, so the release step was skipped. Stage 2 added 19 effects to CIPHER's slots:
  - **effects:** Comb, Phaser, Pitch Shift, Freq Shift, Ring Mod, FM, Distort and Decimate;
  - **time effects:** Delay, Reverb, Reflect, Vocoder, Loop, Stretch, Varispeed, Slow and Reverse;
  - **utilities:** Gate and Compress.

  The full notes are under 0.73.0 in the CHANGELOG.
- **CIPHER stage 3: the sequencer, retriggering, the second modulator and pitch snap** (from the Infiltrator 2 manual).
  - **The sequencer (the new SEQ page):** 32 steps, a row for each slot; the display becomes the grid.
    - Click or drag to light a slot's steps. With **SEQ ON**, a slot plays only on its lit steps; others pass the sound through (each slot fades in and out over 3 ms, so steps don't click).
    - **STEP** sets each step's length (1/4 to 1/64). **LOOP** and **TO** set the part that repeats, 2 to 32 steps; it follows the song's position, as the manual says.
    - Click a row's name to pick it, then **<** and **>** rotate its steps, **CLEAR** empties it, and **RANDOM** fills the loop at random.
    - The sequencer starts **off**. The original's starts on, but with no steps lit that would silence every slot.
  - **MIDI:** slots play while their note is held, in any octave: C for slot 1, C# for 2, and so on up to A for slot 10. With MIDI on, the notes are in charge rather than the sequencer.
  - **RETRIG (on each slot):**
    - **AUDIO:** a peak in your playing restarts the envelope;
    - **MIDI|SEQ:** a MIDI note, or the slot coming on in the sequencer, restarts it;
    - **RND:** each restart begins somewhere random;
    - **LOOP:** after a restart the envelope goes round (only the loop region, if you've set one); off, it plays once and waits.

    Drag the red **S** (START) along the top of the envelope, and the loop's edges along the bottom.
  - **The AUDIO TRIGGER** (SEQ page): LEVEL, FILTER (listen through a high-pass, say to catch the pick and not the bass), HYSTERESIS and HOLD-OFF. Their defaults (6 dB, 40 ms) are the ones in the manual's picture.
  - **The second modulator (on each slot):**
    - **MOD:** the **Audio Follower** (how hard you play) or **Envelope 2**, a second drawn envelope (the **ENV 1 / ENV 2** keys pick which one you draw);
    - **TO:** where it goes: the main knob, KNOB 1, KNOB 2, STEREO, GAIN or MIX;
    - **MOD AMT:** how much.

    The follower's ATTACK, HOLD, DECAY and GATE are on the SEQ page, with a meter. GLIDE smooths the follower too, as the manual says.
  - **PITCH SNAP:** ENV MOD's new **SNAP** key snaps the main knob to the notes of a **SCALE** in a **KEY** (both on the SEQ page). It works on the filters, EQ, Comb, FM, Loop, Pitch Shift and Vocoder, and the display shows the filter's note.
- **What's ours:**
  - the audio trigger and the follower are shared by all ten slots (the manual shows one panel for each);
  - the scale and key are shared too (the original sets them in each slot's envelope editor);
  - MIDI is read once per block, so its timing is within one block, typically 2 to 10 ms.
- **Rigs and projects** keep the sequence and every Envelope 2; rigs from 0.72.0 and 0.73.0 load and sound the same.
- **Tests:**
  - **the sequencer:** a slot silent on its lit steps and clean on the others, in time with the song; the loop region; the steps saved and reloaded;
  - **MIDI:** a slot playing only while its own note is held;
  - **retriggering:** the envelope waiting at START, restarting on a peak and on a note, playing once with LOOP off, staying in its loop region, and RANDOM START landing in different places;
  - **the second modulator:** the follower reading -12 dB as 0.8 and moving the main knob then falling back; Envelope 2 on GAIN taking off 6 dB;
  - **pitch snap:** onto A4, onto C major, onto a pentatonic interval, and a swept envelope landing only on notes;
  - the sequence and Envelope 2 kept in rigs and projects.

## 0.73.0

- **CIPHER stage 2: the time effects and the Gate and Compress utilities**, 19 new effects for its slots (inspired by Devious Machines' Infiltrator 2, from its manual). Each has its knobs named on the rack, and the envelope moves its main knob as with the filters.
  - **Comb:** a short delay with lots of feedback. SPEED (as a pitch), RESONANCE (the feedback), BRIGHTNESS.
  - **Phaser:** FREQUENCY, FEEDBACK, SPREAD; modes **TURBO** (the most notches), **DUO** (two), **INVERSE**.
  - **Pitch Shift:** a lo-fi granular shifter, as the manual describes it. SHIFT (+-24 semitones), GRAIN FREQ (low: echoey; high: tighter), JITTER (grains of varying length, wider stereo).
  - **Freq Shift:** moves every frequency by the same number of hertz (SHIFT, +-2 kHz).
  - **Ring Mod:** FREQUENCY, AMOUNT, CHARACTER (a purer sine to the left).
  - **FM:** FREQUENCY, CHARACTER (a pure sine at the centre, a saw to the left, a square to the right), AMOUNT.
  - **Distort:** the master drive's six curves as an effect (pick one with the MODE keys). DRIVE, HP before it, LP after it.
  - **Decimate:** a lower sample rate (FREQUENCY) and DIRT (how much of the aliasing and steps get through).
  - **Delay:**
    - **SYNC** (1/32 to 1 bar) or **FREE** (1 ms to 2 s); FEEDBACK; TONE (darker or brighter repeats);
    - the time glides, so moving it bends the echoes like tape;
    - **KIND** (the STEREO knob): STEREO, WIDE, PING-PONG, or the left echo at 1/4, 1/3, 1/2 or 3/4 of the right's time.
  - **Reverb:** TIME (0.2 to 20 s), TONE, HPF. Three types:
    - **REVERB:** a smooth room or hall;
    - **LO-FI:** turning TIME re-pitches what's ringing, as the manual says, and the tail is crushed;
    - **VOID:** a long diffuser, so it swells in slowly, and darker.
  - **Reflect:** early reflections for slapback or the start of a reverb. SIZE (1 to 60 m), ABSORB, FEEDBACK.
  - **Vocoder:** your guitar's tone shapes an internal oscillator. FREQUENCY (its pitch), FORMANT, RESONANCE, and CHARACTER on the STEREO knob (sawtooth, square, narrow pulse), as in the manual.
  - **Loop:** repeats the last part of the sound. FREE (FREQUENCY: stutters to buzzing pitches) or SYNC (1 bar down to 1/64); TEMPO (how often a new part is taken); SMOOTH (the crossfade at the join).
  - **Stretch:** slows a part of the sound without changing its pitch. SPEED, TEMPO, GRAIN RATE.
  - **Varispeed:** slows it like tape, so the pitch drops. SPEED, TEMPO; **FORWARD**, **FWD-REV** (backwards on the left half of the knob, forwards on the right) and **REVERSE**.
  - **Slow** and **Reverse:** full speed, 1/2, 1/4, 1/8 or 1/16, forwards or backwards. TEMPO.
  - **Gate:** THRESHOLD, HOLD, RELEASE, and HPF on the STEREO knob (the gate listens only to the higher sounds).
  - **Compress:** the master's four compressors in a slot (COMPRESS is the main knob, so an envelope can pump it; MIX gives parallel compression).
  - **TEMPO** follows the song's beats while it plays.
- **On the rack:**
  - the MODE keys show each effect's modes (the Distort's six curves, the Delay's SYNC and FREE...);
  - the STEREO knob takes the effect's name where it does something else (KIND, CHARACTER, HPF);
  - SLOT (on/off) moved to the second row.
- **What's ours.** The manual says what each effect does, not how. Every range, curve and size is our design, specifically:
  - the Reverb's network, the Reflect's echo pattern, and the Vocoder's 16 bands (100 Hz to 8 kHz);
  - the grain shapes, and how far each knob goes;
  - the Delay's echoes come on top of your sound (MIX turns them down), our reading of a delay in a chain;
  - Reverse and Varispeed play sound already heard, so right after you start they're silent until there's something recorded to play.
- **Slots set up in 0.72.0 sound the same.** Pan's modes now use the same mode keys as the new effects.
- **Memory:** each slot keeps 4 seconds of sound for these effects (about 15 MB in all).
- **CPU:** ten of the heaviest effects together take about 6% of one core here.
- **I couldn't hear any of it here.** Tell me what sounds wrong and how.
- **Still to come:**
  - **stage 3:** the sequencer, audio and MIDI retriggering, the audio envelope follower, and pitch snap;
  - **stage 4:** the spectral effects;
  - **stage 5:** macros and factory rigs.
- **Tests**, measuring what each effect does to the sound:
  - **spectrum:** the Comb's peaks, the Phaser's notches (TURBO more than DUO), the frequency shifter (1 kHz to 1.1 kHz with the other side 40 dB down), the ring mod's sum and difference, FM's sidebands, Pitch Shift up and down an octave, Distort's harmonics and HP, Decimate's alias;
  - **time:** the Delay's echo at 1/8 and its repeat, PING-PONG's sides, FREE's 100 ms, Reflect's early echoes, each Reverb type ringing longer with TIME;
  - **the rest:** the Vocoder (silence stays silent; the carrier's harmonics come out), the Loop repeating, Stretch keeping the pitch, Varispeed and Slow an octave down, Reverse keeping a steady note, Gate muting below its threshold, and Compress squeezing.

## 0.72.0

- **A new block: CIPHER, an envelope-controlled filter and multi-effect** (stage 1 of 5), inspired by Devious Machines' Infiltrator 2 (from the manual you sent). It's the last block in the signal chain, after HAVOK, with its own unit in the rack. It starts switched off: press **FX ON**.
  - **Ten slots in a row.** The keys along the top pick a slot (each key shows that slot's effect) or **MASTER**. Each slot has:
    - **TYPE**: the effect;
    - the **main knob** (cutoff, frequency, vowel, gain or position) and up to two more knobs (resonance, drive, width, Q...);
    - its own **envelope**, drawn on the rack's display, which moves the main knob.
  - **The envelope editor** (the display):
    - double-click to add a point, drag a point to move it, double-click a point to remove it;
    - drag the small dot between two points up or down to bend that line;
    - points snap to a grid of 16 across (hold SHIFT to move them freely);
    - **SHAPE** loads one of eight starting shapes;
    - a white line shows where the envelope is playing, and the title shows the main knob's value as it moves.
  - **How the envelope plays:**
    - **SYNC** on: once per **SPEED** (8 bars to 1/32, with dotted and triplet), locked to the song's position while it plays, as the original's PHASE LOCK does;
    - SYNC off: at **RATE** in hertz;
    - **ENV AMT**: how far it moves the main knob (left of centre moves it the other way);
    - **ENV MOD**: BOTH ways, only UP, or only DOWN;
    - **GLIDE** smooths steps, **STEREO** moves the left and right sides apart;
    - each slot also has **GAIN** and **MIX** (with the sound coming into that slot).
  - **The effects in stage 1:**
    - **Ladder** LP, BP and HP: a gentle curve with a resonant point; steepness 6, 12, 18 or 24 dB;
    - **Digital** LP, BP and HP: steeper and cleaner, a softer resonance; 6 to 24 dB;
    - **101** LP, BP and HP: the classic 24 dB filter with a resonance that sings (it whistles at the top) and DRIVE;
    - **Model-20** LP, BP and HP: a growling resonance and DRIVE; its steeper settings add a second resonant point lower down (the manual's "multiple resonant points");
    - **Notch** (with WIDTH), **Dual Filter** (two resonant edges, BANDWIDTH spreads them), **Formant** (VOWEL A-E-I-O-U, Q, SHIFT +-500 Hz);
    - **EQ**: Bell, Low Shelf, High Shelf (FREQUENCY, GAIN +-18 dB, Q);
    - **Gain** (envelope it for tremolo, ducking or chopping) and **Pan** (POSITION and WIDTH; PAN, BALANCE or ROTATE).
  - **MASTER:**
    - a **DRIVE** (Overdrive, Tube, Fuzz, Hard Clip, Foldback, Rectify; DRIVE and TONE), before the slots or after them (**FX > DRIVE**);
    - a **compressor**: **Squash** (fast and hard), **Maximizer** (smooth, with a limiter that keeps peaks under -0.5 dBFS), **Multiband** (three bands) or **Overkill** (three bands pulled up and down to one level, noise and all);
    - **CLEAN BASS**: below its frequency the sound passes untouched (**LISTEN** to hear just that part);
    - the output **GAIN** and **MIX**, with **MIX LAW** (-6, -3 or 0 dB at half way, as in the original's settings).
  - **What's ours, not the original's.** The manual describes what each part does, not how it sounds, so every filter curve, resonance, drive shape, compressor setting and range is our design to do what the manual says. Specifically:
    - the drive types' names (the manual names only Overdrive);
    - the compressors' thresholds, ratios and crossovers (200 Hz and 2.5 kHz);
    - the Maximizer doesn't look 3 ms ahead as the original does, so CIPHER adds no latency;
    - the formant vowels are typical speech-science values.
  - **I couldn't hear any of it here.** Tell me what sounds wrong and how.
  - **Saved with your rigs and projects:**
    - every knob is a normal parameter, so your DAW can automate it;
    - the drawn envelopes are saved with rigs and projects too;
    - undo takes back a drawing, one step per drag.
  - **Still to come:**
    - **stage 2:** the time effects (comb, phaser, pitch, frequency shifter, ring mod, FM, distort, decimator, delay, reverb, reflect, vocoder, loop, stretch, varispeed, slow, reverse) and the utilities Gate and Compress;
    - **stage 3:** the 32-step sequencer, audio and MIDI retriggering, and the audio envelope follower;
    - **stage 4:** the spectral effects;
    - **stage 5:** macros and factory rigs.
- **Tests:** for every filter, what it does to the sound:
  - the low-passes pass the lows and cut above the cutoff, each steeper setting cutting more;
  - the high-passes and band-passes keep the right part of the sound;
  - resonance peaks at the cutoff, the Ladder's gentler than the 101's;
  - DRIVE adds harmonics;
  - the notch's depth, the Formant's vowels, and the EQ's gain to within half a dB;
  - Gain and Pan, the envelope sweeping a filter, the song lock, ENV MOD, GLIDE and STEREO;
  - each compressor squeezing loud and quiet together, and the Maximizer's ceiling;
  - CLEAN BASS and the mix laws;
  - extreme settings staying finite;
  - envelopes surviving rigs, projects and undo, and the panel following the slot you pick.

## 0.71.0

- **A ninth album bank, bank N: 15 rigs inspired by the guitar sounds on 30 Seconds to Mars' self-titled debut** (2002). **Cleans, effects and leads**: the heavy riffs are your amp capture's job, and the rigs keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **N01 Pulsing Synth Riff** | Your riff chopped on the sixteenths, loud to near silent, like a gated synth | "Capricorn (A Brand New Name)" (riffs under pounding synths) |
  | **N02 Horizon Delay Clean** | A clean with a dotted-eighth echo bouncing side to side, a hall | "Edge of the Earth" |
  | **N03 Planetary Drone Lead** | A lead with an octave below and above your note, boosted, a long echo | "Fallen" (first called "Jupiter") |
  | **N04 Countdown Phase Riff** | A slow, deep phaser over your amp | "Oblivion" |
  | **N05 Dark Ritual Flange** | A slow, deep, resonant flange in a dark room | "Buddha for Mary" (reviewers call it the record's darkest song) |
  | **N06 Reflective Shimmer Clean** | A shimmer rising out of each note, a hall | "Echelon" (reviewers call it the reflective one) |
  | **N07 Orbit Pan Clean** | Your note circling slowly from side to side, a plate | "Welcome to the Universe" |
  | **N08 Piano Partner Clean** | A soft clean with an octave above, to sit with a piano | "The Mission" (Bob Ezrin's piano) |
  | **N09 Starfield Swell** | Volume swells (the pedal) into a long echo and a cathedral | "End of the Beginning" |
  | **N10 Long-Haul Echo Lead** | A boosted lead with a long tape echo that keeps going | "93 Million Miles" |
  | **N11 Wide Thrust Riff** | Your riff as two guitars, one each side | "Year Zero" |
  | **N12 Robot Choir Lead** | The talk box shaping your lead into vowels (the pedal opens the mouth) | The record's synth voices |
  | **N13 Distant Transmission** | Your guitar through a radio, with static and an echo | The record's space theme |
  | **N14 Envelope Synth Lead** | An envelope filter that opens with how hard you pick, for a synth-like lead | Jared Leto playing guitar and synth |
  | **N15 Weightless Texture** | Your notes scattered into floating fragments in a big space | The record's space-rock atmosphere |

  - **What's documented:**
    - produced by Bob Ezrin and Brian Virtue with the band, recorded in rural Wyoming in 2001 and early 2002;
    - a space-themed concept record: reviews hear heavy riffs under pounding synths, and one calls it Tool's take on Pink Floyd's *The Dark Side of the Moon*;
    - Jared Leto on guitar and synth, Solon Bixler on extra guitar; Ezrin's piano on "The Mission" and "Welcome to the Universe";
    - "Fallen" began as a demo called "Jupiter"; reviewers call "Buddha for Mary" the darkest song and "Echelon" the reflective one.
  - **The sounds are our reading.** I found nothing published on the album's guitar effects or gear, so every rig is my idea of how a guitar could sit in each song, and most song links are guesses. **I couldn't listen to the album or the rigs here.** Tell me which are off and how, or which songs have the parts you're after.
  - **With the pedal:** **N09 swells from the heel.** **N12** is a talk box on the pedal (heel "oo", toe "ee").
- **Tests:**
  - bank N goes through the shared album-bank checks;
  - "Pulsing Synth Riff" checks the note really is chopped (more than 15 dB between loud and quiet moments);
  - "Planetary Drone Lead" checks the octave below is there.
- **The PRESETS page** has a Bank N button beside Bank M.

## 0.70.0

- **The noise gate is now called BASTION** (it was SENTRY). TC Electronic already sells a noise gate pedal called the Sentry, and we keep other makers' product names off our effects.
  - **Only the name changes.** It sounds and works exactly as before: it listens to your clean guitar and cuts after the amp, cab and EQ, so echoes and reverb ring on. GATE, HOLD, RELEASE and KEY are where they were, on the COMP / GATE panel.
  - **Your rigs and projects keep their settings.** Rigs and projects store each setting under a fixed internal ID, and those IDs keep the old name, so nothing has to be converted.
  - **In your DAW's automation list** the controls now read "Bastion Gate", "Bastion Hold", "Bastion Release" and "Bastion Key". Automation you already recorded still works, because the DAW finds a control by its ID, not its name.
  - **The name check:** before picking BASTION I searched for noise gate pedals and plugins with each candidate name and found none called Bastion. That was a web search, not a trademark search, so it's a good sign but not a guarantee.

## 0.69.0

- **An eighth album bank, bank M: 15 rigs inspired by the guitar sounds on Cold's *13 Ways to Bleed on Stage*** (2000). **Cleans, effects and leads**: the drop-tuned rhythm is your amp capture's job, and the rigs keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **M01 Haunted Arpeggio Clean** | A haunted clean arpeggio: a slow wide chorus, an eighth echo, a dark plate | "Just Got Wicked" |
  | **M02 Dark Chorus Clean** | A dark, lush dual-chorus clean, a hall | "She Said" |
  | **M03 Sparse Verse Clean** | A sparse, dry verse clean, firm and close | "No One" |
  | **M04 Doom Phase Lead** | A doomy lead: boosted, a slow phaser, a dark echo | "End of the World" |
  | **M05 Whisper Tremolo Clean** | A soft, trembling clean, a plate | "Confession" |
  | **M06 Warped Tape Clean** | A tape-worn clean through a wobbling cassette | "It's All Good" |
  | **M07 Spinning Calliope Clean** | An octave above your note through a fast rotating speaker, like a circus organ | "Send in the Clowns" |
  | **M08 Narcotic Haze** | A drowsy haze: a slow chorus, a reverse reverb swelling in behind each note | "Same Drug" |
  | **M09 Bitter Lead** | A bitter, singing lead: boosted, a dotted-eighth echo, a plate | "Anti-Love Song" |
  | **M10 Hex Flange Riff** | A deep, resonant flange over your amp | "Witch" |
  | **M11 Industrial Grit Chop** | Stutters on the song's grid with a bitcrushed edge, as programming might cut up a guitar | The album's programmed, industrial touches ("Sick of Man") |
  | **M12 Space Echo Pad** | A rising shimmer and a long echo in a big space | "Outerspace" |
  | **M13 Wounded Swell** | Volume swells (the pedal) into a tape echo and a big hall | "Bleed" |
  | **M14 Bell Tone Clean** | A bell-like clean to sit with piano: an octave above, bright and even, a plate | Scooter Ward's piano and keys |
  | **M15 Twin Guitar Spread** | Your part as two guitars, one each side | Kelly Hayes and Terry Balsamo's two guitars |

  - **What's documented (credits and reviews):**
    - Kelly Hayes on guitar, with Terry Balsamo brought in for this album;
    - Scooter Ward gave up guitar to concentrate on vocals, keyboards and piano;
    - Chris Vrenna is among those credited (producer credits differ between sources);
    - reviewers hear it as cleaner-sounding than the band's debut.
  - **Almost everything else is our reading,** as much as any bank so far: I found nothing published on the album's guitar effects, so every song link is my guess at where each sound fits. **I couldn't listen to the album or the rigs here.** Tell me which are off and how, or which songs have the parts you're after.
  - **M13 swells from the heel.**
  - **M11 follows the tempo,** tapped or the DAW's.
- **The PRESETS page's bank list** has room for one more row (banks N and O); after that it needs another change of layout.
- **Tests:** bank M goes through the shared album-bank checks.

## 0.68.0

- **Fixed: shifting two octaves up wasn't clean.** At or near two octaves up, the pitch shifter could leave your original note leaking through at about -21 dB, with the shifted note weak. It only happened there; an octave and smaller were always fine.
  - **What it affected:** QUASAR's **14 Up 2 Octaves** program (bank E's notes suggested it for a higher squeal), the FILTER / PITCH shifter's INTERVAL at +24, and anything else asking for a full two-octave rise.
  - **Why:** going up two octaves, the shifter races through its buffer three samples per sample. When it jumped back to find a matching waveform, it could land so close to the end that it ran out of room halfway through its 8 ms cross-fade. It was then held there, playing the guitar at its own pitch.
  - **The fix:** a jump now always leaves room for a full cross-fade. This only changes anything above about +16 semitones (or below about two octaves down), so octaves, fifths, dives, the shimmer delay, HAVOK and GLITCH sound exactly as before.
  - **A new test** checks the shifter from two octaves down to two up, steady or gliding into the shift: the shifted note must be at least 20 dB above any of the original left over. It fails on 0.67.0 at two octaves up and passes now.
- **A seventh album bank, bank L: 15 rigs inspired by the guitar sounds on Rage Against the Machine's *Evil Empire*** (1996). Mostly **effects and leads**, with a clean: the rhythm is your amp capture's job, and the rigs keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **L01 Two-Octave Stack Lead** | Your line two octaves up, doubled wide as if multi-tracked, boosted | "Year of tha Boomerang" (its lead: heavily multi-tracked Whammy parts two octaves up) |
  | **L02 Parked Wah Scratch** | The wah parked fully down (a fixed, nasal peak) with the end of every sixteenth cut, as if flicking the pickup selector: rub the muted strings | "Bulls on Parade" (the scratch solo: the pickup selector as a kill switch, the wah fully down) |
  | **L03 Two-Octave Pedal Shriek** | QUASAR two octaves up on the pedal: heel your note, toe the shriek | The album's Whammy squeals |
  | **L04 Octave Harmony Riff** | An octave above and below your riff at once | The album's Whammy octave harmonies |
  | **L05 Toggle Kill Stutter** | The kill-switch stutter alone, every sixteenth, in time | The kill-switch trick (no one song) |
  | **L06 Graphic Boost Lead** | A solo lifted by an EQ pedal: the mids pushed, the level up | Morello's EQ pedal used as a solo boost |
  | **L07 Slow Phase Riff** | A riff through a slow phaser | The phaser on his short pedal list |
  | **L08 Jet Flange Riff** | A jet flange on a riff | The flanger on his board |
  | **L09 Runaway Echo Swirl** | Short repeats fed back until they run away, for noises between riffs | His delay used for noises (no one song) |
  | **L10 Scratched Chord Slap** | A scratched chord doubled by a short slap | "People of the Sun" (built on a repeated scratch across a power chord) |
  | **L11 Wah Sweep Lead** | A wah lead on the expression pedal | "Down Rodeo" |
  | **L12 Siren Dive** | QUASAR two octaves down on the pedal: heel your note, toe a siren dive | "Snakecharmer" |
  | **L13 Whole-Step Pedal Bend** | QUASAR a tone up on the pedal, for bends no string could make | "Tire Me" |
  | **L14 Muted Clean Pulse** | A dry, firm, muted clean | "Wind Below" |
  | **L15 Radio Static Riff** | Your guitar as if through a talk-radio broadcast, with static | "Vietnow" (its talk-radio theme) |

  - **What's documented:**
    - Morello's own words: the same few pedals from the start, "a wah, a Whammy, a delay, and a phaser", plus an EQ pedal as a solo boost and a flanger (gear guides name a Crybaby, a DigiTech WH-1, a Boss DD-2, a DOD FX40B and an Ibanez flanger);
    - the "Year of tha Boomerang" lead: multi-tracked Whammy parts two octaves up;
    - the "Bulls on Parade" scratch: the pickup selector as a kill switch while rubbing the strings, the wah fully down;
    - "People of the Sun": built on a repeated scratch across a power chord;
    - the Whammy makes his squeals and octave harmonies.
  - **The rest is our reading:** L11-L15's song links are my guesses. **I couldn't listen to the album or the rigs here.** Tell me which are off and how.
  - **With the pedal:** rock it to the heel before playing **L03, L12 and L13** (QUASAR programs). It starts half way, which is part of the way up or down. **L11** is a wah on the pedal.
  - **Bank E's "Wah Scratch Chop"** is the pedal-wah version of the "Bulls on Parade" scratch; L02 parks the wah as on the record.
- **Tests:**
  - bank L goes through the shared album-bank checks;
  - "Two-Octave Stack Lead" checks a 220 Hz note comes out at 880 Hz with the original gone;
  - each QUASAR pedal rig is your note at the heel and the interval at the toe (this is the test that found the two-octave fault).

## 0.67.0

- **A sixth album bank, bank K: 15 rigs inspired by the guitar sounds on Tool's *Ænima*** (1996). **Cleans, effects and leads**: the rhythm is your amp capture's job, and the rigs keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **K01 Flanged Delay Clean** | A clean through a slow flanger into a digital delay, as a compact flanger and delay on a board | "Forty Six & 2" (the clearest example of the album's turn to pedals) |
  | **K02 Swirl Flange Riff** | A riff swirling through a deeper, resonant flange, over your amp | "Forty Six & 2" (a heavier reading) |
  | **K03 Clean Repeat Echo** | A clean with a quarter-note digital echo, a little room | "Pushit" (the other clear example) |
  | **K04 Shaver Buzz Drone** | A buzzing hum, as if a shaver were held to the strings: HAVOK's ring modulator held on low (X tunes it) | "Pushit" (its humming intro, said to be an Epilady shaver) |
  | **K05 Bowed Sustain Swell** | A bowed, endless note: swell it with the pedal (a volume pedal), squeezed to sustain, a long echo, a hall | "Third Eye" (its opening, said to be an EBow) |
  | **K06 Long Haze Clean** | A long, hazy clean for slow builds: a dotted echo and a cathedral, ducked | "Third Eye" (its long build) |
  | **K07 Bass Head Lead** | A biting, gritty lead, boosted into your amp, a slap, a room | "Eulogy" |
  | **K08 Tense Verse Clean** | A tense, dry verse clean: firm compression, a short slap | "Stinkfist" |
  | **K09 Arpeggio Chorus Clean** | Clean arpeggios with a gentle chorus, an eighth echo, a plate | "H." |
  | **K10 Rumble Noise Wash** | A wash of rumbling noise: grains from your playing through a noisy radio, a big space | "(-) Ions" |
  | **K11 Crackle Phone Line** | Your guitar thin and crackling, as on an answering machine | "Message to Harry Manback" |
  | **K12 Skipping Record** | A skipping record: eighth-note slices caught and repeated unevenly, on the song's grid | "Useful Idiot" |
  | **K13 Doom Fuzz Lead** | A heavy, doomy fuzz lead with a dark echo | "Ænema" |
  | **K14 Rotating Waltz Clean** | An octave below your note through a slow rotating speaker, like a fairground organ | "Intermission" |
  | **K15 March Tremolo Chop** | A hard tremolo cutting every sixteenth, in time with the song, over your heavy amp | "Die Eier von Satan" |

  - **What's documented:**
    - on this album Adam Jones (with Justin Chancellor) turned to effects pedals for variation, with "Forty Six & 2" and "Pushit" the clearest examples (Andertons);
    - his board from then lists a Boss DD-3 delay and a Boss BF-2 flanger (Equipboard, from his tech's board video);
    - a mid-'70s Marshall Super Bass was the sole amp through this album.
  - **Said, not confirmed:** forum posts quoting an old interview say the hum at the start of "Pushit" was an Epilady shaver on the strings (K04), and that "Third Eye" opens with an EBow (K05).
  - **The rest is our reading:** the song links for K06-K15 are my guesses at where each sound fits. **I couldn't listen to the album or the rigs here.** Tell me which are off and how.
  - **With the pad and pedal:**
    - **K05 swells from the heel.**
    - **K04's buzz** is tuned by HAVOK's X.
    - **K12 and K15 follow the tempo,** tapped or the DAW's.
- **Tests:**
  - bank K goes through the shared album-bank checks;
  - "March Tremolo Chop" checks that across a held note the level swings by more than 20 dB, sixteenths apart.

## 0.66.0

- **A fifth album bank, bank J: 15 rigs inspired by the guitar sounds on Sevendust's *Next*** (2005), the album PR7-V's bank Q is built on. **Cleans, effects and leads**: the drop-tuned rhythm is your amp capture's job, and the rigs keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **J01 Champion Lead** | A soaring lead: boosted, a ducking dotted-eighth echo, a hall | "Hero" |
  | **J02 Fragment Arpeggio Clean** | Compressed clean arpeggios, a gentle chorus, an eighth echo, a plate | "Pieces" |
  | **J03 Scar Noise Accent** | Your riff breaking up into a wave of noise: pieces dropped out or caught in short loops | "Ugly" |
  | **J04 Echo Throw Accent** | A note thrown into a big quarter-note echo that keeps going after it stops, thinned and roughened | "Silence" (a guitar answer to Morgan's delayed scream, which PR7-V's Q04-Q06 do for the voice) |
  | **J05 Hushed Verse Clean** | A soft, close clean, a faint chorus, a plate | "Silence" (its verses) |
  | **J06 Abandoned Swell** | Volume swells (the pedal) into a tape echo and a big hall | "Desertion" |
  | **J07 Wired Texture** | An electronic edge: a cloud of grains through a radio band | "Never" (reviewers note its electronic effects) |
  | **J08 Crimson Phaser Clean** | A dark, slowly phased clean in a dark room | "Shadows in Red" (on some editions) |
  | **J09 Fallen Octave Lead** | A lead with an octave above it, boosted | "Failure" |
  | **J10 Faith Chorus Clean** | A big clean with a wide dual chorus, a quarter echo, a hall | "See and Believe" |
  | **J11 Living Soul Lead** | A soulful, warm singing lead: boosted, a slap, a plate | "This Life" |
  | **J12 Farewell Clean** | A soft clean with a slow tape echo and a long hall | "The Last Song" |
  | **J13 Fifth Harmony Lead** | Twin guitars in harmony: a fifth above every note, mixed in under your line | The album's two guitarists (no one song) |
  | **J14 Wall Takes Spread** | Your part as two guitars, one each side | The album's two rhythm guitars |
  | **J15 Soul Wah Lead** | A soulful wah lead on the expression pedal | The band's soulful leads (no one song) |

  - **What's documented:**
    - John Connolly plays lead (and produced the album);
    - Sonny Mayo, formerly of Snot, plays rhythm (some credits swap them), on the first album after Clint Lowery left;
    - the guitars are drop-tuned;
    - reviewers note the electronic effects on "Never".
  - **Little more is published about the guitars, so this bank is mostly our reading:** the song links for J01-J03, J05-J06 and J08-J12 are my guesses at where each sound fits. **I couldn't listen to the album or the rigs here.** Tell me which are off and how.
  - **J04 is the guitar's version of the delayed scream.** If PR7-V's Q04-Q06 get tuned to the record once you've picked the closest, I can match J04 to it.
  - **J06 swells from the heel.**
  - **J15's wah starts half way,** because the pedal does.
  - **J13's harmony is a fifth,** which sits in any key; a third would need the song's key.
- **Tests:**
  - bank J goes through the shared album-bank checks;
  - "Echo Throw Accent" checks that after a short note the echoes carry on clearly, within 15 dB of the note and more than 20 dB above the same rig with DELAY off.

## 0.65.0

- **A fourth album bank, bank I: 15 rigs inspired by the guitar sounds on Periphery's *Periphery III: Select Difficulty*** (2016). **Cleans, effects and leads** again: the extended-range rhythm is your amp capture's job, and the rigs keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **I01 Center Counterpoint Lead** | The centre guitar's lead between the rhythm parts: gated tight, boosted, a tempo-locked dotted-eighth echo, a plate | The album's three-part writing (two rhythm guitars left and right, the centre one on a lead or counterpoint) |
  | **I02 Locked Echo Clean** | A compressed clean with crisp, tempo-locked eighth-note echoes and a hall | Misha Mansoor's precise, tempo-locked digital delay on the album |
  | **I03 Twin Takes Spread** | Your part as two double-tracked guitars, one each side | The album's double-tracked rhythm guitars, left and right |
  | **I04 Glassy Arpeggio Clean** | Compressed and bright, a light chorus, dotted-eighth echo, plate | "Marigold" |
  | **I05 String Section Swell** | Volume swells (the pedal) with a wide dual chorus and a big hall, to sit with strings | The album's orchestral moments |
  | **I06 Synth Layer Pad** | An octave above, smeared into grains, a rising shimmer and a cathedral | "Lune" (its thick synth layers) |
  | **I07 Legato Echo Lead** | A fluid lead squeezed for sustain, boosted, a quarter echo and a hall | "The Price Is Wrong" (its leads) |
  | **I08 Octave Glide Lead** | A lead with an octave above gliding with it | "Prayer Position" |
  | **I09 Stop-Start Chop** | Sixteenth-note stutters on the song's grid, gated tight, over your heavy amp | "Motormouth" |
  | **I10 Bright Chorus Clean** | A bright, poppy clean with a lush stereo chorus | "The Way the News Goes..." |
  | **I11 Bloom Lead** | A lead that blooms into space: a long dotted-quarter echo and a cathedral | "Absolomb" |
  | **I12 Flanged Bridge Clean** | A slow, wide flange on a clean, a room | "Habitual Line-Crosser" |
  | **I13 Reverse Shimmer Outro** | Notes swelling in backwards from a reverse reverb, a shimmer behind | "Lune" (its ending) |
  | **I14 Dive Accent** | QUASAR's six-octave dive on the expression pedal: heel your note, toe down to a rumble | "Flatline" |
  | **I15 Sparkle Compressed Clean** | A sparkling, evenly squeezed clean, top lifted, a little chorus, a small plate | "Catch Fire" |

  - **What's documented:**
    - the three-part writing, with two double-tracked guitars left and right and the centre one on a lead or counterpoint (Misha Mansoor to Jackson Guitars);
    - recording through Fractal Axe-Fx units;
    - Misha's pedals on the album included a Free The Tone Flight Time delay (precise and tempo-locked) and a noise gate;
    - the album's orchestral moments;
    - "Lune"'s thick synth layers (reviews).
  - **The rest is our reading, the most of any album bank so far:** no source I could reach says how individual songs' guitars were treated, so the song links for I04 and I07 to I15 are my guesses at where each sound fits. **I couldn't listen to the album or the rigs here.** Tell me which are off and how, or which songs have the parts you're after.
  - **With the expression pedal:**
    - **I05 swells from the heel.**
    - **I14:** rock to the heel before you play. The pedal starts half way, which is three octaves down.
  - **I01 and I09 use the gate:** they switch on the COMP / GATE stomp with the compressor out of the way.
- **Tests:**
  - bank I goes through the shared album-bank checks;
  - "Dive Accent" plays your note untouched at the heel and has dived away from it at the toe.

## 0.64.0

- **A third album bank, bank H: 15 rigs inspired by the guitar sounds on Linkin Park's *Hybrid Theory*** (2000). As before, it's **cleans, effects and leads**: the drop-tuned rhythm is your amp capture's job, and the rigs keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **H01 Chopped Grid Riff** | Your riff cut into sixteenths and grabbed back in stutters, on the song's grid, as if rearranged on a computer | "Points of Authority" (Brad's riff, chopped and rearranged by Mike Shinoda on the computer) |
  | **H02 Broken Signal Riff** | The same idea, rougher: the riff broken up, pieces dropped, reversed or looped | "Points of Authority" (a second reading) |
  | **H03 Harmonic Chime Verse** | Ringing harmonics: a firm, bright clean, light chorus, dotted-eighth echo, plate | "In the End" (Brad's verse harmonics) |
  | **H04 Turntable Answer** | HAVOK's scratch programs on the stab, on the six map keys: touch the pad (or a MIDI pad) to scratch | Joe Hahn's turntables ("With You", "Forgotten") |
  | **H05 Needle Drift Texture** | A dusty cloud of grains from your guitar, through a warbling cassette, in a reverse-swelling space | "Cure for the Itch" (Joe Hahn's instrumental) |
  | **H06 Hazy Verse Clean** | A slow, wide chorus, a quarter echo and a hall, ducked | "Crawling" (its verses) |
  | **H07 Picked Intro Clean** | A close, present clean, a short slap, a small room | "A Place for My Head" (its picked intro) |
  | **H08 Phone Band Riff** | A thin, far-away part through a phone band | "Papercut" (its thin, filtered figures) |
  | **H09 Wide Layered Takes** | Two extra "takes" either side of your part | The album's guitars, layered from several takes panned left and right |
  | **H10 Octave Line Lead** | A single-note line with an octave above, boosted into your amp | "Runaway" (its melodic lines) |
  | **H11 Soft Swell Pad** | The pedal as a volume pedal, into a long echo and a hall | "Pushing Me Away" (its quiet guitars) |
  | **H12 Dotted Echo Lead** | A melodic lead with a ducking dotted-eighth echo and a hall | "One Step Closer" (its single-note line) |
  | **H13 Bitcrushed Hook** | Your guitar crushed to a few bits, as if sampled from a record | "With You" (built on a sample) |
  | **H14 Reverse Riser** | Every note echoing back in reverse, swelling into the next part | The album's electronic transitions |
  | **H15 Filter Sweep Riff** | An envelope filter opening with each pick, so the part sounds processed | "By Myself" (its processed textures) |

  - **What's documented:**
    - the "Points of Authority" riff was Brad's, chopped and rearranged on the computer by Mike Shinoda so much that Brad learnt his own part back from it (Kerrang's oral history, via fan transcriptions);
    - Brad plays the verse harmonics on "In the End";
    - the heavy guitars are several takes panned left and right;
    - Joe Hahn's turntables run through the record, and "Cure for the Itch" is his;
    - the gear: a PRS CE24 into a Mesa/Boogie Dual Rectifier, a noise suppressor, probably a compressor, drop tunings.
  - **The rest is our reading, more than in bank G:** no source says how the other songs' guitars were treated. **I couldn't listen to the album or the rigs here.** Least sure: H08, H10, H12 and H15 (which song does what is a guess). Tell me which are off and how.
  - **With the pad and pedal:**
    - **H04 scratches only while you touch HAVOK's pad** (or a MIDI pad, CC 92).
    - **H11 swells from the heel.**
    - **H01, H02 and H04 follow the tempo,** tapped or the DAW's.
- **The PRESETS page's bank list is now two columns** (ALL BANKS across, then two banks to a row), with room for about eight more banks.
- **Tests:**
  - bank H goes through the same album-bank checks;
  - "Chopped Grid Riff" changes between 15% and 90% of a phrase's 50 ms moments, so it really chops rather than just passing the riff through;
  - the scratch-rig test now counts H04, which also scratches the stab.

## 0.63.0

- **A second album bank, bank G: 15 rigs inspired by the guitar sounds on Korn's self-titled debut** (1994). Like bank F, it's all **cleans, effects and leads**: the detuned seven-string rhythm is your amp capture's job, and the rigs keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **G01 Box Amp Dissonance** | A small, boxy amp: lows and highs cut away, a nasal middle, a little grit, a small room (best on a clean capture) | "Blind" (the dissonant chord, through an old Silvertone amp built into its case) |
  | **G02 Warped Chorus Clean** | A creepy, warbling chorus, deep and quick enough to go seasick | Munky's chorus pedal, on his board since this album |
  | **G03 Bar-Behind Bend Echo** | Your phrase played back a bar later on the other speaker (a one-bar ping-pong echo), with a light boost | "Ball Tongue" (Head's bent noise, with Munky "about a bar behind him", left to right) |
  | **G04 Harmonic Howl Lead** | A feedback-like howl: an octave above every note, boosted and squeezed so it sustains | "Ball Tongue" (the noises made "with feedback or ... super-high up on the fretboard") |
  | **G05 Tight Muted Clean** | Super-clean and tightly muted: firm, fast compression, a touch of top, completely dry | "Faget" (the middle section) |
  | **G06 Reverse Tape Swell** | Swells that play backwards: the pedal is a volume pedal into a reverse echo, with a soft hall | "Fake" (guitar swells on tape, flipped over: "a violining sort of effect") |
  | **G07 Sampled Horn Stab** | Guitar like a sampled hip-hop horn: QUASAR's brass envelope opening with each pick | "Clown" (going for the horns hip-hop producers sampled) |
  | **G08 High Note Shriek** | An aggressive high note: boosted, upper mids pushed, a short slap (the wiggle is your fretting hand) | "Lies" (Head's "aggressive high note", not a Whammy) |
  | **G09 Machine Grid Chop** | Rigid, drum-machine industrial: each sixteenth chopped at its end, a metallic flange | "Helmet in the Bush" (written with a drum machine, "very Ministry-esque") |
  | **G10 Haunted Flange Clean** | A slow, resonant, drifting flange on a clean, in a dark room | Head's flanger, and the album's haunted cleans ("Daddy") |
  | **G11 Sludge Bend Lead** | A sludgy bending lead: thick fuzz, a slow phaser, a dark echo | "Predictable" (Alice in Chains' *Dirt*-style bending) |
  | **G12 Dread Vibe Clean** | A slow, deep uni-vibe and a dark spring: a throbbing, uneasy clean | The album's creepy cleans |
  | **G13 Spiral Jam Echo** | A wide chorus into a long, repeating tape echo and a big hall, for drawn-out endings | "Daddy" (its improvised last two minutes) |
  | **G14 Pipe Drone Octave** | An octave below your note, doubled wide and sustained, for droning chords | "Shoots and Ladders" (playing along with bagpipes) |
  | **G15 Funk Phase Riff** | A funky riff through a vintage phaser, a touch of grit | The box of '70s pedals at the studio, and the band's funk grooves ("Need To") |

  - **What's documented, mostly from Munky's own track-by-track (MusicRadar, 2015):**
    - the "Blind" chord through a Silvertone amp built into its case;
    - no Whammy pedal until *Follow the Leader*: the noises are feedback or very high notes;
    - "Ball Tongue"'s bar-behind, left-to-right answering noise;
    - the super-clean muted section of "Faget";
    - the flipped-tape swells on "Fake";
    - Head's high note on "Lies";
    - the drum-machine origin of "Helmet in the Bush";
    - the Alice in Chains influence on "Predictable";
    - the bagpipes on "Shoots and Ladders";
    - the improvised end of "Daddy".
  - **Also documented:**
    - Munky's chorus pedal, which he says has been on his board since the first album;
    - Head's flanger (gear lists);
    - the studio's box of '70s pedals.
  - **The settings are ours,** and **I couldn't listen to the album or the rigs here.** Least sure:
    - **G07:** whether "Clown"'s horn idea was on guitar at all;
    - **G12 and G15:** they follow the album's general feel rather than one part;
    - **G14:** a drone to play with, not a copy of anything on the record.

    Tell me which rigs are off and how.
  - **Set TUNING in PITCH** if you're on a six-string: the album is a seven-string tuned down a whole step (low A).
  - **G06 swells from the heel** (the pedal is a volume pedal).
  - **G03's echo** follows the tempo, tapped or the DAW's: a bar at the song's tempo.
- **The PRESETS page has a Bank G button.** **The bank list is now full:** the next album bank needs it laid out in two columns.
- **The album-bank test now checks every album bank the same way:**
  - ambient tails;
  - dry rigs;
  - that the effects change the sound;
  - the octave rigs (above or below);
  - balance;
  - song-title words in rig names.

  For bank G it also checks that "Bar-Behind Bend Echo" answers a bar later, on one side, at nearly the note's level, with nothing in between.

## 0.62.0

- **A new bank of 15 factory rigs, bank F, inspired by the guitar sounds on Spiritbox's *Eternal Blue*** (2021), the first album bank for PR7-G. As you asked, it's all **cleans, effects and leads**: the heavy rhythm tone is your amp capture's job, and like every factory rig these keep the amp and cab you have loaded. Inside the plugin each rig is named for its sound; here is what inspired each one:

  | Rig | What it does | Inspired by |
  |---|---|---|
  | **F01 Dawn Shimmer Intro** | Ambient clean: a soft chorus, octave-up shimmer on the echoes, a big ducked cathedral | "Sun Killer" (its clean opening) |
  | **F02 Aching Chorus Lead** | Singing lead: a light boost into your amp, a dotted-eighth echo that ducks under the notes, a hall | "Hurt You" (the melodic lead over the chorus) |
  | **F03 Wasp Stutter** | Sixteenth-note stutters grabbed from what you play, on the song's grid when your DAW plays | "Yellowjacket" (its glitchy, chopped parts) |
  | **F04 Peak Swell Pad** | Volume swells: the expression pedal is a volume pedal, into a rising shimmer and a cathedral | "The Summit" (its swelling, airy guitars) |
  | **F05 Bare DI Clean** | The very dry, DI-like clean: firm compression, lows trimmed, top lifted, no echo or room | "Secret Garden" (the verses) |
  | **F06 Blooming Chorus Clean** | The clean opened out wide: lush stereo dual chorus, eighth echo, bright plate | "Secret Garden" (the chorus) |
  | **F07 Glass Octave Lead** | Glassy lead with an octave above your note, a short echo and a plate | "Silk in the Strings" (its high melodic lines) |
  | **F08 Calm Water Haze** | Hazy clean: a wide dual chorus, a drifting tape echo and a cathedral, both ducked | "Halcyon" |
  | **F09 Machine Dream Texture** | The guitar as an electronic pad: a cloud of grains through a warbling cassette, a big digital space | "We Live in a Strange World" (its electronic textures) |
  | **F10 Riff Squeal Bend** | QUASAR an octave up on the expression pedal: heel your note, toe the squeal | "Holy Roller" (the squealing riff accents) |
  | **F11 Ring Mod Shriek** | HAVOK's ring modulator and filter held on: a metallic, noisy shriek (move X and Y to retune it) | "Holy Roller" (its noisy, inharmonic stabs) |
  | **F12 Tide Ping-Pong Clean** | Dotted-eighth echoes bouncing side to side, a gentle chorus, a big hall | "Eternal Blue" (its cleans) |
  | **F13 Ocean Lead** | A soaring lead thrown into space: boosted, a long echo and hall that bloom in the gaps | "Eternal Blue" (its leads) |
  | **F14 Layered Ambience Wall** | A wall of ambience, as if five or six cleans were stacked: extra takes either side, an octave above, shimmer, cathedral | "Constance" |
  | **F15 Orbit Arpeggio** | Circling clean arpeggio: a slow phaser, tight sixteenth echoes, a hall | "Circle With Me" |

  - **What's documented:**
    - the album's guitars were recorded with amp-sim plugins;
    - most songs have five or six layers of guitar ambience, the most on "Constance" (F14 stacks layers for that reason);
    - the "Secret Garden" verses are a very dry clean, close to a bare DI (F05).
  - **The rest is our reading, not the record's settings,** built from how sounds like these are commonly made. **I couldn't listen to the album or the rigs here.** The ones I'm least sure of:
    - **F03:** which parts of "Yellowjacket" are actually stuttered;
    - **F10 and F11:** how the "Holy Roller" squeals are made. Live, it's said (on a forum, not by the band) to be a ring-mod / whammy / noise preset, which is why there are two readings;
    - **F07:** the lead for "Silk in the Strings".

    Tell me which rigs are off and how, and I'll adjust them.
  - **With the expression pedal:**
    - **F10:** rock to the heel before you play. The pedal starts half way, which is half an octave up.
    - **F04:** swell from the heel.
  - **Levels:** balanced so switching between them doesn't jump, within 6 dB of each other on a test note. The leads' boost pushes your amp, so with a high-gain capture they may come out a little louder than the cleans; adjust RIG LEVEL to taste.
- **The PRESETS page has a Bank F button**, and your own rigs can be filed in bank F too.
- **A new test** plays every bank F rig and checks it:
  - the ambient rigs still ring a second after the note;
  - the dry clean is silent after it;
  - the octave lead adds the octave above;
  - the squeal is your note at the heel and the octave at the toe;
  - the effects rigs change the sound;
  - all are within 6 dB of each other;
  - no rig name uses a word from a song title.

## 0.61.0

**SENTRY: a new noise gate, inspired by the Fortin Zuul+.** The gate on the COMP / GATE stomp is rebuilt from the Zuul+ manual.

- **It listens to your clean guitar, and cuts after the amp.** This is the pedal's "4 cable method" with its KEY IN: SENTRY hears the guitar straight from the input, before PITCH, the drive and the NAM amp, so a fuzz or high gain can't hold it open with their hiss. It cuts in the amp's effects loop, after the amp, cab and graphic EQ, so it silences their hiss too. MOD, DELAY and REVERB come after it, so your echoes and reverb tails ring on when it closes.
- **The pedal's controls:**
  - **GATE:** how loud you need to play to open it. This is the old gate's THRESHOLD, so your rigs keep their setting.
  - **HOLD:** keeps it open through short pauses (0 to 500 ms).
  - **RELEASE:** how long it fades from open to fully closed once HOLD is over (5 ms to 2 s, as a smooth fade).
  - **KEY:** Clean (listens to the guitar, the default) or Self (listens to what it cuts, like the pedal without its key cable).
- **Our choices** (the manual gives no numbers):
  - the knobs' ranges;
  - it opens in half a millisecond, so your pick attack isn't softened;
  - it closes 4 dB below GATE, so it doesn't flutter on notes that sit right at the edge;
  - it waits for the amp's delay, so it opens exactly when the amp's sound does.
- **Rigs saved before** keep their GATE. RELEASE starts at the old gate's 120 ms, and HOLD at 20 ms. Because SENTRY now also cuts the amp's hiss, a rig's gate may sound tighter than before.
- On the COMP / GATE panel the gate's section is now **SENTRY** (GATE, HOLD, RELEASE, KEY). It still works only while the COMP / GATE stomp is on.
- Tests check:
  - hold and release times;
  - the 4 dB hysteresis;
  - opening within a millisecond;
  - the key waiting for the amp's latency;
  - that a fuzz's hiss holds a gate listening to itself open, while SENTRY on Clean stays shut;
  - that delay echoes ring on after SENTRY closes.

## 0.60.0

**PR7-G now opens dark, compact and ready to play.**

- **Two finishes, renamed.** Pearl Black is now **Obsidian**, and Pearl White + Neon is now **Aurora**. Pearl White (with chrome rings) is gone. Both have black keys and knobs in neon pink-to-orange rings.
- **Obsidian is the default.** If you had chosen Aurora, PR7-G keeps it. If you were on Pearl White, or had never picked a finish, it opens in Obsidian. Choose in SETTINGS > FINISH.
- **The rack opens hidden.** Every PR7-G window now opens without the rack (the strip under the floor unit with the selected block's display and controls), so the window starts smaller. SHOW RACK, or clicking a block in the signal chain, opens it as before. Each window has its own: showing the rack in one PR7-G doesn't change another, and it isn't remembered between openings.
- **The expression pedal starts half way** (it started heel down). Saved projects keep the pedal where you left it. With the pedal on OFF, as it is until you assign it, this changes nothing in the sound; assigned to VOLUME, half way is -12 dB.

## 0.59.0

**A new look for Pearl Black and Pearl White + Neon: black keys in neon rings.** Before, those two finishes had pink-to-orange keys and knobs. Now the keys and knobs are black, as on Pearl White, and the pink-to-red-to-orange sits round them instead, so the colour frames each control rather than filling it.

- **The keys:** the four footswitches, the AMP / CABINET / RIG buttons and the small keys (UNDO, REDO, BYPASS, TUNER, MUTE, TAP, SAVE, SAVE AS..., the EQ's ON and FLAT, the expression arrows) are black. Their rims are the neon gradient, lit along the top and darker at the front like the chrome they replace.
- **The knobs:** RIG LEVEL and PRESENCE are black, and their glowing ring now runs pink to red to orange too (a little brighter than the keys' rims, as it's a light).
- **The expression pedal:** the tread is black rubber with the gradient in its ribs (before, it was the gradient with dark ribs).
- **The key labels** (UNDO, REDO, TUNER...) stay in the unit's ink, white on Pearl Black, dark on White + Neon.
- **Pearl White is unchanged** (checked pixel by pixel against 0.58.2; the only difference is the TAP light, which blinks with the beat).
- SETTINGS > FINISH describes the new look.

## 0.58.2

- **The screens' shadows look as they did before 0.58.1.** 0.58.1's CPU fix keeps each screen's soft drop shadow as a saved picture instead of working it out every time. In a few places that saved picture came out fainter, so the thin dark line under the screen's metal frame was up to a fifth lighter: under the AMP screen, and under the small LEVEL readouts. There were two causes:
  - **It was saved at double size and shrunk to fit**, which softened its edge. It's now made exactly the way the drawing toolkit (JUCE) makes a shadow, so it comes out the same.
  - **The drawing toolkit draws a saved picture at the strength of the last colour used.** The faceplate draws its half-transparent INPUT meter just before the AMP screen, so the shadow came out faded. It's now always drawn at full strength.
- **Checked pixel by pixel against 0.58.0:** every block's panel (all 14), in all three finishes, matches to within 2 parts in 255, rounding you can't see. 0.58.1 differed by up to 55. The only larger differences are the TAP light blinking and the MOD waves moving, which differ between two pictures of the same version too.
- **Still light on the CPU:** with the window open and idle it measures 4.8% of a core, the same as 0.58.1.

## 0.58.1

**Much lighter on the CPU with the window open.** The plugin's sound processing was never the problem (with every effect off it takes well under 1% of a core); the window was. It redrew far more than it needed to, many times a second, even while nothing changed.

- **The rack unit at the bottom** (the faceplate showing the selected block) redrew itself completely 30 times a second, including its glowing edges, which are blurs and slow to draw. It now redraws only when something it shows changes: a setting (the whole unit), or a meter or a moving display (only the display, beside the knobs). Its chassis is kept as a picture for those display updates.
- **The HAVOK panel** redrew itself, and everything behind it, 30 times a second. It now redraws only when the pad, the program or the recorder changes.
- **The LED screens' shadows** are worked out once per size instead of every time a screen is drawn.
- Measured here with the window open and nothing happening (software drawing on Linux, which is slower than Windows, so expect lower numbers on your machine): **from about 91% of a core to about 5%**; with HAVOK open, from 49% to 5%. With DELAY, MOD or GLITCH open *and switched on*, their display still moves (the running light, the wave, the steps), about 17% here (it was over 91%).
- The sound is unchanged, and the window looks the same: the full unit is drawn exactly as before (checked pixel by pixel against 0.58.0); a display updated on its own differs from it by at most 1 step in 255.
- New tests: the faceplate draws nothing while idle, only its display for meters and animations, and all of it for a setting change; and a display redrawn on its own matches the whole unit drawn at once. Two hidden benchmarks measure the CPU of the sound processing (`[cpu]`) and of the open window (`[uicpu]`).

## 0.58.0

- **HAVOK's scratching: more stabs, and the factory rigs on them.** STAB, the distorted chord, scratches best: its hard front edge is what the crossfader cuts bite on.
  - **Four new sounds** in the scratch programs' SOUND list (added at the end, so your saved rigs keep theirs):
    - **STAB (DROP D):** a D power chord, as in drop-D tuning.
    - **STAB (LOW B):** a B power chord, tuned right down like a 7-string or a low-tuned guitar.
    - **STAB (SHORT):** shorter, brighter and punchier.
    - **GRIT (LOW NOTE):** one low D and its octave, driven harder.
  - All eight sounds are matched in level, so switching sound doesn't jump the volume.
  - **The nu-metal factory rigs now scratch stabs:** **B11 Nu-Metal Turntable** has CHIRP on STAB (CHORD), and B12, now **Stab Transformer** (it was Laser Transformer), has TRANSFORMER on STAB (DROP D). **B13 Stab Scribble** stays on STAB (CHORD). Projects and favourites saved with Laser Transformer find it under its new name.
  - Like the first four sounds, these are our own synthesized sounds, not samples from real records.

## 0.57.0

- **HAVOK: nu-metal DJ scratching.** Eight new programs after the KP1's 60, our own (the original has no scratch programs), for the aggressive turntable sound of late-90s and early-2000s nu-metal.
  - **61 to 67, scratch patterns in time with the song:** BABY (back and forth), CHIRP (cut in the middle of each stroke), TRANSFORMER (fast crossfader chops), FLARE (the fader clicked shut mid-stroke), TEAR (out in one move, back in two), CRAB (quick finger taps on the fader) and SCRIBBLE (tense, tiny, fast wiggles). Touch the pad, or send MIDI CC 92 from a footswitch, and the DJ joins in.
    - **X:** how fast, one back-and-forth every 1/2, 1/4, 1/8, 1/16 or 1/32 note at your DAW's (or the tapped) tempo. While the DAW plays, the moves land on the song's grid. The display shows the rate.
    - **Y:** how loud the scratching is.
  - **68 SCRATCH MANUAL, played by hand:** the record follows your hand across the pad, with a platter's little lag (modelled on the "Vinyl Break" scratch in Korg's KC KAOSS PAD manual). Your hand grabs the record where it is, as a hand on a real record does. Y is the crossfader: low on the pad cuts the sound.
  - **SOUND, what's on the record:** AHH (a shouted vocal "ah"), LASER (a tone, the classic sound to scratch), NOISE (a breathy burst) and STAB (a distorted power chord). These are our own synthesized sounds, matched in level. They aren't samples from real records, which are other people's recordings.
  - Your playing passes underneath, untouched; the scratching sits on top.
  - **Three factory rigs** with a scooped, gated metal distortion (Abyss) and the scratching ready on HAVOK: **Nu-Metal Turntable** (B11, CHIRP on the vocal), **Laser Transformer** (B12) and **Stab Scribble** (B13). Their PROGRAM MAP keys hold the other moves.
  - **Our design throughout:** the patterns, the sounds, the stroke length and the lag. They're our versions of the classic scratch moves, not copies of any DJ's playing.
- HAVOK's program list is now 68 long. Programs 1 to 60 are unchanged, so saved rigs and projects keep theirs.

## 0.56.0

- **HAVOK: a new X/Y touch pad effect, the last block in the chain.** It's our own design, inspired by the original Korg Kaoss Pad (the KP1). Play it by clicking and dragging on the pad in the rack's display: the effect sounds while you touch the pad, and stops when you let go.
  - **Taken from the KP1's manual:**
    - All 60 programs, with their names, what X (left to right) and Y (bottom to top) control on each, and the manual's playing hint ("Rub slowly", "Tap with snare drum"...). They're filters, wahs, distortions, phasers, flangers, pitch shift, tremolo, delays and tape echoes, reverbs and gate reverbs, ring modulators, 3D pan, vibrato and step effects, and the sample/play programs 51 to 60.
    - **HOLD:** the effect stays where you last touched, as if your finger were still on the pad.
    - **The display:** the program number, or, while you touch the pad, where you're touching as 1.1 (bottom left) to 9.9 (top right), 5.5 in the centre. With HOLD on, it shows the held position.
    - **PROGRAM MAP keys 1 to 6:** press one for its program; hold it for two seconds to store the program you're on there. Stored with HOLD on, it keeps the held position too.
    - **Sample/play (51 to 60):** press REC to record a phrase (up to 6 seconds), press it again to stop, then touch the pad to play it back. Depending on the program, X sets the loop length, plays it forwards or backwards like a scratch, or stretches it without changing the pitch. Programs 54 to 56 start recording by themselves when sound comes in (AUTO REC); 57 and 58 keep your playing under the phrase. Changing program erases the phrase, as on the original.
    - **When you let go**, filters, distortion and modulation go straight back to the dry sound. Delays and reverbs stop taking in sound but ring out, so tapping the pad on one note sends only that note into the echo.
  - **Ranges from Korg's KC KAOSS PAD plugin manual:** the filter sweeps from about 6 Hz to 21.7 kHz, the flanger's delay up to 50 ms, the ring modulator up to 12 kHz, pitch shift ±24 semitones (two octaves each way), the REVERB program's time from 0.2 to 10 seconds, and the LFOs up to 32 Hz.
  - **Our guesses**, as neither manual says: how every program actually sounds (filter slopes, drive curves, the fixed delay times, reverb sizes, LFO shapes), the level balance between programs, the longest phrase the sampler records, the AUTO REC threshold, and how SPECIAL ECHO (we play the repeats backwards) and STEP MODULATION (random pitch steps) work.
  - **MIDI:** a MIDI X/Y pad or a hardware Kaoss Pad plays HAVOK on the controllers the original sends: CC 12 for X, CC 13 for Y, CC 92 for touch. Your DAW can also record X, Y and Touch as automation.
  - **In rigs:** the program, HOLD, the pad's position and the PROGRAM MAP keys are saved with each rig. Touch isn't, because it's where your finger is.

## 0.55.0

- **CYCLONE: a new rotary speaker, replacing MODULATION's old Rotary type.** It's our own design, inspired by the Neo Instruments Ventilator II, which simulates a model 122 rotary speaker cabinet. MOD and MOD 2 both have it.
  - **Taken from the pedal's manual:**
    - The rotor speeds: FAST SPEED and SLOW SPEED set both rotors, the bass drum turning a little slower than the treble horn. The defaults are an average 122's: fast horn 6.8 Hz and drum 6.5 Hz, slow horn 0.8 Hz and drum 0.76 Hz.
    - How long they take to change speed (ACCELERATION). At its default the horn takes about 1 s to speed up and 1.6 s to slow down, and the heavy drum about 5.5 s either way.
    - The 800 Hz split between horn and drum, and the stereo pair of mics on the horn with one mic on the drum.
    - What every control does: SLOW / FAST, STOP (the rotors brake to a stop facing forward), BALANCE, DRIVE (the cabinet's valve amp, level-matched), MIX / DIST LO and HI (the first half mixes each rotor in, the second half moves its mics back for less wobble), MODE (GIT 1 neutral, GIT 2 brighter, KEY the 122's speakers) and LEVEL.
  - **Our guesses**, as the manual doesn't say: the drive's curve, how strongly the sound swings as the rotors turn, the horn and drum sizes for the pitch wobble, the speaker and GIT 2 curves, BALANCE's range, and the curve of the expression pedal's speed sweep.
  - **On the rack:** a ROTORS page (FAST, STOP, FAST SPEED, SLOW SPEED, ACCEL) and a TONE page. The display shows both rotors turning, with their real speeds.
  - **Playing it live:**
    - **Hold footswitch 3** to switch between SLOW and FAST; a tap still turns MOD on and off.
    - **CYCLONE SPEED** on the expression pedal sets the speed, from SLOW SPEED at the heel to FAST SPEED at the toe, with the rotors catching up as a real cabinet's do.
  - **Your saved rigs and projects** that used the old Rotary come in as Cyclone, set as close as it goes: its speed becomes SLOW or FAST at that speed, and its MIX and DEPTH set the MIX / DIST knobs. It won't sound identical. The factory rigs Rotary Spin, Soaring Fuzz Solo and Slow Rotary Clean are set up for it.
- A block's controls now show for the TYPE you've picked the moment its panel opens, not a moment later.

## 0.54.0

- **GRAPHIC EQ: the fader lights now light up like the PR7's other keys.** While the EQ is on, the light on each fader's cap (all nine bands and LEVEL) is the same bright neon bar as the lit ON key, with its white-hot core and glow. Before, it was a thin pink line that looked the same whether the EQ was on or off.
  - While the EQ is off they show the dim red of an unlit key, so the faders also tell you at a glance whether the EQ is working.
  - They follow ON however it changes: a click, the stomp, a rig or the DAW's automation.
  - In every finish (Pearl White, White + Neon, Pearl Black) the caps stay black, so the dim light stays visible on them too.

## 0.53.1

- **SHOW RACK no longer makes the window too big.** In Cubase, showing the rack made the whole plugin about 12% bigger, running it off the right and bottom of the screen.
  - The cause: the plugin asked Cubase for the taller size while still giving it the rack-hidden window's limits and shape. Cubase checks every new size against those, so it "corrected" the size to a bigger one.
  - Now the new shape and limits go in first, then the size, so the window is exactly the width it was, only taller.
- **The window stays on the screen.** The DAW keeps the window's top left corner where it is, so the window grows downwards when the rack opens. If the full-width window wouldn't fit below where it is, it's made narrower, just enough to fit. Hiding the rack again goes back to your width.
  - To get the rack at full size, drag the window up and widen it from its corner.

## 0.53.0

- **HIDE RACK:** a button at the top right of the SIGNAL CHAIN strip hides the rack when you're not editing an effect, for a smaller, cleaner window.
  - The SIGNAL CHAIN moves up under the floor unit and the window gets shorter by the rack's height. It keeps its width, so the floor unit stays the same size.
  - **SHOW RACK** (the same button) brings it back, and so does clicking a block in the SIGNAL CHAIN, which opens the rack on that block. Footswitches don't open it.
  - It's remembered on this computer, like the finish: every PR7-G you open afterwards starts with the rack shown or hidden, the way you left it.
  - The PRESETS and SETTINGS pages fit the shorter window too.

## 0.52.0

- **THE RACK, stage 2: the GRAPHIC EQ rebuilt for the rack, at full size** (as on PR7-V). In 0.51.0 it sat in a screen on the rack at about four-fifths size; now it's on the unit's face like every other block, and nothing on the rack is scaled down.
  - **The nine faders:** evenly spaced, as on a hardware graphic EQ, with LEVEL a little apart. Each value is on a small screen above its fader and each frequency is stamped under it, in the finish's ink.
  - **A printed red dB scale** and a 0 dB line across the faders.
  - **The keys:** ON is the unit's key with a light stripe, FLAT is a key, and PRESETS is on a screen.
  - **The display shows the EQ's curve** across its whole width.
  - The faders are the real ones (same settings, automation and undo).

## 0.51.0

- **THE RACK, stage 1 of 2** (as on PR7-V): the faceplate, the block's controls and EXPRESSION ASSIGN are now **one wide rack unit** under the floorboard, the "brain" for the floorboard processor.
  - **Left: the block's display.** Only its screens and meters, since the real knobs are right beside it:
    - Classic's needle fills the display;
    - Daybreak's gain reduction and the drive's INPUT level are big LED bars with their dB reading;
    - the delay's repeats, the reverb's shape and the modulation's wave each have their TIME, DECAY or RATE readout beside them;
    - PITCH's voices are LED columns, with TUNING beside them.
  - **Middle: the block's real controls, at full size.** They're the same controls as before (same settings, automation and undo), drawn as the unit's own parts:
    - its big knobs, each value on a small screen;
    - lists on screens;
    - switches as small keys with a light stripe;
    - names stamped in the finish's ink.

    Every block fits in one row, so there are no pages. A control that doesn't apply (another TYPE's, TIME while synced) leaves the face rather than greying out.
  - **Right end: EXPRESSION ASSIGN**, behind its own printed red line.
  - **GRAPHIC EQ** is one of the unit's keys, top right.
  - **The GRAPHIC EQ sits in a screen on the rack for now**, a little smaller (about four-fifths). Stage 2 rebuilds it for the rack at full size, with its curve as the display.
  - In all three finishes.

## 0.50.0

- **Halo replaces Face Fuzz:** a fuzz modelled on the germanium Fuzz Face of 1966-68 (the round fuzz pedal of early Hendrix and Gilmour), with **its whole circuit solved as it is**, part for part from the published schematic. It takes Face Fuzz's place in the MODEL list, so rigs and projects that used Face Fuzz now get Halo.
  - **What changed:** Face Fuzz was a generic fuzz (a gain stage and a lopsided clipper). Halo is the real two-transistor circuit: the 100k that both biases the transistors and feeds back, the 1k FUZZ pot with 22 uF on its wiper, the 2.2 uF input and the split 470 + 8.2k output load. Nothing in it is a clipper: the fuzz comes from the transistors themselves.
  - **The guitar is part of the circuit.** The original's input is very low impedance, so it loads your guitar; a 6k pickup's resistance is modelled in front of it.
  - **The transistors:** germanium, the AC128 kind, with a gain of 100 (the originals used hand-picked parts of about 80 to 120), germanium's leakage, and their limited speed.
  - **What we measured:**
    - At rest it sits exactly where the circuit's analysis says: 0.61 V, 0.41 V and 5.4 V at the three points that matter.
    - FUZZ adds about 23 dB of gain for a quiet note.
    - Played hard it's saturated, so FUZZ barely changes its level, as on the pedal.
    - It clips unevenly: a strong 2nd harmonic.
    - It **cleans up as you pick softer**: a light touch is almost clean (harmonics 50 dB down); a hard one is full fuzz.
    - Its input thins the lowest bass a little.
  - **Controls:** DRIVE is its FUZZ. The original has only FUZZ and VOLUME, so **there's no TONE**: it's hidden for Halo, and LEVEL stands in for VOLUME. LEVEL 0 dB matches your guitar at FUZZ noon.
  - **Its faceplate** reads HALO / GERMANIUM FUZZ, with FUZZ and LEVEL.
  - **The two factory rigs that use it** (Slow Rotary Clean, with Halo waiting on footswitch 2, and Fuzz Echo Solo) keep their settings. Halo sits at the same level Face Fuzz did (within about 3 dB), so they weren't rebalanced. They now sound like the real circuit; they lose Face Fuzz's TONE, which the original never had.
  - **What isn't modelled:**
    - the pickup's inductance;
    - temperature (real germanium drifts with it);
    - a tired battery;
    - your guitar's volume knob raising the source resistance. Its volume is already in the recording, so Halo cleans up with how hard you play, not with that knob's position.
  - It solves the circuit 8 times per sample's worth of audio, so it costs about as much CPU as the other circuit-modelled drives.

## 0.49.0

- **Our own names, in place of trademarks, artists and song titles.** The faceplates show effect names in big letters, so these needed to be ours. **Only the names changed: every effect sounds exactly as before, and your rigs and projects load as they did.**
  - **Effects:**
    - Whammy-Wah (FILTER / PITCH) is now **Quasar**;
    - Uni-Vibe (MODULATION) is now **Nebula**;
    - Dimension Chorus (MODULATION) is now **Prism**.
  - **Expression pedal:** PITCH / WHAMMY is now **PITCH BEND**, and WHAMMY-WAH is now **QUASAR**.
  - **Quasar's programs:** 02 Classic Wah, 03 Classic Wah 2, 07 Wah Auto Sens and 10 Wah Auto Attack (were "Cry ...").
  - **Factory rigs:**

    | Was | Now |
    |---|---|
    | Leslie Spin | Rotary Spin |
    | Dimension Clean | Prism Clean |
    | Machine Gun Vibe | Nebula Lead |
    | Whammy Lead | Quasar Lead |
    | XP Wah Crunch | Quasar Wah Crunch |
    | Brownface Trem | Vintage Amp Trem |
    | Killing Solo (RATM) | Octave Squeal Solo |
    | Bulls Scratch (RATM) | Wah Scratch Chop |
    | Numb Solo (Floyd) | Soaring Fuzz Solo |
    | Us and Them (Floyd) | Slow Rotary Clean |
    | Run Like Hell (Floyd) | Galloping Delay |
    | Money Solo (Floyd) | Fuzz Echo Solo |
    | Jambi Talk Box (Tool) | Heavy Talk Box |
    | Show Me the Way (Frampton) | Warm Talk Box |

  - **Nothing breaks:** a project saved with one of these rigs loaded shows its new name and still knows which rig it is, and factory rigs you'd starred stay starred.

## 0.48.0

- **FACEPLATE stage 3: every block now has its own faceplate**, built from the same PR7 parts, in every finish.
  - **MOD and MOD 2:**
    - Each is named for its TYPE, with what kind of effect it is (VORTEX / CHORUS, AEON / FLANGER, HADRON / PHASER...), and whether it sits PRE or POST.
    - Its wobble is drawn at RATE and DEPTH, with a dot riding it. **Razor shows its real shape**: from triangle to square as you turn WAVE.
    - RATE shows in digits, or as the note value while synced.
    - Its knobs are the ones its TYPE has: the Vortex's DEPTH, MIX and EQ; AEON's MANUAL, DEPTH and RES; Razor's DEPTH and WAVE; Hadron's SCRIPT / BLOCK on a key.
  - **FILTER / PITCH:**
    - For Auto-Wah and Talk Box, the filter's peak, sharper as you turn up RESONANCE.
    - For Pitch Shifter, the interval (+1 OCT...); for Whammy-Wah, the program.
    - Its knobs (SENS, RES, MIX).
  - **GLITCH:** named for its MODE (SEQUENCE, KILLSWITCH...). A 16-step pattern, busier as DENSITY goes up, with a light stepping at LENGTH. LENGTH in digits or as a note value; DENSITY and MIX.
  - **GRAPHIC EQ:** the EQ's real response curve, exactly as its own panel works it out, and LEVEL.
  - **LO-FI:** named for its TYPE (CASSETTE, BITCRUSHER...). A wave showing what AMOUNT does (squashed, or stair-stepped for the bitcrusher) and NOISE adds; AMOUNT, NOISE and MIX.
  - **What's a drawing rather than a measurement:**
    - the filter peak's shape;
    - the glitch pattern (the real one is random, so the screen shows how busy it is, not the actual steps);
    - the lo-fi wave.

    The EQ curve and Razor's shape come from the effects' own code. The moving lights keep time with the RATE or LENGTH setting, not with the audio.

## 0.47.0

- **FACEPLATE stage 2:** five more blocks get their own faceplates, built from the same PR7 parts as stage 1, in every finish.
  - **CABINET IR:** the IR's name and length, and its **frequency response**: a curve from 40 Hz to 20 kHz showing what the cab does to your tone (where it's full, where it scoops, where the top end rolls off). It's worked out from the IR file itself when it loads, so it's the real response of your IR, smoothed a little so the cab's many fine ripples don't hide its shape. With no IR loaded, the line is flat.
  - **PITCH:** the OCTAVER's four voices (2 DOWN, 1 DOWN, DRY, 1 UP) and FREEZE's level as faders, like a small mixer; TUNING on a screen; OCTAVER and FREEZE on keys, lit while they're on.
  - **COMP / GATE** follows its TYPE:
    - **Classic:** a gain-reduction needle that moves with the compressor as you play, plus THRESHOLD, RATIO, LEVEL and the GATE on small screens;
    - **Daybreak:** COMP, DETAIL, MIX and LEVEL knobs, INTENSITY on a key, the GATE, and the gain reduction in LED bars.
  - **DELAY:** named for its TYPE (TAPE ECHO, ANALOG DELAY...). The repeats are laid out in time, each one as loud as FEEDBACK leaves it, with a light running along them at the delay time. TIME shows in seven-segment digits, or as the note value (1/4...) while synced. FEEDBACK and MIX knobs.
  - **REVERB:** named for its TYPE (HALL, SPRING...). Its shape: the PRE-DELAY gap, then the tail as long as it takes to die away (Spring with its ripple, Reverse swelling up). DECAY in seconds; SIZE and MIX knobs.
  - **What's a drawing rather than a measurement:**
    - The reverb's shape is drawn from its decay time; it isn't the real tail.
    - The delay's light keeps time with the delay setting, not with the audio itself.
    - The cab curve and the compressor's needle are real.
  - Stage 3 (MOD, MOD 2, FILTER / PITCH, GLITCH, EQ, LO-FI) is next.

## 0.46.0

- **The FACEPLATE, in place of RIG BROWSER and SELECTED RIG** (the two panels at the bottom left). It shows the block you've selected in the signal chain as a hardware unit, built from the PR7's own parts (its chassis, LCD screens, knobs, keys and lettering) in your current finish. This is stage 1 of 3:
  - **OD / DIST:** the pedal's model name on a badge, and what kind of pedal it is (OVERDRIVE, FUZZ, METAL DISTORTION...). Its knobs follow the model: DRIVE, TONE and LEVEL for most; Abyss shows its HIGH, LOW, MIDDLE and MID FREQ; Skyline shows its eight ATTACK keys (the chosen one lit) and GATE. An INPUT meter along the bottom shows your guitar's level going in.
  - **NAMP:** the loaded amp model's name and details on an LCD screen (or LOADING... / NO MODEL LOADED), with RIG LEVEL, PRESENCE and NORMALISE, and the same INPUT meter.
  - **Every other block** shows a plain unit with its name and on light for now. CABINET IR, PITCH, COMP / GATE, DELAY and REVERB get their own faceplates in stage 2; the rest in stage 3.
  - **Nothing is lost:** saving is still on the header's SAVE button, the pedal's SAVE / SAVE AS and the PRESETS page, and the rig browser is the PRESETS page.
  - The faceplate is a display: you still turn the knobs in the middle panel.

## 0.45.0

- **Abyss, a new distortion:** modelled on the Boss MT-2 Metal Zone, from the circuit diagram in Boss's own service manual (1991), so every part value is real. It's the last MODEL in OD / DISTORTION.
  - **The gain:** a first stage whose transistor branch builds a hump of gain around 800 Hz, then DIST (up to about 250 times more), then two silicon diodes and another shaping stage. It's heavily saturated even at DIST 0, as a real MT-2 is. With a flat EQ and a quiet signal, 800 Hz gets about 33 dB more gain than 50 Hz.
  - **Its own EQ, shown in place of TONE:**
    - **LOW:** about 38 dB of range at 100 Hz;
    - **HIGH:** about 34 dB at 6.4 kHz;
    - **MIDDLE:** about 23 dB at 400 Hz;
    - **MID FREQ:** moves MIDDLE from the low mids up into the low kHz.

    LOW and MIDDLE match the reference circuit model's figures. HIGH comes out wider than its 23 dB, but a hand calculation from the HIGH stage's parts agrees with ours (about 35 dB). The difference isn't confirmed.
  - **DRIVE is its DIST.** LEVEL 0 dB matches your guitar at DIST noon. Like the pedal, its level barely moves across DIST.
  - **What's simplified:** the MT-2's three transistor branches are treated as perfect followers, which is what they do in this circuit, and each op-amp swings about 3 V either way. The stages that clip run at 8x the rate; the EQ runs at the normal rate.
  - **What's a guess:** the direction of the EQ pots (taken from the reference model), and MID FREQ's direction, clockwise going higher.

## 0.44.0

- **Chimera, a new overdrive:** modelled on the Klon Centaur, the "transparent" overdrive, from a clean redraw of its schematic, cross-checked with ElectroSmash's analysis. It's the last MODEL in OD / DISTORTION.
  - **Three paths, mixed:**
    - **the drive:** an op-amp gain stage into two germanium diodes, which clip softly from about 0.35 V;
    - **a clean feed of your guitar:** GAIN's second half turns it down as the drive goes up, which is why it keeps your guitar's own sound under the drive;
    - **a low feed for the bass.**

    After the mix come the active TREBLE stage and a clean bleed straight to the output.
  - **DRIVE is its GAIN** (a dual audio-taper pot, both halves turning together). **TONE is its TREBLE**, about 24 dB of range at 8 kHz, as its parts give.
  - **What we measured:**
    - a mid hump at full GAIN: a quiet 1 kHz gets about 19 dB more gain than 100 Hz;
    - distortion that's clean at GAIN 0, about 1% at noon and about 20% fully up, all odd harmonics.
  - **Level:** LEVEL 0 dB matches your guitar at GAIN noon. Like the real pedal it's louder at low GAIN (about +9 dB): the Klon's famous clean boost. It's a little louder fully up too (about +3 dB).
  - **What's a guess:**
    - the GAIN pot's value (100k, from clone parts lists);
    - the germanium diodes' exact curve;
    - VOLUME, which is held at noon, with LEVEL after it;
    - the gain stage's limit of about 7.5 V either way.
- The circuit helper can now hold 12 capacitors (it held 8), for the Klon's feed network.

## 0.43.2

- **The edit panels match their blocks:** each block's panel (its header icon and the bars above its controls) now uses that block's colour in the SIGNAL CHAIN, from red at PITCH to orange at LO-FI. The GRAPHIC EQ's faders and response curve take the EQ block's hot pink. The knob rings and buttons keep the plugin's orange.

## 0.43.1

- **The SIGNAL CHAIN now matches the PR7-E:** every block is coloured by its place in the chain, along the PR7 family's red, hot pink and orange gradient (red at PITCH, hot pink in the middle, orange at LO-FI), instead of each block having its own colour. Switched-off blocks show their colour dimmed, as before.

## 0.43.0

- **Rabid replaces Classic:** a distortion modelled on the ProCo RAT 2, from its published build schematic (the RAT 2 parts list, cross-checked against other builders' layouts). Rigs and projects that used Classic, and projects from before the MODEL menu, now get Rabid.
  - **The op-amp is the sound.** The RAT's LM308 is a slow chip, and that's modelled:
    - **It runs out of speed at high gain.** At full DISTORTION it amplifies a quiet 500 Hz about 4 times more than a quiet 4 kHz, rolling the fizz off the top, as the real pedal does. Our figures match the reference circuit model's (47 dB at 4 kHz).
    - **It can only swing so fast** (0.3 V per microsecond), so hard-driven edges are sloped rather than razor-sharp, which takes the buzz off.
    - **It runs out of room** at about 3 V either way.
  - **DISTORTION** (DRIVE) is the pedal's 100k pot in the op-amp's feedback, against its two legs to ground (560 ohms with 4.7 uF, and 47 ohms with 2.2 uF). Those legs make it bassier at low settings and push the mids as it goes up.
  - **Two silicon diodes** after the op-amp, through 1k and 4.7 uF, clip both halves of the wave alike.
  - **FILTER** (TONE) is the pedal's 1.5k plus 100k pot into 3.3 nF, from wide open to about 475 Hz. **It's turned round to match the other models: TONE up is brighter.** On a real RAT, FILTER up is darker.
  - **LEVEL 0 dB** matches your guitar at DISTORTION and TONE noon.
  - **What's a guess:** the op-amp's exact speed and swing (the chips vary), and its output stage is treated as perfect.

## 0.42.0

- **Skyline, a new drive:** inspired by the Horizon Devices Precision Drive, the modern metal "tightener" in front of a high-gain amp. It's the last MODEL in OD / DISTORTION.
  - **At heart it's a Tube Screamer.** It's built on Banshee's circuit model. With ATTACK on 7 and GATE off, it is exactly Banshee.
  - **ATTACK**, an 8-way switch: the capacitor that decides how much bass reaches the clipping. Builders tracing the pedal found eight, from 470 nF down to 33 nF. Against the circuit's 4.7k, that cuts the bass from about 70 Hz (position 1: full, low-mid punch) to about 1 kHz (position 8: very tight, all pick attack). A Tube Screamer is fixed at position 7.
  - **GATE**: a noise gate on the pedal that listens to your guitar, not the drive, so the drive's own hiss can't hold it open. Fully down it's off; turning it up raises the threshold and closes it faster and harder.
  - **TONE** is the pedal's BRIGHT knob.
  - **What's a guess:** the gate's exact behaviour (its circuit hasn't been published), and any gain or output difference from a Tube Screamer. Horizon says its VOLUME at 6 equals a Tube Screamer at 10; use LEVEL for more.
- Banshee's bass cut is now worked out from its parts (4.7k and 47 nF: 720.5 Hz) instead of a rounded 720 Hz. You won't hear the difference.

## 0.41.0

- **Cosmonaut replaces Muff Fuzz:** a fuzz modelled stage by stage on the mid-'90s green Russian Big Muff (the "Green Russian" / Civil War), using the part values traced from a real unit. The thick, bassy wall of fuzz of stoner, doom and sludge.
  - **Four transistor stages, as on the pedal:** an input stage, SUSTAIN, two clipping stages, the tone stack and an output stage. Each stage uses the pedal's real resistors and capacitors and is worked out sample by sample.
  - **The fat bottom end:** in the clipping stages, the diodes sit behind a small 0.047 uF capacitor, so they clip the bass much less than the mids and highs. A low E comes out about 4 dB cleaner than a note two octaves up, and much louder. The US Big Muffs use a 1 uF there and clip everything alike.
  - **Massive sustain:** picking ten times harder makes the mids barely 1 dB louder.
  - **The tone stack:** the pedal's own (3.9 nF and 22k for treble, 20k and 10 nF for bass, a 100k TONE pot). It always scoops the mids, most at noon.
  - **SUSTAIN raises the level, as on the pedal:** at LEVEL 0 dB it matches your guitar at noon, about 1 dB quieter at 2 and about 5 dB louder at 9.
  - **What's a guess:** each transistor is treated as an amplifier of about 31 times (its 12k and 390 ohm resistors) that swings up to 4 V; the real transistors' gain varies, as it does between real pedals.
  - **Your rigs:** rigs and projects that used Muff Fuzz now get Cosmonaut. Expect a thicker, bassier and slightly louder fuzz. The factory "Numb Solo (Floyd)" rig's LEVEL is lowered to match.

## 0.40.1

- **Faster SYNC settings:** 1/16 dotted, 1/16 triplet and **1/32**, for MOD, MOD 2 and DELAY. They're at the bottom of the SYNC list, so saved rigs keep their settings. Synced modulation can now run up to 40 cycles a second (it stopped at 20), so 1/32 keeps up at fast tempos.

## 0.40.0

- **Choose where your NAM amps and cab IRs live:** a new **AMP & CAB FOLDERS** section on the SETTINGS page, with a CHOOSE button for each (and an x to forget it).
  - **The AMP and CABINET browsers open there**, instead of in Documents. If the loaded file is in a folder inside it, the browser opens on that folder.
  - **Rigs find files that have moved.** If a rig or project points at a model or IR that isn't where it was saved (a new computer, or you've reorganised), PR7-G looks in your folder, and every folder inside it, for a file with the same name, and loads that. Save the rig again to keep the new location.
  - **Saved on this computer**, like the finish, so every PR7-G in every project uses them.

## 0.39.0

- **Razor replaces the generic tremolo:** modelled on the Boss TR-2, the standard tremolo pedal since 1997. Its three knobs are RATE, DEPTH and a new **WAVE** knob (shown only for Razor).
  - **WAVE** shapes the pulse, as on the pedal: fully down, a smooth triangle (the classic amp-style throb); at noon, a trapezoid that holds full and low volume for most of each cycle; fully up, almost a square: the hard, machine-gun on-off chop.
  - **How:** like the pedal's circuit, WAVE turns up the gain of the oscillator's last stage, so its triangle clips flat into a trapezoid and then nearly a square. A capacitor rounds the corners off, so even the hardest chop doesn't click.
  - **DEPTH** sets how far the volume dips. The guitar is at full volume only at the top of each pulse, so like the pedal, Razor sounds a little quieter when it's on.
  - **RATE:** the pedal's spec is one pulse every 90 to 900 ms (about 1.1 to 11 per second). The RATE knob keeps its wider range, and SYNC still locks it to the tempo.
  - **What's a guess:** how far WAVE fully up pushes into clipping, and how much the capacitor rounds the corners. Both are set from how the pedal is described: nearly on and off fully up, but no clicks.
  - **Your rigs:** rigs and projects that used the Tremolo now get Razor, with WAVE down (a triangle). That's close to the old tremolo's smooth sine pulse, a touch more pointed.

## 0.38.0

- **Hadron replaces the generic phaser:** modelled on the MXR Phase 90, the phaser behind so many hard-rock and metal leads, built from its circuit's real parts.
  - **Four phase stages**, each a 47 nF capacitor and a JFET transistor (with 24k across it). The LFO's voltage sets how much the transistors conduct, which sweeps each stage's turn from about 330 Hz to 3 kHz.
  - **The guitar and the stages are mixed half and half**, which cuts two deep, moving notches (about 140 Hz to 1.2 kHz, and 790 Hz to 7.2 kHz). That's the swoosh.
  - **The LFO is a lopsided triangle:** it sweeps up for about two thirds of each cycle and back down in one third, as the pedal's does.
  - **The pedal's one knob:** SPEED is the RATE knob. DEPTH and MIX are greyed out, because the pedal has neither.
  - **A new CIRCUIT switch, SCRIPT or BLOCK**, as on today's pedals:
    - **SCRIPT**, the original '70s circuit: smooth and vintage.
    - **BLOCK** adds the later feedback resistor (R28, 24k): a midrange hump that moves with the sweep (about 2.7 dB up, the bass and treble about 1.5 dB down), and notches set closer together, for a stronger, more vocal sound.
  - **What's a guess:** where exactly R28 connects isn't published in detail. It's placed where it can work (the second stage's op-amp input), which gives exactly the hump and extra level the BLOCK circuit is known for.
  - **Your rigs:** rigs and projects that used the Phaser now get Hadron, on SCRIPT. Its DEPTH and MIX settings no longer change anything.
- Component values and the JFET model are from Giampiccolo et al., "Wave Digital Model of the MXR Phase 90" (Politecnico di Milano).

## 0.37.0

- **Carbonite, a new chorus:** modelled on the Boss CE-2, the late-'70s compact chorus behind countless '80s clean tones. Pick it in MOD or MOD 2's TYPE list (at the bottom, so your saved rigs keep their types).
  - **Warmer and darker than Vortex:** the filters either side of its delay chip stop at about 6.6 kHz, against Vortex's 9 kHz, and a low cut at about 48 Hz keeps the chorus off the deep bass.
  - **A tighter, faster sweep:** the delay sits at about 3.4 ms and sweeps about 2.2 to 4.5 ms at full DEPTH, from a real pedal's measured clock. The swing is lopsided, further one way than the other, as the pedal's clock is.
  - **The pedal's two knobs:** RATE and DEPTH. MIX is greyed out, because the pedal always mixes dry and wet 50/50. Mono, like the pedal: each side gets the same treatment.
  - **What's a guess:** how hard a loud signal can drive the chip before it rounds off, and the LFO's exact speed range (RATE uses the block's usual range). Real CE-2s also differ from each other by tens of percent; this follows one measured pedal.

## 0.36.1

- **The Screamer drive is now called Banshee.** Only the name has changed: it sounds the same, and rigs and projects that used it get Banshee.
- Footswitch 2's readout now names every drive model. Before, it said "Classic" for Muff Fuzz and Face Fuzz as well.

## 0.36.0

- One build with both AEON (0.35.0) and MOD 2.
- **MOD 2: run two modulation effects at once**, a chorus and a flanger for example.
  - MOD 2 is a second, complete MOD block straight after MOD, with its own TYPE, POSITION, SYNC, RATE, DEPTH, MIX, and AEON's MANUAL and RES, and Vortex's EQ and STEREO.
  - Click its new tile in the SIGNAL CHAIN (after MOD) to open its controls.
  - It's off by default, set to AEON, so existing rigs and projects sound exactly as before. It's saved with each rig.
  - Footswitch 3 still switches MOD. With MOD 2 on as well, its readout shows both types, e.g. "Vortex + AEON".
- **The SIGNAL CHAIN's names read in full again.** The block icons are a little smaller, so all thirteen names fit, including "FILTER / PITCH" and "CABINET IR".

## 0.35.0

- **Everything in one build:** AEON, plus Vortex, MOD PRE and the cleaner face (no screws, no MIN light) from 0.33.0 to 0.34.1.
- **AEON replaces the generic flanger:** a flanger modelled on the Boss BF-2, built stage by stage from its schematic with the real component values. It's the same model as in PR7-B 0.11.0, alongside Vortex (0.33.0) in the chorus slot, and the first in a plan to model a specific pedal for each modulation effect.
  - **The pedal's four knobs:** MANUAL (the delay time), DEPTH, RATE and RES (resonance). MIX is greyed out, because the pedal always mixes dry and wet 50/50, which makes the notches deep.
  - **The delay:** a bucket-brigade chip (BBD) model, 13 ms down to 1 ms across MANUAL, the pedal's specified range. The old flanger only reached 0.5 to 5.5 ms, so AEON sweeps much lower and deeper. At full DEPTH, MANUAL does nothing, as the pedal's manual says.
  - **The sweep:** a triangle LFO, from one cycle every 16 s to 10 per second. At fast RATE settings the sweep gets narrower, as on the pedal, where a capacitor smooths it.
  - **RES:** rings the peaks hardest in the treble, the BF-2's metallic "zing", without howling.
  - **Mono, like the pedal:** both sides get the same sound. The old flanger swept the left and right sides a quarter-cycle apart.
  - **Your sound:** rigs and projects that used the old flanger now get AEON, with MANUAL and RES at 5. Expect it to be louder (up to about 6 dB on the comb's peaks), because dry and wet add at full level.
  - **Two details are estimates,** because the schematic can't show them: how much signal the BBD chip and its output stage lose, and where the factory set the RES trimmer. Both are set so full RES rings hard without howling.
- **Jet Flanger (D1) and Run Like Hell (E5)** now use AEON: RES high for the jet, gentle for the Floyd part.

## 0.34.1

- One build with everything: Vortex and the MOD block's PRE position (0.33.0 to 0.34.0), plus 0.32.2's cleaner face (no screws, no MIN light). Until now, those had only been released separately.

## 0.34.0

- **MOD can go before the amp:** a new **POSITION** switch, like GLITCH's.
  - **POST** (as before): after the amp and cab, a studio-style effect on the finished tone.
  - **PRE:** after the drive and into the amp, where a chorus pedal sits on a pedalboard. The amp works on the modulated sound, so the warble, the swirl and the chorus's treble all come through stronger, as with a real pedal into an amp.
  - PRE is mono, because one amp follows it, as with a single pedal into a single amp. STEREO only applies in POST.
- Vortex's OUTPUT choice is now a **STEREO** on/off switch: off is mono, on is the pedal's two outputs. Switching saves room on the panel.

## 0.33.1

- **Vortex is stronger**, closer to the real pedal turned up:
  - **DEPTH** sweeps the delay wider: about 3.9 to 13.3 ms at full, up from 3.4 to 9.1 ms. That roughly doubles the pitch bend at every RATE: at 0.8 Hz, about ±90 cents at full DEPTH, up from ±40.
  - **MIX** (E.LEVEL) now goes past an even mix, as the pedal's knob does. Full up, the chorus is about 3.5 dB louder than the guitar, for a warbling, almost vibrato sound. It matches the guitar at about two thirds.

## 0.33.0

- **Vortex replaces the old Chorus**, the first of the modulation upgrades to model specific pedals. It's modelled on a classic late-'80s compact stereo chorus pedal, built from its schematic:
  - **Bucket-brigade delay:** the delay sweeps the way a delay chip's does when its clock is swept, further on the long side than the short. The LFO is a smooth triangle wave.
  - **Pre-emphasis and de-emphasis:** treble is lifted about 15 dB before the delay and cut back after, which gives the clear, glassy sound. A very loud, bright signal rounds off in that stage, as the original's manual warns.
  - **Filters either side of the delay** roll the chorus's top end off above about 9 kHz.
- **MIX now works as the pedal's E.LEVEL:** the guitar stays at full level and the chorus is added on top. Before, MIX faded the guitar down as the chorus came up.
- **New controls, shown only for Vortex:**
  - **EQ:** the pedal's tone knob, about ±10 dB of treble on the chorus sound only.
  - **OUTPUT:**
    - **MONO**, the pedal's main output alone: guitar plus chorus on both sides.
    - **STEREO**, its two outputs: chorus alone on the left, guitar alone on the right, so the chorus happens between the speakers. As on the pedal, turning MIX down moves the sound towards the dry side.
- Rigs and projects that used Chorus now use Vortex, in MONO. They'll be a little fuller, since the guitar no longer drops as MIX goes up.
- Knob values in narrow cards (e.g. "0.80 Hz") squeeze to fit instead of being cut off with "…".

## 0.32.2

- **No more screws on the face plate.** The four screw heads in its corners are gone, for a cleaner front.
- **The MIN light beside the expression pedal is gone too.** It lit when the pedal was fully back on its heel; the dock's EXPRESSION ASSIGN screen already shows where the pedal sits.

## 0.32.1

- **The small EXPRESSION screen beside the pedal is gone.** The bigger one in the dock's EXPRESSION ASSIGN panel does the same job.
- **The AMP, CABINET and RIG panels** now share their row evenly, filling the space it left. The keys inside them are the same size as before.

## 0.32.0

- **EXPRESSION ASSIGN is a screen.** The dock's list of tiny buttons is replaced by the same orange LCD as the EXPRESSION screen beside the pedal, enlarged to fill the panel.
  - Its lettering is bigger than the small screen's, about 1.4 times.
  - **▲ / ▼ buttons** beside it scroll the list, dimming when there's no more that way. Click a line to assign the pedal, or click it again to unassign; the mouse wheel steps through the list.
  - MIN, the range slider and MAX now share one row underneath, to give the screen more height.
  - The small screen beside the pedal stays.
- **Opening size fits above the taskbar:** the window now sizes itself to the screen *above* the taskbar, leaving room for the DAW's title bar and plugin toolbar. On a 1080p screen it opens at about 1706 × 959, so the bottom isn't cut off. On a larger screen it still opens at 1824 × 1026.

## 0.31.1

- **Opens bigger:** the window now opens at **1824 × 1026** (it was 1280 × 720). On a screen too small for that, it opens at the largest size that fits. You can still drag it to any size.
- **Expression pedal on the neon finishes:** tipped heel or toe down (at 0% or 100%), the pedal no longer looks washed out and grey. The end tipping away now just darkens, keeping its colour, and the raised end isn't lightened. Pearl White's pedal is unchanged.

## 0.31.0

- **New finish: Pearl White + Neon.** This is the pearl white unit with Pearl Black's neon keys. The footswitches, AMP / CABINET / RIG keys, small keys, RIG LEVEL and PRESENCE knobs, and the expression pedal's grip plates all run pink through red to orange.
  - Choose it in **SETTINGS → FINISH → WHITE + NEON**.
  - Over its neon keys, the six button names (UNDO, REDO, BYPASS, TUNER, MUTE, TAP) are printed in dark ink, since red on red was hard to read.
- Pearl White and Pearl Black are unchanged.

## 0.30.1

- **Pearl Black:**
  - The neon keys and knobs are 25% darker.
  - The expression pedal's two ribbed grip plates now have the same pink-to-orange neon.
  - The six button names (UNDO, REDO, BYPASS, TUNER, MUTE, TAP) are white, so they read clearly above the neon keys. HOLD TO TUNER stays red.
- Pearl White is unchanged.

## 0.30.0

- **Pearl Black now has neon keys and knobs** instead of white ones. The footswitches, the AMP / CABINET / RIG keys, the small keys (SAVE, UNDO, TUNER...) and the RIG LEVEL and PRESENCE knobs run hot pink through red to orange, left to right.
  - The colours are measured off a reference swatch: `#e10639` → `#d42e2a` → `#cd6619`.
  - They're shaded like the swatch too: lit along the top and falling into deep red at the front, so they still look like glossy keys.
  - On the small keys, an unlit LED stripe shows as a dark slot, so it doesn't vanish red-on-red. Lit stripes are the same neon as before.
- Pearl White is unchanged.

## 0.29.1

- **Pearl Black is much deeper black.** It read as navy, so:
  - The chassis, pedal bay and treadle are now true deep black, about half as bright as before. Only the top edges catch the light.
  - The cool violet and teal shimmer is gone. What's left is a faint warm rose, so it sits with the red neon.
  - The white keys, lettering and neon stand out more strongly against it.
- Pearl White is unchanged.

## 0.29.0

- **Pearl Black finish.** SETTINGS has a new **FINISH** choice: the original **Pearl White**, or **Pearl Black**. Pearl Black is the same unit in black pearl, with the same satin grain, sheen and pearlescent shimmer, plus white keys and knobs:
  - The chassis, the expression pedal's plate and the pedal bay are black pearl. The lettering printed on the unit turns pearl white, and the red printing stays red.
  - The footswitches, the AMP / CABINET / RIG keys, the small keys (SAVE, UNDO, TUNER...) and the RIG LEVEL and PRESENCE knobs are gloss white.
  - The screens, the neon, the chrome bezels and the panels below the unit don't change.
  - The choice is saved on your computer, not in the project, so every Paragon PR7-G you open uses it. Every open window switches together.
- Pearl White looks exactly as before.

## 0.28.0

- **Talk Box.** A new FILTER / PITCH type. A real talk box sends the amp's sound up a tube into your mouth, which shapes it into vowels. This does the same with three resonant formants, the peaks a voice makes for each vowel.
  - The expression pedal (its new **TALK BOX** setting) glides the "mouth" through **oo, oh, ah, eh, ee**, heel to toe.
  - Like the real thing, it works on the amp's sound: it runs after the amp and cab, where the drive gives it plenty of harmonics to shape.
  - **RESONANCE** sets how sharp and vocal it is, and **MIX** sets the blend with the plain guitar.
  - Choosing TALK BOX on the EXPRESSION screen switches FILTER / PITCH on as a Talk Box. If the pedal isn't assigned to it, it rests at "oo".
- **The EXPRESSION screen scrolls.** With eight pedal settings, it shows six lines at the readable size, with arrows in its heading: lit when there's more that way, and clickable to scroll. Choosing a setting, by clicking or with the mouse wheel, keeps it on screen.
- **New song rigs in bank E:**
  - **E7 Jambi Talk Box (Tool):** the talk box on a tight, heavy tone. Load a high-gain amp capture.
  - **E8 Show Me the Way (Frampton):** the talk box on a warm, lightly driven tone.

## 0.27.0

- **New PITCH block**, first in the signal chain, before anything else shapes the guitar:
  - **TUNING:** virtual retuning, -12 to +12 semitones. The knob names the result: D standard (-2), B (-5), A (-7)... or Capo 1-12 going up. It shifts every string together (like tuning the whole guitar down), so it can't drop one string alone the way drop D does. At E standard the guitar passes untouched.
  - **OCTAVER:** a POG-style octave pedal. Levels for two octaves down, one octave down, the dry guitar and one octave up, so you can blend organ-like stacks. Chords track too, with a little shimmer on dense ones.
  - **FREEZE:** switch it on and what you just played is caught and held as an endless, smooth pad while you play over it. LEVEL sets how loud it is, ATTACK how it swells in, RELEASE how it fades when switched off.
- The PITCH tile in the signal chain lights when the octaver or freeze is on. Double-click it to switch them off, or the octaver on.
- With twelve blocks in the chain, the modulation tile now reads MOD.
- Times of a second or more show in seconds (1.5 s).

## 0.26.1

- **Chassis bottom edge fixed.** The face plate came down past the rim's polished top and overhung its front edge, so the inner border didn't line up along the bottom. Now:
  - The rim shows below the face plate about as much as above it.
  - The rim's edge lines up with the bottom of the expression pedal's housing.
  - The unit's front edge is a little slimmer.
  - The footswitches are about 3 pixels shorter to make room, too little to notice.

## 0.26.0

- **Two fuzz models** in OD / DISTORTION:
  - **Muff Fuzz** follows the Big Muff's circuit: two clipping stages one after another, for long, violin-like sustain (DRIVE is its sustain). Its tone stack scoops the mids at noon, from warm and woolly to bright. This is David Gilmour's lead sound.
  - **Face Fuzz** follows the silicon Fuzz Face: one high-gain stage that clips one half of the wave harder than the other, for a raspy, round fuzz. Turn your guitar's volume down and it cleans up. It also darkens the guitar slightly, as the real pedal's input does. The original has no tone knob, so TONE here is a gentle treble cut.
  - Both sit near your guitar's own level at LEVEL 0 dB.
- **Pink Floyd rigs in bank E**, built from David Gilmour's documented gear:
  - **E3 Numb Solo (Floyd):** the "Comfortably Numb" solos. Muff Fuzz (sustain 7, tone 3.5) into a 370 ms delay, through a subtly mixed rotating speaker, with hall reverb.
  - **E4 Us and Them (Floyd):** the neck pickup, clean, through a slow rotating speaker with tape echo. For the louder chorus, stomp footswitch 2: a Face Fuzz is set up and waiting.
  - **E5 Run Like Hell (Floyd):** muted eighths into a 380 ms delay with five or six repeats (the gallop), with flanger and light compression.
  - **E6 Money Solo (Floyd):** the bridge pickup into the Face Fuzz, with a multi-tap echo in the spirit of his Binson Echorec.
  - These are our settings for the sound. The rest is in your hands: Gilmour's tech says his tone is mostly his fingers.

## 0.25.0

- **Bank E: song-inspired rigs.** A fifth bank for rigs built around particular songs' sounds. These are our settings for the sound, not the artists' own rigs. The first two:
  - **E1 Killing Solo (RATM):** the "Killing in the Name" solo squeal. A Whammy an octave up on the expression pedal (rock to the toe), into a cranked crunch with no reverb. For an even higher squeal, set PROGRAM to 14 Up 2 Octaves.
  - **E2 Bulls Scratch (RATM):** the "Bulls on Parade" scratch. A wah on the pedal (rock it as you rub muted strings over the pickup), and GLITCH's new Killswitch chopping in 1/16s, on the song's grid when the DAW plays.
- **GLITCH: new Killswitch mode.** A guitar's toggle switch flicked in time, as Tom Morello and Buckethead do. Each step plays, then cuts to silence for its last part. DENSITY sets how much is cut (a tenth to nine tenths of the step), and CHAOS leaves some steps uncut. With SYNC on and the DAW playing, it locks to the song's grid like Sequence and Interfere.
- **Sharper GLITCH edges.** The fade into and out of a stutter, dropout or cut is now a straight 1.5 ms ramp, so cuts are completely silent and stutter edges are crisp. Before, it eased out over about 15 ms.
- **Banks as keys.** The dock's rig browser shows the banks as a row of letter keys (A B C D E), so they all fit. Before, bank D was cut off.

## 0.24.1

- **GLITCH locks to the song's grid.** With SYNC on and your DAW playing, **Sequence** and **Interfere** start each step exactly on the song's grid lines: every 1/16 on a 16th note, every 1-bar step on the downbeat.
  - Stutters now lock to the drums, and fall in the same places every time you play the song back.
  - If the DAW loops or you jump to another spot, the steps follow the new position.
  - When the transport is stopped, or the tempo is tapped (which doesn't match the DAW's grid), the steps count from when GLITCH switches on, as before. Pitch Delay and Texturizer aren't grid-based, so they're unchanged.

## 0.24.0

- **GLITCH**, a new block for granular glitch, stutter and texture effects. It keeps the last few seconds of your playing and plays pieces of it back. Four MODEs:
  - **Pitch Delay:** echoes where each repeat is shifted by PITCH from the last, so they climb (or fall) away.
  - **Sequence:** tempo-locked stutters. At each step it may grab the slice you just played and repeat it instead, like a beat-repeat edit.
  - **Interfere:** a failing signal. Your playing is cut into segments, some dropped out, played backwards, or caught in a short buzzing loop.
  - **Texturizer:** a cloud of overlapping grains from the last moments of playing, smeared into a pad. Lovely on cleans.
- **Controls:**
  - **LENGTH:** the size of the pieces. With SYNC on it's a note value from 1/64 to a bar, at the tapped or host tempo; otherwise milliseconds.
  - **DENSITY:** how many repeats, stutters, breaks or grains.
  - **PITCH:** ±12 semitones.
  - **CHAOS:** the macro. At 0 everything is regular and rhythmic. Turn it up and lengths, pitches (including octave jumps), directions and positions are randomised together.
  - **MIX.**
- **POSITION:** **Post** (the default) puts it after the amp and cab, before modulation, so the chops are exact. **Pre** puts it before the amp, so the chops hit the drive for a wilder, sputtering sound.
- **New expression setting: GLITCH.** The pedal fades GLITCH in: dry at the heel, its MIX at the toe. Choosing it switches GLITCH on. The EXPRESSION screen now has seven lines.
- **New factory rigs:** **Stutter Edit** (C10: 1/16 stutters on a crunch, on the pedal) and **Grain Cloud** (D10: a Texturizer pad on a clean tone).
- The signal chain has eleven blocks now. GLITCH sits after EQ, where it runs in Post.
- This is our own design, built from Neural DSP's description of the Glitch pedal in *Archetype: Misha*. It isn't a copy of their processing.

## 0.23.0

- **Daybreak compressor.** COMP / GATE has a TYPE: **Classic** (the original, still the default, so your rigs sound the same) or **Daybreak**, a modern pedal compressor laid out like the boutique ones metal players use:
  - **COMP:** how much it squeezes, in one knob. Its make-up gain turns up with it, so more COMP means more squeeze rather than just quieter.
  - **DETAIL:** how much pick attack gets through before it clamps. Low: the pick is flattened for a smooth, even sound. High: every pick snaps through.
  - **MIX:** parallel compression. Blend the squeezed sound with your dry guitar for sustain and evenness with a natural attack.
  - **INTENSITY:** off is smooth and gentle, for cleans and leads. On grabs earlier and harder and lets go faster, for tight modern rhythm.
  - **LEVEL:** the volume after it.
  - Its detector ignores the lowest bass, so low palm mutes don't make it pump.
- **Gain-reduction meter.** The COMP / GATE panel's header has a row of LEDs and a dB readout showing how hard the compressor is working. It works for both types.
- The panel shows only the knobs for the chosen TYPE. The others hide and the cards close up.
- **New factory rig: Daybreak Clean (A5).** Daybreak at half mix into a light chorus and plate reverb.

## 0.22.1

- **New factory rig: Nu-Metal Screech (B10).** The late-'90s octave screech.
  - **The sound:** the Whammy-Wah on **21 Down Oct / Up Oct** (an octave below and an octave above, blended with your guitar at 85%), already on the expression pedal.
  - **Into:** a tight Screamer boost (low gain, high level) with the noise gate on, the graphic EQ's **Tight Low End** curve so the octave-down voice stays clear under high gain, and a touch of room reverb.
  - **How to play it:** load a Rectifier-style high-gain amp capture, hold a high note or a pinch harmonic, and rock the pedal back and forth. Fast rocking warbles and screeches; a slow sweep gives the eerie rise.

## 0.22.0

- **Whammy-Wah now follows the real XP-100's program list.** MODE is now **PROGRAM**, numbered 01–28 as on the pedal, with what the pedal does in each:
  - **01 Volume Pedal:** the pedal is a volume pedal.
  - **02–06 Wah:** Original Cry Wah, Cry Wah 2, Dark & Deep, Sweet Spot 1, Sweet Spot 2. The pedal sweeps the wah. The Sweet Spots cover just the middle of a wah's travel, finely, for a "parked" wah you can nudge.
  - **07–12 Auto Wah** (new): Original Cry Auto, Envelope Filter and Brass Attack, each twice:
    - In 07–09 the pedal sets the sensitivity: heel barely opens, toe opens on the lightest touch.
    - In 10–12 it sets the attack: heel snaps open, toe swells in like a brass note.
  - **13–20 Whammy:** Up 1 Octave, Up 2 Octaves, Up 2nd, Down 2nd, Down 4th, Down 1 Octave, Down 2 Octaves and Down 6 Octaves. Heel is no shift, toe is the full interval. **Down 6 Octaves** really does dive six octaves, down to a rumble.
  - **21–28 Harmony:** Down Oct/Up Oct, Down 4th/Down 3rd, Up 5th/Up 6th, Up 4th/Up 5th, Up minor 3rd/Up major 3rd, Up 2nd/Up 3rd, Down 4th/Up 5th, Up 5th/Up Oct. Your note plus a voice the pedal moves from the first interval at the heel to the second at the toe.
  - The list and what the pedal controls come from the XP-100's program chart. The wah ranges and auto-wah speeds are ours, since DigiTech didn't publish theirs.
- A rig saved with 0.21.0's Whammy-Wah loads with program 02 (Original Cry Wah). The old modes didn't match the real list, so they aren't carried over. The factory rigs are updated: **Whammy Lead** uses 13 Up 1 Octave, **XP Wah Crunch** uses 02 Original Cry Wah, and **Harmony Bends** uses 24 Up 4th/Up 5th.
- Drop-down lists with long entries get a wider card, so names like "22 Down 4th / Down 3rd" read in full.

## 0.21.0

- **Whammy-Wah.** A new FILTER / PITCH type in the style of the DigiTech XP-100 Whammy-Wah, played with the expression pedal. Its MODE picks one of the XP-100's three kinds of effect:
  - **Wah (5):** Classic, Vocal (narrow and talky), Wide (a long sweep), Deep (dark and low) and Bright. The pedal sweeps the wah from heel to toe.
  - **Whammy (8):** 2 Oct Up, Oct Up, 5th Down, 4th Down, Oct Down, 2 Oct Down, Dive Bomb and Drop Tune (a whole step down). The pedal bends the pitch from none at the heel to the full interval at the toe, and only the bent note is heard. Dive Bomb hangs on and then plunges, like a whammy bar. It goes down two octaves, the pitch shifter's limit.
  - **Harmony (9):** 2nd/3rd Up, b3rd/3rd Up, 3rd/4th Up, 4th/5th Up, 5th/6th Up, 5th/Oct Up, 3rd/4th Down, 4th/5th Down and Oct Down/Up. Your note plus a second voice, which the pedal moves from the first interval at the heel to the second at the toe. MIX sets how loud the harmony is.
  - These follow the XP-100's layout and the classic Whammy settings. They're not a copy of DigiTech's processing.
- **New expression setting: WHAMMY-WAH**, on the EXPRESSION screen and in EXPRESSION ASSIGN. Choosing it switches the FILTER / PITCH block on as a Whammy-Wah. If the pedal isn't assigned to it, the Whammy-Wah rests at the heel.
- **New factory rigs:** **Whammy Lead** (B7, octave-up whammy), **XP Wah Crunch** (B8, the Classic wah into a crunch drive) and **Harmony Bends** (B9, a third rising to a fourth).
- The EXPRESSION screen fits six lines now.

## 0.20.0

- **EQ presets.** The graphic EQ has a **PRESETS** menu next to FLAT with twelve starting curves. These are the shapes guitarists most often dial into an octave-band graphic EQ, like an MXR 10-band or the graphic EQ in an amp sim, after the amp and cab:
  - **Metal Scoop:** the classic V, big lows and highs, mids pulled down.
  - **Tight Low End:** cuts the boom under high gain so palm mutes stay tight.
  - **Mud Cut:** clears the boxy low mids around 250–500 Hz.
  - **Fizz Tamer:** rolls off the harsh top that high-gain captures can have.
  - **Lead Mid Boost:** pushes 500 Hz–2 kHz so solos sit on top.
  - **Cut Through the Mix:** less low end, more upper mids, to be heard in a dense band.
  - **Fat Rhythm:** thick lows and low mids for big rhythm parts.
  - **British Crunch:** a forward upper-mid bark.
  - **Bright Clean:** sparkle and air for cleans and chorus.
  - **Funk Scoop:** scooped low mids with a crisp top.
  - **Warm Jazz:** round and dark, the highs rolled off.
  - **Radio:** a narrow mid band, like an old AM radio.
- Choosing one sets all nine faders and LEVEL and switches the EQ on, so you hear it straight away. Then tweak to taste.
- Each preset's LEVEL is set to cancel the volume change of its curve (measured across a guitar's range), so switching between them compares tone, not loudness.
- The menu shows the preset's name while the faders match it. Move a fader and it goes back to PRESETS, because it's now your own curve. Presets are saved with rigs like any other EQ setting.

## 0.19.0

- **New name: Paragon PR7-G**, the guitar processor, ready for more processors in the Paragon line. The logo on the unit and in the header now reads PR7-G, in the same slanted, speed-cut lettering.
  - **When you update:** delete the old `Paragon PR7.vst3` from your VST3 folder and copy in `Paragon PR7-G.vst3`. It's still the same plugin to your DAW, so your projects open with it as before. Keep only one, though: two copies of the same plugin can confuse the DAW.
  - Your rigs come along: the first time it runs, Paragon PR7-G copies them from the Paragon PR7 folder (or from Paragon X1, if that's where they are) into its own folder. The originals are left where they were.
- **AMP, CABINET and RIG keys** no longer have icons on them, so they match the four footswitches below them. The title and LED above each key and the caption below still say what it is and whether something is loaded.

## 0.18.0

- **EXPRESSION screen.** The expression pedal's assign buttons on the unit are now a small LCD screen: a little sibling of the main display, with the same chrome frame, black bezel and orange-lit glass.
  - "EXPRESSION" is shown on the screen itself, above a menu of the five targets: VOLUME, WAH / FILTER, MORPH / FX, PITCH / WHAMMY and LO-FI.
  - The chosen target is highlighted as a solid orange bar and the others dim. With nothing assigned, all five show normally.
  - Along the bottom, a segmented bar and a percentage show where the pedal is, live as you rock it. It stays dark while the pedal isn't assigned.
  - Click a line to assign the pedal, and click the highlighted line again to unassign it. Or scroll over the screen to step through the list.
  - It's the same height as the AMP, CABINET and RIG windows and lines up with them as a fourth window in the row.
  - EXPRESSION ASSIGN in the dock works as before.

## 0.17.2

- **Pearl white expression pedal.** The treadle now matches the chassis: the same bright pearl white satin finish with its fine speckle, mica flecks and rose-peach-lilac shimmer, in place of brushed chrome.
  - Its edges and visible thickness are pearl too, shaded rose rather than grey.
  - As the pedal rocks, the end tipping away darkens to a warm rose instead of grey.
  - The two ribbed rubber pads stay black, as in the mockup.

## 0.17.1

- **Pearl white chassis.** The unit's body is now a bright pearl white instead of grey, to go with the neon red, orange and pink.
  - The brushed-aluminium lines are gone. The finish is smooth satin, like the original mockup, with a very fine speckle and a few mica-like flecks so it still looks like a real painted surface up close.
  - A faint pearlescent shift runs across the face plate: rose at the left, peach in the middle, lilac at the right.
  - The bevelled rim, recessed panels, edge highlights, screws and shadows are all as sharp as before. Shading is rose-tinted rather than grey, so the corners stay white.
  - This changes the chassis only (rim, face plate, panels and the expression pedal's housing). The display, buttons, footswitches, knobs and expression pedal are unchanged.

## 0.17.0

- **DUCK knob on DELAY and REVERB.** It turns the repeats or the reverb down while you play and lets them swell back in the gaps, so big delays and spaces don't blur your notes.
  - At 0% (the default) it's off, so nothing you've saved changes.
  - At 100% the effect drops by up to 24 dB under your playing and comes back within about a fifth of a second after you stop.
  - It works with every type: a ducked Tape delay, a ducked Cathedral, and so on.
- The **Ducking** delay type is now simply Digital with DUCK set high, so rigs that used it sound the same. Turning DUCK past its preset ducks it further still.
- **Digital is the default reverb for new rigs:** the bright, lush 80s arena-rock reverb. Digital is also the default delay. Projects and rigs saved before reverb types existed still load with Classic.
- On the delay's crowded panel, the drop-down lists give up a little width so the knobs stay a good size, and long choices like "1/8 triplet" squeeze to fit instead of being cut off.

## 0.16.0

**Eight delay types.** The DELAY block has a TYPE setting. Every type keeps tempo SYNC, FEEDBACK, TONE, MIX, PING-PONG and trails (repeats ring out when you switch the delay off).

- **Digital:** clean, exact repeats; the original Paragon delay. It's the default, so your existing projects and rigs sound exactly the same.
- **Analog:** a bucket-brigade pedal, like a Boss DM-2 or MXR Carbon Copy. Warm, dark repeats that soften and blur each time round, with a slight wobble. Turn FEEDBACK right up and they build and sing rather than just fade. TONE sweeps across the chip's narrower range.
- **Tape:** an Echoplex or Space Echo. Wow, flutter and a slow random drift in the pitch, tape saturation that squashes loud repeats, a little hiss, and repeats that warm as they fade.
- **Mod:** clean repeats with chorus on them, wider in stereo. The lush lead delay.
- **Reverse:** each repeat plays backwards, the psychedelic classic. Each backwards chunk is one delay time long.
- **Multi-Tap:** four repeats spread through each delay time: at a quarter, a half, three quarters and the full time, the last the loudest. They dance between the speakers, for galloping, rhythmic patterns.
- **Shimmer:** each repeat is pitched an octave higher than the last, rising into a glowing wash. Great for ambient pads with a long reverb.
- **Ducking:** repeats drop by up to 18 dB while you play and swell back in the gaps, so you can run big delays on leads without clutter.

**Pitch shifter:** Shimmer uses the same in-phase, correlation-spliced pitch shifter as the FILTER / PITCH block, now shared between the two.

**Factory rigs:** they get fitting delays:
- Tape on Slapback and Cassette Dreams.
- Analog on Lead Boost.
- Shimmer on Ambient Swells.
- Ducking on Octave Lead.
- Mod on Dimension Clean.
- Multi-Tap on Wide Pan.

There are also two new rigs: **Shimmer Pad** (bank D) and **Backwards Echo** (bank C).

**Panel labels:** long control names like PING-PONG now squeeze to fit their card instead of being cut off.

## 0.15.0

**Eight reverb types, and PRE-DELAY.**

The REVERB block has a TYPE setting and a new **PRE-DELAY** knob (0 to 250 ms: the gap before the reverb starts, which keeps your notes clear in front of a big space).

- **Room:** a small room. Strong early reflections (the first echoes off nearby walls) and a short tail: space without wash.
- **Hall:** a concert hall. A smooth, long, warm tail.
- **Cathedral:** a huge stone space. A very long, darker tail.
- **Plate:** the classic studio plate. No early reflections; dense and bright from the first moment.
- **Spring:** an amp's spring tank. Each echo arrives as a falling "drip", band-limited like a real tank, with the boing when you hit it hard.
- **Digital:** an 80s rack reverb. Clean and bright, with a lush, chorused tail.
- **Reverse:** the reverb played backwards, so it swells up into each note. SIZE sets how long each swell is.
- **Classic:** the original Paragon reverb.

**How it's built:** Room, Hall, Cathedral, Plate, Digital and Reverse use a new engine, a feedback delay network: eight delay lines feeding back into each other through a mixing matrix, the design behind most good studio reverbs. It builds a dense, smooth tail without the metallic ringing of the original. Each type has its own room size, early reflections, diffusion, damping and gentle tail modulation. SIZE sets how long the tail lasts, from about a third of a second (a small room) to 12 seconds (a cathedral).

**Your existing sounds:** projects and rigs saved before this version load with **Classic**, so they sound exactly as they did. New rigs start on Hall.

**Factory rigs:** the factory rigs now use fitting types:
- Spring on Surf Tremolo, Slapback, Brownface Trem, Old Radio and Warble Vibrato.
- Plate on the studio cleans and Lead Boost.
- Cathedral on Ambient Swells and Wide Pan.
- Room on Edge of Breakup and others.

There's also a new **Reverse Swell** rig (bank C).

## 0.14.1

- The knob on the unit that was labelled **OUTPUT LEVEL** is now **RIG LEVEL**, so it isn't confused with the master **OUTPUT** knob on the right. It works as before: it's each rig's own volume, saved with the rig for balancing rigs against each other, and it adds to OUTPUT, the overall volume that stays put when you switch rigs. Hover over it for a reminder.

## 0.14.0

- **The graphic EQ is now the dock's main view.** The TAGS / RIG SUMMARY panel is gone: the middle of the dock shows the graphic EQ until you pick another block in the signal chain or click a footswitch's name. A **GRAPHIC EQ** button on the other blocks' panels takes you back. You can still edit tags on the PRESETS page.
- **AMP / CABINET / RIG polished to match the footswitches:**
  - Each key stands in a raised chrome bezel with a dark well round it.
  - Their status LEDs (and EXPRESSION ASSIGN's and MIN's) sit in chrome-rimmed lenses.
  - The titles, captions and ◀ ▶ arrows look stamped into the metal.

## 0.13.2

- **Footswitches polished to match the unit:**
  - Each pad now stands in a raised chrome bezel, with a dark well round the key and a shadow on the panel, the way a real floor unit's footswitches are mounted.
  - The status LEDs sit behind recessed lenses with chrome rims.
  - The numbers and names look stamped into the metal.
- **The expression pedal starts heel down (0%),** where a real pedal rests, in new projects and new instances of the plugin. Each target starts at its "off" end: MORPH is dry, WAH is at the heel, PITCH is unshifted and LO-FI is full band. Assigned to **VOLUME**, it's silent until you rock it forward, just like a real volume pedal. The pedal's position is saved with your projects as before, so existing projects open where you left it.

## 0.13.1

**Knobs, display and buttons polished to match the chassis**, and a fix to the unit's left edge.

- **Left edge:** the bright line along the top of the chassis rim stopped abruptly halfway down its sides. It now fades out smoothly down the sides, as light catching a curved edge does. The pedal bay's edge gets the same fix.
- **OUTPUT LEVEL and PRESENCE knobs:**
  - A knurled grip: fine ridges round the cylinder, closer together where the sides turn away.
  - A chrome collar where each knob meets the face, like the nut and washer a real pot is mounted with.
  - A crisp lit chamfer on the top's back edge.
  - A brighter, sharper pointer.
- **Display:**
  - A polished chrome frame round the black bezel.
  - Glass in front of the readout: faint pixel rows, the bezel's shadow along the top, and diagonal reflections across it.
- **Small buttons** (UNDO, REDO, BYPASS, TUNER, MUTE, TAP, SAVE, SAVE AS): each key sits in a recessed chrome surround, and its top edge catches the light more crisply.

## 0.13.0

**A crisper, more polished unit.** The chassis looked flat and washed out: one pale shade, a faint texture, soft edges, and panels that barely stood out. It's redrawn for depth and polish:

- **Real brushed metal:** a fine grain across the face, rim, panels and pedal bay: every row slightly different, with longer streaks and a light speckle. It's built at twice the resolution, so it stays fine on high-resolution screens.
- **More tonal range:** the face is bright under the light at the top, with a darker reflection band through the middle. It has a sharp diagonal sheen across the upper left and darkens towards its edges, as polished metal does. The chassis rim runs from near-white highlights to deep shadow.
- **Crisp machined edges:** a bright line along the rim's top, the red glow reflected along its bottom, dark outlines, and a bright lip where the face steps down from the rim.
- **Recessed panels:** the slot row and footswitch row sit down in the face, with a shadow under the face's edge along their top and a lit lip along their bottom. The panels behind the slot windows are more deeply engraved.
- **Screws:** recessed hex-head screws in the face's four corners.
- **Less pink wash:** the red glow now catches only the face's bottom edge instead of tinting its whole lower half.

## 0.12.5

- **Expression pedal corners:** the treadle's body under its face was drawn as a square box, so its corners poked out past the face's rounded corners as little points. The body now follows the face's rounded corners all the way down.
- The PR7 mark is no longer on the expression pedal: the treadle is plain brushed chrome at the heel. PR7 stays on the unit's badge and in the header.

## 0.12.4

- **A new expression pedal, drawn square and true.** The mockup's pedal artwork was drawn at a slight angle, so its right edge leaned. Stretched to cover the base and rocked in 3D, that showed up as a crooked treadle, a warped right side and odd bands at the ends. The pedal is now drawn in vector graphics, with no picture to bend:
  - A brushed chrome treadle in the unit's rose-tinted chrome.
  - The mockup's two black rubber pads split by a diagonal chrome band, now ribbed across like the DigiTech RP6's.
  - The PR7 mark engraved at the heel.
  - A dark base with a chrome lip.
- The treadle covers the base and stays sharp at any window size. As it rocks, only the base shows round the end that drops.
- The position readout you see while hovering now sits in the middle of the treadle, clear of the PR7 mark.

## 0.12.3

- **Expression pedal covers its base:** the treadle is now as big as the base it sits on, as on the DigiTech RP6, rather than sitting inside it with gaps round it. The mockup's treadle artwork was narrower than the base, so it's widened to the base's shape (drawn at twice the size, so it stays sharp), with the PR7 mark re-engraved at its own proportions. The base shows only where the treadle rocks away from it, and the treadle stays within the base's footprint, so it never spills over the unit.

## 0.12.2

- **Expression pedal sits in the unit:** the treadle now sits down in a well in the housing, as on a real floor unit like the DigiTech RP6, rather than being drawn on top of it.
  - It's set slightly inside the opening, with a gap all round.
  - It's drawn only within the well, with a chrome rim and the rim's shadow on top.
  - As it rocks, its ends tuck under the rim instead of sliding over the side rails or above the unit.
  - The rocking shows as the raised end catching the light and the lowered end dropping away into shadow, with the gap at that end opening up.

## 0.12.1

- **Expression pedal:** only the treadle rocks now. Its artwork had been cut from the mockup as a rectangle, so it carried pieces of the housing with it: the chrome strip down the right, the base's lip and corner along the bottom, and a dark band across the top. Those moved with the treadle, as if part of the unit were tilting. Everything outside the treadle's own outline is now transparent. Its sides, shadow and shading follow that outline, and the perspective is slightly gentler, so the lifted end stays within the housing's rails.

## 0.12.0

**LO-FI: telephone, radio, megaphone, cassette and bitcrusher, for intros and breakdowns.**

- A new **LO-FI** block, last in the signal chain after the reverb, so the whole sound (echoes and reverb included) goes "through the phone", as it's done in the studio. Click LO-FI in the signal chain to open it. Five types:
  - **Telephone:** only 300 Hz to 3.4 kHz gets through, with steep edges and a little carbon-mic grit, in mono.
  - **AM Radio:** a small radio speaker: wider than a phone, a nasal midrange bump, gentle saturation, in mono.
  - **Megaphone:** a horn speaker: narrow, honky and driven hard, in mono.
  - **Cassette:** a worn tape: the pitch wobbles (slow wow, fast flutter and a random drift), the top end dulls, and the tape saturates and hisses.
  - **Bitcrusher:** fewer bits (down to 3) and a lower sample rate (down to 3 kHz), for early-sampler and video-game crunch.
- **AMOUNT** sets how strong it is: narrower, dirtier, wobblier or crunchier. **NOISE** adds line hiss, static or tape hiss. **MIX** and **LEVEL** blend it and match its volume.
- **LO-FI on the expression pedal** (new EXPRESSION ASSIGN target): fades the effect in, from the full band at the heel to full lo-fi at the toe. Start toe-down for a phone-sounding intro, then rock back to the heel as the band comes in. Assigning it switches LO-FI on.
- To switch it at a set point in a song, automate **Lo-Fi On** (or **Lo-Fi Mix**) in your DAW.
- Five new factory rigs: Phone Intro and Megaphone Verse (bank B), Old Radio (bank C), Cassette Dreams and 8-Bit Crunch (bank D).
- The EXPRESSION ASSIGN list has larger text, and the signal chain's gaps are narrower to fit the tenth block.

## 0.11.0

**Paragon X1 is now Paragon PR7, and the expression pedal can bend pitch.**

**Upgrading from Paragon X1:** the plugin file is now `Paragon PR7.vst3`. Close your DAW, delete the old `Paragon X1.vst3` from your VST3 folder, then copy in the new one. Keeping both would give your DAW two copies of the same plugin. Your projects still open: the plugin keeps the identity DAWs know it by, only the name has changed.

- **New name and logo:** PR7 is a heavy, forward-slanted mark with speed cuts, in the spirit of late-'90s floor processors. It appears in the header, on the unit's badge, and engraved on the expression pedal.
- **Your rigs come with you:** the rigs folder is now `Paragon\Paragon PR7\Rigs`. The first time the new version runs, it copies your rigs over from `Paragon\Paragon X1` and leaves the originals in place. New rigs save as `.pr7rig` files, and `.x1rig` files still load.
- **PITCH / WHAMMY** (new EXPRESSION ASSIGN target): the expression pedal bends the pitch shifter, from no shift at the heel to its INTERVAL at the toe. For example, set INTERVAL to +12 for an octave dive-up, or -24 for a two-octave drop. Assigning it switches the FILTER / PITCH block on as a pitch shifter, so it works straight away. MIN and MAX limit the sweep as usual. It sits fourth on the pedal's assign buttons and in the EXPRESSION ASSIGN panel.

## 0.10.0

**Tube Screamer drive, pitch shifter, auto-wah and doubler.**

- **Screamer drive:** the OD / DISTORTION block has a new MODEL setting, and its new default, **Screamer (TS)**, is modelled on the Ibanez TS808 Tube Screamer's circuit:
  - The op-amp only amplifies above about 720 Hz. Its diodes clip just that part, which is added back on top of the clean guitar, so the bass stays clean and tight while the mids are pushed (the famous mid "hump").
  - The diodes round the peaks off softly and symmetrically.
  - TONE works against a fixed 723 Hz treble cut, from dark to slightly bright.
  - DRIVE has the pedal's audio-taper pot.
  - It's the classic boost in front of a driven amp: try DRIVE low and LEVEL up.
- **Classic** is the original overdrive. Projects and rigs saved with earlier versions load with Classic, so they sound exactly as before.
- **New FILTER / PITCH block,** after the compressor and before the drive (where these pedals go on a real board). Click it in the signal chain to open it. Two types:
  - **Auto-Wah:** an envelope filter. A resonant wah sweeps open as you pick and closes as the note fades. SENSITIVITY sets how hard you need to play to open it fully; RESONANCE sets how sharp and vocal it is.
  - **Pitch Shifter:** two octaves down to two up, in semitones. Use MIX 100% for an all-wet pitch drop, or blend it in for octaves and harmonies (+12 for an octave up, +7 for a fifth). Each time it splices, it finds the point where the waveform matches and cross-fades there, so notes keep a clean, steady pitch instead of warbling.
- **Doubler** (new MODULATION type): two extra "takes" of your part, one each side, each a little late and drifting slightly in timing and pitch, so it sounds double-tracked. DEPTH sets how loose the takes are, RATE how fast they drift, and MIX how loud they are.
- Four new factory rigs: Octave Lead and Harmony Fifths (bank B), Funk Envelope (bank C) and Wide Doubler (bank D).
- With nine blocks now, the signal chain's gaps are a little narrower, and the RIG SUMMARY cards use short titles (hover for the full name).

## 0.9.0

**Six new modulation effects, and tempo sync.**

The MODULATION block's TYPE list grows from four to ten. The original chorus, flanger, phaser and tremolo sound exactly as before.

- **Dimension Chorus:** after the Roland Dimension D and Boss CE-1. Two chorus voices swept in opposite directions, so their pitch changes largely cancel. The result is wide and lush without the seasick wobble, and is slightly darkened like the originals' bucket-brigade chips.
- **Uni-Vibe:** after the Shin-ei Uni-Vibe. Four phase-shift stages tuned far apart, swept by a simulated lamp that brightens quickly, fades slowly and lingers dark, which gives the Vibe its lopsided throb. MIX works as the original's switch: all the way up is VIBRATO, halfway is CHORUS.
- **Rotary:** a Leslie speaker. The sound splits at 800 Hz into a treble horn and a bass drum, each spinning past two microphones with its own Doppler pitch shift and level swing, in stereo. RATE sets the speed. The heavy drum takes longer to spin up and down than the horn, so turning RATE (or assigning it to automation) gives the classic chorale-to-tremolo ramp.
- **Vibrato:** pure pitch vibrato, with no dry signal.
- **Harmonic Tremolo:** the early-'60s Fender "brownface" tremolo. Lows and highs pulse in turn, for a softer, swirling throb with a hint of phaser.
- **Auto-Pan:** sweeps the sound between the speakers, at constant loudness.
- **SYNC** (new, for every type): Off, or a note length from 1/1 to 1/16, including dotted and triplet values. The rate then follows the tapped tempo, or the DAW's. RATE greys out while synced, and the footswitch shows the note value.
- MIX greys out for types that have no dry/wet blend (tremolo, vibrato, harmonic tremolo, auto-pan). For those, MORPH / FX on the expression pedal moves DEPTH instead, as it already did for tremolo.
- Six new factory rigs to try them: Leslie Spin, Machine Gun Vibe, Dimension Clean, Warble Vibrato (bank D), and Brownface Trem and Wide Pan (bank C, tempo-synced).
- Effect panels now size their cards by contents: drop-down lists get more room and ON lights less, so long names like "Harmonic Tremolo" and "1/4 triplet" fit.

## 0.8.1

- The graphic EQ now glows in the plugin's neon orange-red (its curve, faders, icon and signal-chain block), with a white-hot core on the curve like the unit's neon LEDs.

## 0.8.0

**9-band graphic EQ.**

- A graphic EQ with one band per octave (63, 125, 250, 500 Hz, 1, 2, 4, 8 and 16 kHz), each cutting or boosting up to 12 dB, plus an output LEVEL. It sits after the cabinet and PRESENCE, before modulation, delay and reverb, where hardware modellers put theirs: it shapes the amp and cab's tone without colouring the echoes separately.
- Click the new **EQ** block in the signal chain (or its card in RIG SUMMARY) to open it: nine faders standing at their frequencies over a live drawing of the EQ's response, which passes through the faders' caps as you move them. Double-click a fader for 0 dB; **FLAT** resets every band in one step (and one undo).
- Saved with each rig. It's off by default, so existing rigs and projects sound exactly the same.

## 0.7.5

**The mockup's own expression pedal.**

- The expression pedal is now the mockup's artwork itself (with X1 in place of RPX): the chrome housing with its neon-lit rail, and the treadle with its two black pads. It still rocks in 3D: the artwork is drawn through the same perspective as it tilts, so the lifted end comes towards you and the lowered end drops away, over a dark recess with the treadle's shadow.
- Hover over the pedal (or drag it) to see what it controls and its position.

## 0.7.4

**A real rocking pedal, piano-black keys and neon LEDs.**

- **Expression pedal in 3D:** the treadle is now modelled as a solid slab rocking on an axle, seen through a perspective camera, the way Neural DSP and IK Multimedia show theirs. As it rocks, the lifted end comes towards you, the lowered end drops away, its thick edge and its shadow on the base show, and the gloss on its pads slides with the tilt. It still glides smoothly between positions.
- **Piano-black keys:** footswitches, the AMP / CABINET / RIG blocks and the small buttons are now glossy black keys with chamfered edges: a light catch along the top bevel and the red glow reflected in the side bevels, as in the mockup.
- **Neon LEDs:** lit LEDs (footswitch bars, button stripes, ring lights) have a white-hot core inside a red-orange outline, like the mockup's; unlit ones are a dimmer solid red.

## 0.7.3

**The mockup's knobs, and a moving expression pedal.**

- **OUTPUT LEVEL and PRESENCE** are now drawn like the mockup's: a black cylinder seen slightly from above with a spun-metal top, red light reflected up its sides, and a thin neon ring round its base. The ring is open at the front, with hooked ends and marks at the sides. A fine engraved line on the top shows the setting.
- **The expression pedal moves:** as it goes towards the heel the treadle tilts back, its toe lifting, so it looks shorter and the well shows beyond its tip. It glides smoothly to each new position, whether you drag it, use the mouse wheel, automate it, or play a MIDI pedal.

## 0.7.2

**Richer metal and the mockup's LCD.** Colours were measured off the mockup and matched point by point.

- **LCD screen:** proper seven-segment digits that lean like the mockup's, sized and spaced the same, with unlit segments hidden. Dark orange-tinted glass in a thick glossy black bezel, a larger rig name, a bigger BANK / PRESET line, and a small glowing red dot for unsaved changes.
- **Metal:** a deeper rose-silver face that shades towards its edges and picks up pink light at the bottom, a dark mauve chrome rim, pink chrome round the expression pedal, and pure black pedal pads. Smoother brushed finish.
- **Knobs** sit in a pool of red light, and the button cluster's red stripes glow even when off, as in the mockup.
- Darker, near-black background and panels, as in the mockup.
- Fixed stray light arcs on the unit's left edge and on the panels.

## 0.7.1

**Closer still to the mockup.**

- **Deeper chrome:** higher-contrast metal, a thicker rim with the unit's darker front edge showing along the bottom, and a soft red glow round it instead of a hard neon outline. The face plate is neutral brushed silver, with the red light reflected only near its lower edge.
- **Footswitches** are single glossy rubber blocks, as in the mockup.
- **Expression pedal:** darker bay, no dot strip, and X1 stamped in outlined letters like the mockup's RPX.
- **Block knobs** (when you open a block from the summary, a footswitch name or the signal chain) now have the block's icon and name at the top and each control on its own card, matching the rest of the bottom panels.

## 0.7.0

**The mockup's look, in detail.**

- **Inter typeface** built in, so text looks crisp and modern on every computer, with a heavy italic **PARAGON X1** badge as in the mockup.
- **The floor unit:** rose-tinted chrome with a bevelled rim and red light spilling round it. The slot row and the footswitch row sit on raised panels, and the **expression pedal is built into the unit** with two rubber pads and an embossed X1.
- **3D footswitches**, black slot blocks with glowing icons, the mockup's red ring LEDs, red labels on the button cluster with the HOLD TO TUNER bracket, light outlined VOLUME / WAH / MORPH buttons, and a **MIN** light that shows when the pedal is fully back.
- **Header:** grouped tabs (now with **SETTINGS**), the rig name between orange arrows, BPM + TAP together, and undo, redo, save and settings icons.
- **Bottom of the window, as in the mockup:** **RIG BROWSER** shortcuts, **SELECTED RIG** (name, favourite star, bank and number, save), **TAGS** (+ to add, click to remove) and **RIG SUMMARY** cards for every block, plus **EXPRESSION ASSIGN**. Click a card, a footswitch name or a signal-chain block to edit that block's knobs; RIG SUMMARY goes back.
- **SETTINGS page:** the tuner's reference pitch (A4 = 430-450 Hz), mute while tuning, which **MIDI CC** moves the expression pedal, the rigs folder, and credits.
- Slim dotted **level meters**, and a bigger **signal chain**.
- The AMP and CABINET windows show the loaded file's name underneath; hover for the full path and details. The unload (x) button appears on hover.

## 0.6.0

**Performance features: tuner, tap tempo, undo and the expression pedal.**

- **Tuner:** hold **TAP** or press **TUNER** on the pedal. The LED screen shows the note, a cents meter (green when in tune) and the frequency, accurate to under a cent from a 7-string's low B upwards. **MUTE** silences the output while you tune (on by default).
- **Tap tempo:** **TAP** in the header or on the pedal. The tapped tempo (in orange) drives the synced delay instead of your DAW's; click the BPM to go back to the DAW's tempo. The TAP light flashes on the beat, and the tapped tempo is saved with your project.
- **Undo / redo:** header arrows, **UNDO / REDO** on the pedal, or Ctrl+Z and Ctrl+Shift+Z. A whole knob turn, click, file load or rig change is one step, and undoing a rig change brings back the previous rig's name too.
- **Expression pedal** beside the unit, as in the mockup. Drag it, scroll it, or move it from a real pedal on **MIDI CC 11**. Assign it to:
  - **Volume** (with a volume pedal's feel: half way is about -12 dB)
  - **Wah / Filter** (a 350 Hz-2.2 kHz wah before the drive)
  - **Morph / FX** (fades modulation, delay and reverb in from dry at the heel).
  **MIN / MAX** in the new EXPRESSION ASSIGN panel set the heel and toe settings. The assignment and range are saved with each rig.
- Icons on the PROCESSOR and PRESETS tabs.

## 0.5.0

**The pedalboard look from the mockup.**

- **Silver floor unit:** brushed metal with the red-orange edge glow, PARAGON X1 badge, and an orange LED display showing the rig number, name, bank and preset, with a dot when there are unsaved changes. Click the display to browse rigs.
- **Amp, Cabinet and Rig windows** with icons, arrows and captions, as in the mockup. The Rig window steps through rigs; click it to open the browser.
- **Big OUTPUT LEVEL and PRESENCE knobs** on the pedal face, **SAVE / SAVE AS** under the display, and the four footswitches as rubber pads with LED bars.
- **BYPASS button:** bypasses the whole plugin. It's the same switch as your DAW's bypass, and stays in time with the rest of your mix.
- **Signal chain** strip along the bottom: each block lights in its own colour when it's on. Click a block to show its knobs; double-click to switch it on or off.
- **Edit panel** for the selected block (now one each for compressor, drive, amp, cabinet, modulation, delay and reverb), and a **Current Rig** panel with favourite, bank, tags and save buttons.
- Your DAW's **tempo** shows in the header.
- The window opens at 1280 x 720 and scales smoothly up to 1920 x 1080, staying sharp at any size.

## 0.4.0

**Rigs and presets.** Save complete sounds and switch between them.

- **Rigs:** a rig stores the amp model, cabinet IR and every effect setting. Save the current sound with **SAVE** in the header, step through rigs with the **<** and **>** arrows, and see a `*` next to the name when you've changed something since loading or saving.
- **PRESETS tab:** browse all rigs, favourites, your own rigs or factory rigs; filter by bank A-D; search by name or tag; rename, re-file, tag, favourite or delete rigs; open the rigs folder.
- **Factory rigs:** ten starter sounds (Studio Clean, Edge of Breakup, Lead Boost, High Gain Tight, Ambient Swells, Slapback and more). They set the effects and keep your own amp and cabinet.
- **OUTPUT LEVEL** knob (next to Presence): each rig's own volume, for balancing rigs. The OUTPUT knob on the right is still the overall volume, and INPUT and OUTPUT don't change when you switch rigs.
- Rigs are files in your user folder (`%APPDATA%\Paragon\Paragon X1\Rigs` on Windows), so you can back them up and share them. Your DAW project remembers which rig was loaded.

## 0.3.0

**Effects.** Four footswitches, as in the mockup.

- **Comp / Gate:** compressor and noise gate before the amp.
- **OD / Distortion:** overdrive with drive, tone and level, 8x oversampled.
- **Modulation:** stereo chorus and flanger, phaser, tremolo.
- **Reverb / Delay:** tempo-synced or free delay with tone and ping-pong, and stereo reverb; both ring out when switched off.
- **Presence** knob after the cabinet.

## 0.2.0

**Amp and cabinet.**

- Load `.nam` models and cabinet IRs (WAV, AIFF, FLAC), by clicking or drag and drop; step through a folder with the arrows.
- Normalise option to level-match models; same resampler and IR level as the official NAM plugin.
- Click-free switching; files are remembered in your DAW project.

## 0.1.0

First build: input and output gain with level meters.
