# Validation

How to repeat each check, and the results of 28 December 2026. Start everything that can sound through `quiet-audio` (AGENTS.md). "Passed" covers what the check does and no more. Summary and differences: [functional-parity.md](functional-parity.md).

## Browsers

`node tools/check-visit.mjs`, `check-play.mjs`, `check-controls.mjs keys|pad|overlay|touch|settings|dev`, `check-speed.mjs`, `check-flicker.mjs`, each with `--browser chromium|firefox|webkit`. `check-installed.mjs chrome|firefox` drives the browsers of this computer.

| Browser | First mission to its result, restart |
|---|---|
| Playwright Chromium 145, Firefox 146, WebKit 26 | 10 of 10 each |
| Installed Chrome 159 | 10 of 10 |
| Installed Firefox 162 | @FF@ |
| Android 15 emulator, Chrome 159 | `tools/check-android.mjs` passed: language screen, headquarters and a mission by touch, turned in the middle of a mission, reload keeps volume and progress. The mission was not finished there. A real screen tap reaches the page; the rest are touch events |

## Request limits

`node tools/check-rate-limit.mjs` puts a refusing server in front of the local one. Without a limit a cold start to the title takes 33 requests (32.7 MB), the headquarters 2 more and the first mission another 6 (44 MB together).

| Server | Refused | Result |
|---|--:|---|
| 12 requests per 10 s, 429 without `Retry-After`, Chromium | 27 | passed, title after 33 s |
| the same with `Retry-After: 3`, Firefox | 20 | passed, title after 23 s |
| 12 per 10 s, 503, WebKit | 27 | passed, title after 34 s |
| everything refused until the player presses retry, Chromium | 7 | passed: the page names the file and offers the button |

## Downloads that end early

`node tools/check-short-answers.mjs [chromium|firefox|webkit]`: 5 of 5 each. The shared check `cut-startup-files.mjs` cuts the first answer of every whole start-up file half-way, breaks the connection, or answers busy: in all three browsers and all three ways the 13 files were asked for again and the game started.

## Website update

There is no earlier release, so `tools/check-upgrade.mjs` presents the same build as 0.9.9 and replaces it with `deploy/deploy-site.sh`: 35 of 35 in Chromium, Firefox and WebKit, with real profiles and caches. A returning player keeps settings and progress; a tab left open goes on with the old code; no file is downloaded twice; every 206 carries the asked range; archives with new validators and the same bytes work.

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

@DESKTOP@

## Building from the source alone

@CLONE@

## Live website

@LIVE@
