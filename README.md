# Action Man: Jungle Storm (2000) in the browser

**Tested (1.0.0):** the first mission was played to its result, with an exit and a restart, in Chromium, Firefox, WebKit, installed Chrome and Firefox and the desktop packages. On an Android emulator it was started, not finished. The other missions were flown to their ends by a bot and no boss was beaten in play. Windows was tested under Wine only. Native Windows, macOS, a real phone and a real controller were not tested. Every known difference: [docs/functional-parity.md](docs/functional-parity.md).

A 2D action game for Windows by Intelligent Games, published by Hasbro Interactive in 2000. From the headquarters Action Man flies and fights through 22 missions on four islands against Dr. X, trains on three shooting ranges and collects medals and the pages of a comic.

- **Play:** https://games.nostalgiarealm.com/actionmanjunglestorm/
- **Download:** Windows (installer or portable zip), Linux (AppImage or tar.gz) and macOS (zip, unsigned) on the release pages of [GitHub](https://github.com/NostalgiaRealm/Action-Man-Jungle-Storm/releases) and [GitLab](https://gitlab.com/Nostalgia_Realm/Action-Man-Jungle-Storm/-/releases). The game is inside; it works without internet.

## Languages

One port with every known edition: **English** (Action Man: Jungle Storm), **Nederlands** (Action Man Jungle Storm), **Français** (Action Man - Opération Jungle), **Italiano** (Action Man Missione Nella Giungla) and **Español** (Action Man Tormenta Tropical). You choose at every start. Each language has its own speech, title and progress. A Nordic edition probably existed; no copy was found ([docs/editions.md](docs/editions.md)).

## How it works

The original program (`Jstorm.exe`) is translated at build time from x86 machine code to WebAssembly ([docs/recompiler.md](docs/recompiler.md)). It then runs with the unchanged files of the disc. The port supplies the Windows functions it calls, plus touch, controller, pause, skipping, settings and pictures between the game's 30 steps a second. One defect in the medals and one in the menu picture are corrected.

The decompilation is in [original-game-decompiled/](original-game-decompiled/): native code, file formats, a manifest and a coverage report.

## Controls

| | Mouse and keyboard | Touch | Controller |
|---|---|---|---|
| Move | mouse: Action Man follows the pointer; arrows or WASD | drag, or the stick | left stick, D-pad; right stick moves the pointer |
| Action (shoot, hit, press) | any mouse button | tap, or Action | A / Cross, R2 |
| Extra action | Space or Enter | Extra | B / Circle |
| Leave a mission | Esc | ✕ | Y / Triangle |
| Skip a film | E | one tap or the button | X / Square |
| Print the comic | F12, or the printer in the picture | the printer in the picture | the printer in the picture |
| Pause | Pause key | pause button | Start |
| Hide everything the port adds | F9 | settings | hold Select / View |

Progress and settings stay in your browser or app.

## Build

Needed: Node.js 22 or newer, Python 3 with `capstone`. Everything else, including the game files, is in this repository.

```bash
npm ci && pip install capstone
```

```bash
npm run recompile && npm run build:link && npm run serve
```

The game is then at http://localhost:8097/. `npm run build` makes the complete folder `dist/` for a web server: [docs/hosting.md](docs/hosting.md).

```bash
npm run desktop:linux
```

`desktop:win` and `desktop:mac` make the other packages, all in `release/`. The Windows build on Linux needs Wine. electron-builder refuses macOS output below a path with parentheses; use a checkout without them. Checks and results: [docs/validation.md](docs/validation.md).

## Documents

[Differences and tests](docs/functional-parity.md) · [validation](docs/validation.md) · [editions](docs/editions.md) · [hosting](docs/hosting.md) · [recompiler](docs/recompiler.md) · [hidden content](docs/hidden-content.md) · [table limits](docs/table-limits.md) · [changelog](CHANGELOG.md) · [guide for developers and AI](AGENTS.md)

## Credits and licenses

The films are decoded with [FFmpeg](https://ffmpeg.org/) 7.1.1 (Indeo Video 5 and Cinepak, LGPL 2.1 or later), a separate file in every package: [license and source](tools/film-decoder/LICENSE-FFmpeg.txt).

## Rights

The game, its characters, pictures, voices and music belong to their rights holders. Action Man is a trademark of Hasbro. This is a non-commercial preservation project by fans and is not connected to them.
