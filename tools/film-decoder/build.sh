#!/bin/sh
# Builds film.wasm (Indeo Video 5 and Cinepak from FFmpeg) next to this script.
#   build.sh FFMPEG_SOURCE_DIR PYTHON_WITH_ZIGLANG
# FFmpeg 7.1.1 (ffmpeg-7.1.1.tar.xz, SHA-256 733984395e0dbbe5c046abda2dc49a5544e7e0e1e2366bba849222ae9e3a03b1)
# and ziglang 0.13.0 from PyPI (its clang targets wasm32-wasi). Paths with spaces are linked into the build folder.
set -e
here=$(cd "$(dirname "$0")" && pwd); src=$(cd "$1" && pwd); py=$2
T=$(mktemp -d "${TMPDIR:-$HOME/.cache}/jstorm-film-XXXXXX"); ln -s "$src" "$T/src"; cd "$T"
printf '#!/bin/sh\nexec "%s" -m ziglang cc -target wasm32-wasi "$@"\n' "$py" > zcc
for x in ar ranlib; do printf '#!/bin/sh\nexec "%s" -m ziglang %s "$@"\n' "$py" $x > z$x; done
chmod +x z*
./src/configure --cc="$T/zcc" --ar="$T/zar" --ranlib="$T/zranlib" --enable-cross-compile --target-os=none --arch=wasm32 \
  --disable-everything --disable-programs --disable-doc --disable-avdevice --disable-avformat --disable-swscale \
  --disable-swresample --disable-avfilter --disable-postproc --disable-network --disable-pthreads --disable-asm \
  --disable-debug --disable-autodetect --enable-small --enable-decoder=indeo5,cinepak --extra-cflags="-Os -D_WASI_EMULATED_SIGNAL"
make -j4 libavcodec/libavcodec.a libavutil/libavutil.a
./zcc -Os -mexec-model=reactor -Isrc -I. "$here/film.c" libavcodec/libavcodec.a libavutil/libavutil.a \
  -lwasi-emulated-signal -Wl,--gc-sections -Wl,--strip-all -o "$here/film.wasm"
rm -r "$T"
