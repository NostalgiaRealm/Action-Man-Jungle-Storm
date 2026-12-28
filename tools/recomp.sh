#!/bin/sh
# Recompiles Jstorm.exe to public/game (needs Python with capstone and pefile).
cd "$(dirname "$0")/.." && exec "${PYTHON:-$HOME/.local/share/reverse-engineering/python-analysis/bin/python}" tools/recomp/build.py --out public/game "$@"
