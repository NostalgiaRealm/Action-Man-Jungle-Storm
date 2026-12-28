# Coverage report

Counted by `scripts/make_reports.py`. "Covered" means decompiled and listed. It does not mean that a person read every function or that names are known.

<!-- native -->

| Module | Functions | Pseudocode | Assembly only | Instructions | Unclassed bytes |
|---|--:|--:|--:|--:|--:|
| `game` `Jstorm.exe` | 1,378 | 1,378 | 0 | 95,297 | 275 |
| `launcher` `DXMediaCheck.exe` | 150 | 150 | 0 | 5,007 | 15 |
| `launcher` `Go.exe` | 100 | 100 | 0 | 3,861 | 14 |
| **Total** | **1,628** | **1,628** | **0** | **104,165** | **304** |

<!-- /native -->

- There are no symbols on the disc, so almost all functions keep Ghidra's placeholder names.
- "Unclassed bytes" are bytes in executable sections that Ghidra could not class as code or data, see each `code_gaps.csv`.
- Not decompiled: the InstallShield installer (`Setup.exe`, `_setup.dll`, `_isdel.exe` and its cabinets), the DirectX and DirectX Media installers in `Product/` and Acrobat Reader in `Extras/`. They are Microsoft, InstallShield and Adobe programs that the port does not need.
- Authored data: every entry of all resource archives can be listed and unpacked with `tools/rfh.py`. The formats that were studied are in [docs/formats.md](docs/formats.md), with what is not known.
