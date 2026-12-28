# Table limits

Every number a player or a level can choose, and the tables it indexes in `Jstorm.exe`. There are no updates or add-ons, and the port adds no IDs.

| Choice | Highest | Table | Rows | Behind it | Result |
|---|--:|---|--:|---|---|
| Mission | 21 (22 missions) | letters found, 20 bytes each, save object `+0x108` | 22 | the emblems at `+0x2c0` | fits exactly |
| Mission | 21 | emblems found, 4 bytes each, save object `+0x2c0` | 22 | ends at `+0x318` | fits exactly |
| Mission | 21 | records of 37 bytes in `Score.mystery` (`FUN_00418a70`) | 22 | end of the file | fits: file size 818 bytes |
| Island | 4 | cases of `FUN_004190a0` and `FUN_004196b0` | 4 | other values return 0 | bounded |
| Shooting range | 3 | archives `Range1` to `Range3` | 3 | | fits |
| Language | 7 | the folder `Lang<n>`; the port offers only 0, 2, 4, 5, 7 | the folder has to exist | | bounded by the language screen |
| Comic page | 4 | one for each island | 4 | | fits |

Two of these functions read the wrong row, inside the table: see "Defects of the original" in [functional-parity.md](functional-parity.md).

Checked by running: `tools/check-awards.mjs` wins all 22 missions in order with rising numbers through the game's own functions, reads the prizes and the save back and repeats the first win: 106 checks in each language, all right.

Memory: the program asks Windows for what it needs. The largest mission uses 56.3 MB of the 160 MB the port gives, with at least 81.2 MB free in one piece.
