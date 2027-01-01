# Comparison with the original

What was checked, what differs from the program of 2000 and what is still open. Full parity is not claimed: the first mission was played to its result by hand-like input, the other missions were flown to their ends by a simple bot.

## What was tested

28 December 2026, build 1.0.0. Pictures, logs and recordings are in ignored folders (`work/`, `tools/out/`); the lists a check compares are tracked under `docs/`.

| Check | How | Result |
|---|---|---|
| First mission to its result, browser closed and started again | `tools/check-play.mjs`: headquarters, mission 1, prizes, save, volume | 10 of 10: English, Italian and Spanish in Chromium, Dutch in Firefox, French in WebKit |
| All 22 missions past their ends | `tools/check-ends.sh`: a bot with endless strength, pictures between the steps on, without a browser | no crash. The five missions with a boss (5, 10, 19, 20, 21, counted from 0) were ended with the game's own flag, so **no boss was beaten in play** |
| Winning everything | `tools/check-awards.mjs`: all 22 wins in order through the game's own functions, first win repeated, save read back | 106 of 106 in each of the five languages. The unchanged original code gets 5 wrong (below) |
| Screens | `tools/screens.mjs check` against the original in Wine | 45 compared pixel by pixel: 40 the same, 5 (credits) deliberately different, 0 problems |
| Behavior | the same steps in both programs | a new save is the same, sounds come in the same order; prizes deliberately differ (below) |
| Speed | `tools/check-speed.mjs`: display rate, half, a third, about 240 a second | 30 steps a second (within 0.2) in Chromium, Firefox and WebKit |
| Flicker | `tools/check-flicker.sh`, `check-flicker.mjs` | see [below](#pictures-between-the-steps) |
| Mouse and keys; controller; F9 and skipping | `tools/check-controls.mjs keys`, `pad`, `overlay` | 14, 21 and 9 checks pass in Chromium, Firefox and WebKit. The controller is simulated |
| Touch; settings; developer section | `touch`, `settings`, `dev` | 14, 4 and 4 pass, Chromium |
| Installed browsers, Android, slow phone, request limits, update, desktop | [validation.md](validation.md) | see there |

Not tested: a real phone or tablet, Safari on Apple hardware, a real controller, native Windows, macOS (never started), printing on paper, a boss fight won by playing, the shooting ranges to their last round.

## Defects of the original, corrected

The files of the disc stay as they are. `PATCHES` in `tools/recomp/build.py` changes five places in the translated program and checks the original bytes first. `--no-patches` builds without them.

| Where | Symptom and steps | Corrected |
|---|---|---|
| `FUN_004196b0`, `FUN_004190a0` | Island 2: the medal and the stars count mission 9 twice and never mission 8. Winning everything in mission 8 changes nothing in the medal hall | each mission counts once |
| `FUN_0043a6b0` | the copy to the screen leaves out the last row and column of the menus | the whole picture |

Checked by `tools/check-awards.mjs`; a build without the patches fails it at these places.

## Defects of the port, corrected before the release

- At the end of a mission the port drew objects that were gone and stopped. Found by the first full play-through; every mission is now flown past its end with those pictures on.
- A gun's flash hung below the plane in the pictures between two steps. It now moves along.
- Adv18 (the nineteenth mission) ran out of memory with 80 MB. The port gives 160 MB; the highest use seen is 56.3 MB.
- Finding changed pixels took half the time of a step in busy missions. It is done in WebAssembly now.
- The speed depended a little on the display (29.84 to 29.98 steps a second). It is the same everywhere now.

## Defect of 1.0.0, corrected in 1.0.1

- **Film sound broke up on a slow connection.** Reading a film stopped the thread that also hands out its sound. In 75 seconds of films 11.2 s of sound was lost on a simulated 4G line and 29.2 s on 3G. Now the page downloads and the game thread keeps the sound going: 0 lost on both. Check: `tools/check-slow.mjs`, figures in [validation.md](validation.md#sound-of-the-films-on-a-slow-connection). Not tried on a real phone.

## Deliberate differences

- **Pictures between the steps.** The original shows 30 pictures a second. The port adds pictures up to the speed of the display; the game itself still runs 30 steps.
- **Credits.** Windows smooths the letters on the pink that the game then leaves out, so the original shows pink edges. The port draws them without smoothing (5 screens).
- **Saving.** The original writes its save when it is closed. The port also calls that same function when progress changes, because a browser tab can disappear.
- **Print button.** The original shows it only with a printer. The port always has one: the print dialog of the browser or system.
- **Around the game:** language screen, pause, skipping, touch, controller, settings. F9 hides all of it except the language screen.
- **Vibration:** the original has none and no console version is known, so the port has none.

## Pictures between the steps

`tools/check-flicker.sh` looks for blocks of pixels that lie outside the two steps around them. Over 380 to 960 steps of each mission: nothing in 11 missions, 1 to 57 marked steps in the other 11. The marked pictures of missions 0, 2, 5, 12 and 21 were looked at: fast movement and animation, no flicker. The others were not looked at. To show that the check works, the same test with sprites linked by drawing order marks 27, 15 and 3 steps in missions 0, 6 and 11, against 2, 0 and 0. In the browsers at most 8 of 900 steps were marked.

At the end of each step the picture is exactly the original's: `--check-smooth` compares them, 0 different pixels in missions 0, 8 and 15.

## Suspicions that turned out to be no defect

- There is no failure screen. At strength 0 Action Man falls, gets up with full strength and goes on (`FUN_0042b480`).

## Live website

After the release: [validation.md](validation.md#live-website).
