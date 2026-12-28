# Hidden and unused content

How this was found: `FUN_00405500` reads the command line, and `tools/unused.py` compares every file in the archives with the asset lists and with every name in the program and the levels. The game has no level selector, cheat or test room that its code can still reach.

## In the settings, "Developer tools and unreleased content"

Closed and off at every start. Nothing here changes the player's progress.

| Item | Evidence |
|---|---|
| Monitor text in missions: frame rate, sprites, sounds | command line switch `-M`, drawn by `FUN_00432170`. While it is on, the port shows only the original's own pictures, without pictures in between |
| 232 pictures and sounds the game never opens | 135 pictures and 97 sounds, listed with their level in [unused-files.json](unused-files.json). Many are older versions of animations; the settings show or play each one |

## Only documented

| Item | Evidence |
|---|---|
| Switches `-F` (no page flipping), `-S` (a flag for slow computers), `-T` (another timer) | technical choices for Windows 98 computers, without a visible use in the port |
| 43 other files: `XNewUser.usi`, `UIAMParachute.usi`, `UIAMHovR...OLD.usi`, `stealthbouncebomb.spg`, "Copy of" sprites and triggers | nothing names them. INFERRED from the name: `XNewUser` belonged to a screen for a new player that is no longer there |
| `Sky.zip`, `FrameMaker.ini`, `animinfo.txt`, `pspbrwse.jbf`, `tmp-1925695`, seven `Dummy.txt` | working files of the makers |
