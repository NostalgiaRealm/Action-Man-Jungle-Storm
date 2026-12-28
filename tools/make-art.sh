#!/bin/sh
# Pictures of the language screen and the page, cut from the game's own files (work/files: tools/rfh.py unpack).
#   tools/make-art.sh
set -e
cd "$(dirname "$0")/.."
S=work/files; O=source/web/art
# the title screen as the game draws it, without the title above it; the cursor waits in the part that goes
printf '[{"t":12000,"type":"move","x":300,"y":60}]' > tools/out/title.json
node tools/run-headless.mjs --out tools/out/art --fresh 1 --quiet --seconds 16 --clicks "3000,320,240;9000,320,240" --script tools/out/title.json > /dev/null
convert tools/out/art/shot-final.png -fill black -draw 'rectangle 0,0 639,135' -draw 'rectangle 0,136 445,160' -quality 88 $O/jungle.webp
for l in 0 4 5 7; do convert $S/Lang$l/Splash/Static/top.tga -alpha off -flip -crop 385x132+190+4 +repage -fill black -draw 'polygon 0,0 22,0 0,40' -draw 'rectangle 290,128 384,131' -quality 90 $O/title-$l.webp; done
convert $S/Lang0/Splash/Static/top.tga -alpha off -flip -crop 205x98+0+0 +repage \( -size 205x98 xc:black -fill white -draw 'polygon 0,0 204,0 156,97 0,97' \) -alpha off -compose CopyOpacity -composite -quality 92 $O/logo.webp
convert $S/Lang0/Splash/Static/glowbuttonstripPAL.bmp -crop 90x72+22+10 +repage $O/button.png
convert $S/GameData/Common/Dynam/GoldCurs.bmp -crop 80x80+0+0 +repage -transparent '#ff00ff' $O/cursor.png

# the icon of the port: the badge of the medal screen (docs/screens/original/medals.png), 86 pixels wide, cut out as a circle
convert docs/screens/original/medals.png -crop 86x86+7+137 +repage -filter Mitchell -resize 1024x1024! \
  \( -size 1024x1024 xc:black -fill white -draw 'circle 512,512 512,14' \) -alpha off -compose CopyOpacity -composite -resize 512x512 desktop/icons/icon.png
convert desktop/icons/icon.png -resize 192x192 $O/../icon.png
