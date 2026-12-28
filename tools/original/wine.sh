#!/bin/bash
# wine.sh N SECONDS LANG SAVE : instance N (work folder wN, display 170+N)
cd "$(dirname "$0")/../.."; n=$1; shift; S=${JS_WORK:?}
exec distrobox-host-exec env WAYLAND_DISPLAY=/nonexistent DISPLAY=:$((170+n)) DEPTH=${DEPTH:-24} WINEDEBUG=${WD:--all} /home/rick/Documents/Work/Ports/references/quiet-audio/quiet-audio $REC bash tools/original/start.sh original-game-decompiled/original/disc $S/w$n $((170+n)) "$@"
