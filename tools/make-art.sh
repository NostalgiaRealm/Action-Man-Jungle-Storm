#!/bin/sh
# Pictures of the language screen and the page, cut from the game's own files (work/files: tools/rfh.py unpack).
#   tools/make-art.sh
set -e
cd "$(dirname "$0")/.."
S=work/files; O=source/web/art
# the title screen without its title: head, clouds and jungle as the game stacks them (Splash)
convert -size 640x480 xc:black \( $S/Lang0/Splash/Static/clouds.tga -alpha off -flip \) -geometry +0+159 -composite \( $S/Lang0/Splash/Static/bot.tga -alpha off -flip \) -geometry +0+286 -composite \( $S/Lang0/Splash/Static/headPAL.bmp -transparent '#ff00ff' \) -geometry +448+136 -composite -quality 88 $O/jungle.webp
for l in 0 4 5 7; do convert $S/Lang$l/Splash/Static/top.tga -alpha off -flip -crop 385x142+190+4 +repage -quality 90 $O/title-$l.webp; done
convert $S/Lang0/Splash/Static/top.tga -alpha off -flip -crop 178x110+0+0 +repage -quality 90 $O/logo.webp
convert $S/Lang0/Splash/Static/glowbuttonstripPAL.bmp -crop 90x72+22+10 +repage $O/button.png
convert $S/GameData/Common/Dynam/GoldCurs.bmp -crop 80x80+0+0 +repage -transparent '#ff00ff' $O/cursor.png
