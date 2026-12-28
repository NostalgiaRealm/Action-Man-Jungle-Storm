#!/bin/sh
# changed.wat -> source/host/changed.js (needs wat2wasm of wabt; only after a change in changed.wat)
cd "$(dirname "$0")/../.." || exit 1
t=$(mktemp) && wat2wasm tools/recomp/changed.wat -o "$t" && printf '// Made from tools/recomp/changed.wat by tools/recomp/make-changed.sh.\nexport const CHANGED = "%s";\n' "$(base64 -w0 "$t")" > source/host/changed.js; rm -f "$t"
