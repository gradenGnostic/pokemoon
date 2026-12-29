#!/usr/bin/env bash
# Download Debian/Ubuntu development headers/libs for the PC build into an
# ignored local prefix without requiring root.  Intended for minimal servers
# like the one this decomp is developed on; users with sudo can install the
# packages listed in docs/pc-native.md instead.
set -euo pipefail
ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
DEBS="$ROOT/.tools/pc-debs"
PREFIX="$ROOT/.tools/pcroot"
mkdir -p "$DEBS" "$PREFIX"
cd "$DEBS"
packages=(
  libsdl2-dev libsdl2-2.0-0
  libgl-dev libglx-dev libgl1 libopengl-dev libglvnd-dev
  libgles-dev libgles2 libegl-dev libegl1
  libzip-dev libzip5 zipcmp zipmerge ziptool
  libtinyxml2-dev libtinyxml2-11
  libspdlog-dev libspdlog1.15 libfmt-dev libfmt10
  nlohmann-json3-dev zlib1g-dev zlib1g
  libx11-dev libx11-6 libxss1 libsamplerate0 libdecor-0-0 libxau-dev libxau6 libxdmcp-dev libxdmcp6
  libxcb1-dev libxcb1 libbsd-dev libmd-dev x11proto-dev xtrans-dev
  libxext-dev libxext6
)
apt-get download "${packages[@]}"
for deb in *.deb; do
  dpkg-deb -x "$deb" "$PREFIX"
done
# Debian's SDL_config.h includes <SDL2/_real_SDL_config.h> from the
# multiarch include directory; expose it for a standalone include prefix.
if [ -f "$PREFIX/usr/include/x86_64-linux-gnu/SDL2/_real_SDL_config.h" ]; then
  cp "$PREFIX/usr/include/x86_64-linux-gnu/SDL2/_real_SDL_config.h" \
     "$PREFIX/usr/include/SDL2/_real_SDL_config.h"
fi
echo "PC dependency prefix ready at $PREFIX/usr"
