#!/bin/sh
# sheet.sh OUT.png COLUMNS IN.png... : one contact sheet of screenshots, for looking at a run (needs ImageMagick or ffmpeg on the host)
out=$1 cols=$2; shift 2
montage "$@" -tile "$cols"x -geometry 480x360+2+2 "$out"
