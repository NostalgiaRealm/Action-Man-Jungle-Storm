# How the port runs the original program

`Jstorm.exe` is translated from x86 machine code to one WebAssembly module before the release is built. A JavaScript host answers its Windows calls. The original files of the disc are read unchanged.

| Layer | What | Changed? |
|---|---|---|
| x86 code | `Jstorm.exe`; `public/game/jstorm.wasm`, made by `tools/recomp/` | translated. Five small patches (`PATCHES` in `build.py`), some C library routines replaced |
| Windows | files, windows, DirectDraw, DirectSound, films, registry | new: `source/host/*.js` |
| Films | Indeo Video 5 and Cinepak | FFmpeg's decoders as `film.wasm` (`tools/film-decoder/`) |
| Page | screen, input, settings, sound output | new: `source/web/*.js` |

## Building

```bash
npm run recompile            # Python 3 with capstone, or PORT_PYTHON=/path/to/python
npm run build                # dist/: page, host code, module and disc files
```

`build.py` reads the program and Ghidra's list of functions and writes `jstorm.wasm` (code), `jstorm.meta.json` (memory layout, Windows functions) and `jstorm.codemap.bin` (the WebAssembly function of each native address). `--no-patches` leaves the patches out; the comparison of the prizes with the original uses it.

The build of 28 December 2026: 1,300 functions, 97,331 instructions, 1.85 MB. All functions the program can reach were translated. 160 MB of memory.

`tools/film-decoder/film.wasm` is in the repository. Its `build.sh` makes it from FFmpeg 7.1.1 (LGPL 2.1 or later) and names the exact source and compiler.

## Host

| File | Task |
|---|---|
| `runtime.js`, `machine.js`, `eh.js`, `game.js` | start the module, memory, sleep and wake, C++ exceptions |
| `install.js`, `vfs.js` | the disc and the installed game as drives; files read in parts on request |
| `kernel32.js`, `user32.js`, `gdi32.js`, `winmm.js`, `extra.js` | the Windows functions |
| `ddraw.js`, `dsound.js`, `film.js`, `avi.js` | picture, sound and films |
| `hooks.js` | functions of the game the host wants to see or call |
| `smooth.js` | pictures between two steps |
| `pointer.js` | "Action Man goes to the pointer", sticks and arrow keys |
| `autosave.js` | writes the save through the game's own function when progress changed |

## Pictures between the steps

A mission runs 30 steps a second and the original draws once a step. `smooth.js` notes the draw calls of a step (tiles, sprites, effects, status bar). While the original waits for its next step, the host repeats these calls with every sprite and every layer part of the way from its last place. It calls the game's own drawing code, so each step's own picture stays exactly the same. Sprites are linked by their address, never by drawing order. A new object moves along with what it appears on, like the flash of a gun. Jumps are not blended. `tools/check-flicker.sh` and `check-flicker.mjs` check this.

## Finding a fault

1. Take the native address from the error or from the code map.
2. Read `original-game-decompiled/decompiled/game__Jstorm.exe/functions/<address>_*.c`.
3. Run the module without a browser: `node tools/run-headless.mjs`. The options are at the top of the file. `--mission N --auto 1 --alive 1` plays a mission by itself.
