# Action Man: Jungle Storm (2000): decompilation package

Static decompilation of the PC CD-ROM by Intelligent Games for Hasbro Interactive. The disc image is 639,150,080 bytes, SHA-256 `47c3e4b71bee50b2d9e5f796d88988bbbe77e24b11bd482693e1fec55b2e2531`. One program serves all five languages on the disc. Counts and limits: [COVERAGE_REPORT.md](COVERAGE_REPORT.md). Every disc file with its hash: [MANIFEST.csv](MANIFEST.csv). Finding things: [LLM_GUIDE.md](LLM_GUIDE.md).

## What is original and what is reconstructed

- `original/disc/` holds the disc files, byte for byte. Never change them.
- `decompiled/` is Ghidra output (12.1.4). Names such as `FUN_00401000` and `param_1` are placeholders.
- `docs/` is written by hand from the code and the data.

## Folders

| Folder | Content |
|---|---|
| `original/disc/` | the files of the disc |
| `inventory/` | `all_files.csv`, `modules.csv` (each program with role and version) |
| `decompiled/game__Jstorm.exe/` | the game: `decompiled.c`, `functions/*.c`, assembly, calls, strings, imports |
| `decompiled/launcher__Go.exe/`, `launcher__DXMediaCheck.exe/` | the start menu of the disc and the DirectX Media check |
| `docs/` | [formats.md](docs/formats.md): archives and data files; [program.md](docs/program.md): how the program works |
| `scripts/` | the scripts that made all this |

## Repeating the analysis

From the project root:

```bash
python3 original-game-decompiled/scripts/run_ghidra_batch.py original-game-decompiled --jobs 3
```

```bash
python3 -I original-game-decompiled/scripts/make_reports.py
```

The first needs Ghidra 12.1.4. Unpack one archive with `python3 -I tools/rfh.py extract original-game-decompiled/original/disc/GameData/Title0001.rfh OUT`.
