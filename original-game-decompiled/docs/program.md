# How the program works

Addresses are of `Jstorm.exe` (442,368 bytes, Visual C++, image base 0x00400000). "Seen" means read in the code or measured in the running program. Everything else is marked INFERRED.

| Part | Place |
|---|---|
| Application object | pointer at `0x00451d10`. `+0x1c0` input, `+0x1c4` level being played |
| Level | `+0x34` set when the mission is over, `+0x38` view, `+0x94` step counter |
| Player | view `+0x238` is the control object: `+0xc` flags, `+0xc0`/`+0xc4` position, `+0xdc` the sprite |
| Step and limiter | `FUN_0043a6b0` waits for the step's time with the performance counter and then copies the finished picture to the screen. A mission runs 30 steps a second |
| Sprite | place `+0x34`/`+0x38`, picture `+0x20`, definition `+0x18` |
| Steering | `FUN_00436f50` and `FUN_00437980`: the player follows the movement of the pointer (`FUN_00412000`) within the limits of the level |
| Effects, weather, status bar | `FUN_0043a620` and the functions it calls |
| Save | `Score.mystery`, read and written by `FUN_00418a70`: a version number 0x68 and 22 records of 37 bytes, one for each mission |
| Prizes | `FUN_004190a0` (stars, from the letters ACTIONM found) and `FUN_004196b0` (medals, from the emblems found) |
| Settings | `JStorm.ini` and the registry |
| Hidden switches | `FUN_00405500`: `-F`, `-M`, `-S`, `-T`, see `docs/hidden-content.md` in the project |

## Missions

22 missions in this order: ADV01a, ADV01b, ADV02 to ADV18, ADV19a, ADV19b, ADV19c. Island 1 has numbers 0 to 5, island 2 has 6 to 10, island 3 has 11 to 15, island 4 has 16 to 21. The last mission of an island plays its closing film. There is no "game over": at strength 0 the player gets up again with full strength.

## Defects found in the original

| Where | Defect |
|---|---|
| `FUN_004196b0`, island 2 | adds the emblems of Adv09 twice and never those of Adv08 |
| `FUN_004190a0`, island 2 | compares the letters of Adv09 twice and never those of Adv08 |
| `FUN_0043a6b0`, at `0x0043a83d` and `0x0043a84d` | without page flipping the last row and column of the picture are not copied |

The port corrects these three (`PATCHES` in `tools/recomp/build.py`).
