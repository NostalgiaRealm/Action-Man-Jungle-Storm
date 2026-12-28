# Guide for finding things

Read [README.md](README.md) first for what is original and what is reconstructed.

| Question | Place |
|---|---|
| How the program is built up, main addresses | [docs/program.md](docs/program.md) |
| Data formats | [docs/formats.md](docs/formats.md), readers `tools/rfh.py` and `tools/lib/rfh.mjs` |
| A function | `decompiled/game__Jstorm.exe/functions/<address>_*.c` |
| Who calls it, who uses an import | `scripts/callers.py`, `scripts/import_sites.py`, `scripts/lookup.py` |
| Languages and discs | `../docs/editions.md` |
| Unused content, table sizes, defects | `../docs/hidden-content.md`, `../docs/table-limits.md`, `../docs/functional-parity.md` |

## Traps

- An archive entry may be named in an asset list (`.als`) or be asked for by the program. `tools/unused.py` counts what neither asks for.
- The mouse is not read from messages during a mission. `FUN_00412000` compares `GetCursorPos` with the last place, so only movement counts.
- The program draws in 5-6-5 colour. Pink (255,0,255) is see-through in files whose name ends in `PAL`.
- Addresses use image base 0x00400000.

Keep `original/` unchanged. Give a file, function or address for each claim about the original.
