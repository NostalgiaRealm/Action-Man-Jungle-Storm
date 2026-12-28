#!/bin/bash
# Steers the original started by start.sh on display N:
#   steer.sh N shot FILE.png | mark NAME FILE | click X Y [HOLD] | move X Y | by DX DY | down | up | key NAME [HOLD] | wait SECONDS   (several, separated by +)
export DISPLAY=":$1"; unset WAYLAND_DISPLAY; shift
focus() { xdotool windowfocus "$(xdotool search --name '.' | head -1)" 2>/dev/null; }
one() {
  case "$1" in
    shot) import -window root -depth 8 "$2" ;;
    click) xdotool mousemove "$2" "$3"; sleep 0.2; xdotool mousedown 1; sleep "${4:-0.3}"; xdotool mouseup 1 ;;
    move) xdotool mousemove "$2" "$3" ;;
    by) xdotool mousemove_relative -- "$2" "$3" ;;
    down) xdotool mousedown 1 ;;
    up) xdotool mouseup 1 ;;
    key) focus; xdotool keydown "$2"; sleep "${3:-0.1}"; xdotool keyup "$2" ;;
    wait) sleep "$2" ;;
    mark) echo "$(cut -d' ' -f1 /proc/uptime) $2" >> "$3" ;;      # the time as Wine's +timestamp log counts it
  esac
}
part=(); for a in "$@" +; do if [ "$a" = + ]; then one "${part[@]}"; part=(); else part+=("$a"); fi; done
