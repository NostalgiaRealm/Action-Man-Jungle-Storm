#!/bin/bash
# Puts what deploy/setup-all.sh needs in ~/actionmanjunglestorm-setup on the web server (no root): the scripts, the built site
# and, when CARD_DIR is given, the files of the Ready to Play card.
#   JUNGLESTORM_SITE_HOST=SERVER [CARD_DIR=DIR] deploy/stage-server.sh
set -euo pipefail
cd "$(dirname "$0")/.."
host="${JUNGLESTORM_SITE_HOST:-SERVER}"
[ -f dist/index.html ] && [ -z "$(find dist/disc -type l -print -quit)" ] || { echo "run npm run build first" >&2; exit 1; }
rsync -a deploy/{setup-all.sh,server-setup.sh,server-add-preview.sh,nginx-actionmanjunglestorm.conf,game-previews-actionmanjunglestorm.line} "$host:actionmanjunglestorm-setup/"
rsync -aL --chmod=D755,F644 --delete dist/ "$host:actionmanjunglestorm-setup/site/"
[ -z "${CARD_DIR:-}" ] || rsync -a --chmod=D755,F644 "$CARD_DIR/" "$host:actionmanjunglestorm-setup/card/"
