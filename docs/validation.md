# Validation

How to repeat each check, and the results of 28 December 2026. Start everything that can sound through `quiet-audio` (AGENTS.md). "Passed" covers what the check does and no more. Summary and differences: [functional-parity.md](functional-parity.md).

## Browsers

`node tools/check-visit.mjs`, `check-play.mjs`, `check-controls.mjs keys|pad|overlay|touch|settings|dev`, `check-speed.mjs`, `check-flicker.mjs`, each with `--browser chromium|firefox|webkit`. `check-installed.mjs chrome|firefox` drives the browsers of this computer.

| Browser | First mission to its result, restart |
|---|---|
| Playwright Chromium 145, Firefox 146, WebKit 26 | 10 of 10 each |
| Installed Chrome 159 | 10 of 10 |
| Installed Firefox 162 | 10 of 10 |
| Android 15 emulator, Chrome 159 | `tools/check-android.mjs` passed: language screen, headquarters and a mission by touch, turned in the middle of a mission, reload keeps volume and progress. The mission was not finished there. A real screen tap reaches the page; the rest are touch events |

## Request limits

`node tools/check-rate-limit.mjs` puts a refusing server in front of the local one. Without a limit a cold start to the title takes 33 requests (32.7 MB), the headquarters 2 more and the first mission another 6 (44 MB together).

| Server | Refused | Result |
|---|--:|---|
| 12 requests per 10 s, 429 without `Retry-After`, Chromium | 27 | passed, title after 33 s |
| the same with `Retry-After: 3`, Firefox | 20 | passed, title after 23 s |
| 12 per 10 s, 503, WebKit | 27 | passed, title after 34 s |
| everything refused until the player presses retry, Chromium | 7 | passed: the page names the file and offers the button |

## Sound of the films on a slow connection

`node tools/check-slow.mjs --lines 4g,3g [--browser firefox]` plays three films for 75 seconds over a simulated line, then skips films as fast as possible until the first mission. Limits: less than 0.2 seconds of sound lost, fewer than 3 holes. 1 January 2027; "1.0.0" is that release with only a counter added.

| Simulated line | 1.0.0, Chromium | 1.0.1 |
|---|---|---|
| 4G | 11.2 s lost in 46 holes | 0 in Chromium, Firefox and WebKit |
| 3G | 29.2 s lost in 39 holes | 0 in Chromium |

On 3G the films of 1.0.1 still wait to load: 65 of the 75 seconds had sound. Skipping straight to the mission took 42.9 s there (1.0.0: 31.8 s) and 11.7 s on 4G (9.0 s), one run each. A real phone on a mobile network was not tried.

## Downloads that end early

`node tools/check-short-answers.mjs [chromium|firefox|webkit]`: 5 of 5 each. The shared check `cut-startup-files.mjs` cuts the first answer of every whole start-up file half-way, breaks the connection, or answers busy: in all three browsers and all three ways the 13 files were asked for again and the game started.

## Checks of 1.0.1

1 January 2027, build 1.0.1, before the release. Only loading and sound changed, so the other results on this page are those of 1.0.0.

| Check | Result |
|---|---|
| First mission to its result, restart (Chromium, English) | 10 of 10 |
| Downloads that end early | 5 of 5 in Chromium, Firefox and WebKit |
| Request limit of 12 per 10 s: 429 in Chromium, 503 with `Retry-After: 3` in Firefox, everything refused until retry in Chromium | passed, 27, 17 and 31 refused |
| Requests and data from a cold start | title 34 (37.3 MB), headquarters 36 (46.3 MB), first mission 42 (50.8 MB) |
| Update from the released 1.0.0, local server | 35 of 35 in Chromium, Firefox and WebKit |
| Speed, Chromium | 30 steps a second (within 0.1) at four display rates |
| Linux app, unpacked | 10 of 10, no sound lost |
| AppImage and tar.gz, the published files | 10 of 10 each |
| Windows installer and zip, the published files, Wine 11.23, new prefixes | play 6 of 6, restart 4 of 4 each; language screen without input in all 6 starts |

