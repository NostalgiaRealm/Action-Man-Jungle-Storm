#!/bin/bash
# Starts the original in Wine on its own hidden 640x480 display and leaves it running for steer.sh. Run it on the
# Fedora host, always through quiet-audio, with a display number nobody uses:
#   distrobox-host-exec env WAYLAND_DISPLAY=/nonexistent DISPLAY=:171 \
#     quiet-audio [--record FILE.wav] bash tools/original/start.sh DISC WORK_FOLDER 171 [SECONDS] [LANGUAGE] [SAVE]
# DISC is original-game-decompiled/original/disc. The game is installed in a Wine prefix in WORK_FOLDER the way its own
# setup does it (files, registry, font). LANGUAGE: 0, 2, 4, 5 or 7. SAVE: a Score.mystery to start with.
set -eu
disc=$(realpath "$1"); work=$2; screen=$3; seconds=${4:-300}; lang=${5:-0}; save=${6:-}
mkdir -p "$work"; work=$(realpath "$work")
export WINEPREFIX="$work/prefix" WINEDEBUG=${WINEDEBUG:--all} WINEDLLOVERRIDES="mscoree,mshtml=;winemenubuilder.exe=d"
export DISPLAY=":$screen" WAYLAND_DISPLAY=/nonexistent
[ -e "/tmp/.X11-unix/X$screen" ] && { echo "display :$screen is in use"; exit 1; }
Xvfb ":$screen" -screen 0 640x480x${DEPTH:-24} >/dev/null 2>&1 & xvfb=$!
trap 'wineserver -k || true; kill $xvfb 2>/dev/null || true' EXIT
sleep 1
C="$WINEPREFIX/drive_c"; G="$C/Program Files/Jungle Storm"
if [ ! -e "$work/ready" ]; then
  wineboot -i >/dev/null 2>&1
  wine reg add 'HKCU\Software\Wine' /v Version /d win98 /f >/dev/null 2>&1
  # drive D: (the game looks at the first CD drive only) is the disc, with its volume name: the game asks for its CD without it (FUN_00404020)
  mkdir -p "$work/disc"; ln -sfn "$disc"/* "$work/disc/"; echo JStorm01 > "$work/disc/.windows-label"
  ln -sfn "$work/disc" "$WINEPREFIX/dosdevices/d:"; rm -f "$WINEPREFIX/dosdevices/d::"
  wine reg add 'HKLM\Software\Wine\Drives' /v d: /d cdrom /f >/dev/null 2>&1
  cp "$disc/GameData/Font/"*.[Tt][Tt][Ff] "$C/windows/Fonts/"
  touch "$work/ready"
fi
rm -rf "$G"; mkdir -p "$G"
cp -r --reflink=auto "$disc/GameData" "$G/GameData"; cp -r --reflink=auto "$disc/Lang$lang/." "$G/GameData/"; chmod -R u+w "$G"
cp "$disc/Install/Jstorm.exe" "$G/"; cp "$disc/Lang$lang/JStorm.text1.bin" "$G/"
printf '[Directories]\r\nGameData=C:\\Program Files\\Jungle Storm\\GameData\r\n' > "$G/JStorm.ini"
[ -n "$save" ] && cp "$save" "$G/Score.mystery"
for r in HKLM HKCU; do wine reg add "$r\\Software\\Jungle Storm" /v Language /t REG_DWORD /d "$lang" /f >/dev/null 2>&1; done
cd "$G"; wine 'C:\Program Files\Jungle Storm\Jstorm.exe' > "$work/wine.txt" 2>&1 &
touch "$work/started"
end=$((SECONDS + seconds))
while [ $SECONDS -lt $end ] && [ ! -e "$work/stop" ]; do sleep 0.3; done
rm -f "$work/stop" "$work/started"
