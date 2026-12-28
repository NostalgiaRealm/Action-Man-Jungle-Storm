#!/bin/bash
# Flicker between steps in missions, headless (tools/lib/flicker.js): about 900 steps in the first, 380 in the others.
#   tools/check-flicker.sh right|wrong [mission…]     wrong: linked by drawing order, which has to be marked
cd "$(dirname "$0")/.." || exit 1
how=$1; shift; [ $# -gt 0 ] || set -- $(seq 0 21)
one() {
  local s=40; [ "$1" != 0 ] || s=60
  timeout 110 node tools/run-headless.mjs --out "tools/out/flick/$1-$2" --fresh 1 --quiet --mission "$1" --auto 1 --alive 1 --seconds $s --fps 60 --clicks "3000,320,240;9000,320,240;13000,40,425;18000,448,205;22000,320,240;26000,320,240" --flicker "$2" 2>&1 | grep "^flicker\|ERROR" | cut -c1-260 | sed "s/^/$1 $2 /"
}
export -f one
printf '%s\n' "$@" | xargs -P 6 -I{} bash -c "one {} $how"