The first installer run lost the volume: the check stopped Wine before the app had closed, and Chromium writes the last settings while closing. Closed normally the setting was kept 6 of 6 times, stopped at once it was lost 2 of 3 times. `tools/check-wine.sh` now waits for the app to exit. If the app is killed or the power fails, settings and progress of up to about the last minute can be lost (inferred from Chromium's delayed writing; 40 seconds seen).

Not repeated: installed browsers, Android, flicker.

## Website update

For 1.0.0 there was no earlier release, so `tools/check-upgrade.mjs` presents the same build as 0.9.9 and replaces it with `deploy/deploy-site.sh`: 35 of 35 in Chromium, Firefox and WebKit, with real profiles and caches. A returning player keeps settings and progress; a tab left open goes on with the old code; no file is downloaded twice; every 206 carries the asked range; archives with new validators and the same bytes work.

## Speed and memory

`node tools/measure.mjs`: 800×360, pixel ratio 2, the page slowed 8 times, alone on the computer.

| Mission (from 0) | Steps a second | Lowest picture rate in 3 seconds |
|---|--:|--:|
| 0 | 30.1 | 46.2 |
| 8 | 30.7 | 44.2 |
| 18 | 31.0 | 33.8 |

With three of them at once on a busy computer 25 to 28 was seen. The browser's switch does not slow the game's own thread. That thread needs about 0.1 second of work for a second of mission 8 at 60 pictures (measured without a browser), so a processor 8 times slower still keeps up. This is a calculation, not a measurement on a phone.

Memory: 56.3 MB of 160 MB at most, at least 81.2 MB free in one piece (all missions, without a browser).

## Desktop packages

| Package | How | Result |
|---|---|---|
| Linux unpacked, tar.gz, AppImage | `xvfb-run -a node tools/check-desktop.mjs --exe FILE`, fresh profile: first mission to its result, volume changed, closed, started again; no request may leave the app | 10 of 10 each |
| Windows installer, Windows zip | `tools/check-wine.sh`, Wine, each in its own new prefix: photographed on a virtual display before any input, the same play-through, restarts | play 6 of 6, restart 4 of 4 for both; the language screen was there on every picture, from 3 seconds |
| macOS x64, arm64 | built; all game files compared with `dist/` | **never started** |

These tests ran on the published files. The AppImage needs FUSE 2; without it, start it with `APPIMAGE_EXTRACT_AND_RUN=1` (used for this test).

electron-builder's `afterPack` step compares every packaged game file with `dist/` and requires the license of FFmpeg. Wine results say nothing certain about native Windows.

## Building from the source alone

A clone in a new folder, with `npm ci` and `capstone` in a new Python environment, gives the site byte for byte (232 files). It was then served from another address, in a subfolder with a space in its name and without the isolation headers (`coi-sw.js` adds them): `tools/check-visit.mjs --url` passed 10 of 10 in Chromium.

`tools/film-decoder/build.sh` with FFmpeg 7.1.1 and ziglang 0.13.0 gives `film.wasm` byte for byte.

## Live website

28 December 2026, 1.0.0, signed out:

- `node tools/site-check.mjs`: 331 checks passed (every build file byte for byte, the size of all 206 disc files, ranges, 404 and 416 answers without caching, compression). The script in the 1.0.0 tag still expects another port's file list; the one on `main` is corrected.
- The shared nginx error checker: ok for a script, the game module, an archive and a film.
- `check-visit.mjs --url` on the live site: 10 of 10 in Chromium, Firefox and WebKit. `check-play.mjs --lang 2 --url`: the first mission to its result, restart, progress kept, 10 of 10 in Chromium.
- Ready to Play card in English, Dutch, Spanish and German: texts, picture, links; Play opens the language screen.
- All 10 release files and `SHA256SUMS.txt` downloaded from GitHub and from GitLab: hashes right. The tag is the same commit on both.
- Not done: an upgrade on the live site (there is no earlier release; it was rehearsed locally).

1 January 2027, 1.0.1, signed out:

- `node tools/site-check.mjs`: 331 checks passed. `check-visit.mjs --url`: 10 of 10 in Chromium, Firefox and WebKit. The files of 1.0.0 are still there for open tabs; the Play links are right in all four languages.
- All 10 release files downloaded from GitHub and from GitLab: hashes right. The tag is the same commit on both. GitLab refused one upload with error 520; `deploy/publish-release.sh --gitlab-only` continues such an upload.
- Not done: an upgrade with a real profile on the live site (rehearsed locally from the released 1.0.0), the slow-line check against the live site.
