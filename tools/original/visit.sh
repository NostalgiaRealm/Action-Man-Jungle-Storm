#!/bin/bash
# One visit to the original in Wine: SHOTS=FOLDER visit.sh N SECONDS LANG SAVE -- steps of steer.sh
# N 1..3 picks the hidden display 170+N and the work folder $JS_WORK/wN.
cd "$(dirname "$0")/../.."; R=$PWD; S=${JS_WORK:?folder for the Wine prefixes}; n=$1; shift; a=(); while [ "$1" != -- ]; do a+=("$1"); shift; done; shift
mkdir -p $S/shots; rm -f $S/w$n/started; (setsid tools/original/wine.sh $n "${a[@]}" > $S/w$n.log 2>&1 &); for k in $(seq 100); do [ -e $S/w$n/started ] && break; sleep 0.3; done
mkdir -p "${SHOTS:=$S/shots}"; cd "$SHOTS"; "$R/tools/original/steer.sh" $((170+n)) "$@"; touch $S/w$n/stop; sleep 1.5; tail -2 $S/w$n.log
