#!/bin/bash
# Every mission played by a simple bot with pictures between the steps, past its end into the result screen, six at a
# time. The missions of the five bosses (5 10 19 20 21) are ended with the game's own flag after 150 seconds of play.
#   tools/check-ends.sh [mission…]
cd "$(dirname "$0")/.." || exit 1
[ $# -gt 0 ] || set -- $(seq 0 21)
one() {
  local e=(); case $1 in 5|10|19|20|21) e=(--finish 180);; esac
  timeout 115 node tools/run-headless.mjs --out "tools/out/ends/$1" --fresh 1 --quiet --mission "$1" --auto 1 --alive 1 --fps 60 --seconds 420 "${e[@]}" --clicks "3000,320,240;9000,320,240;13000,40,425;18000,448,205;22000,320,240;26000,320,240" > "tools/out/ends/$1.log" 2>&1
  echo "$1 $(grep -q "^ERROR\|last indirect" "tools/out/ends/$1.log" && echo CRASH || echo ok), saves $(grep -c SCORE.MYSTERY "tools/out/ends/$1.log"), $(grep "^smooth:" "tools/out/ends/$1.log")"
}
mkdir -p tools/out/ends; export -f one
printf '%s\n' "$@" | xargs -P 6 -I{} bash -c "one {}"
