#!/usr/bin/env bash
# Downloads an SDL3 release into third_party/SDL, without its tests, examples and IDE projects.
#
#   scripts/vendor-sdl.sh 3.4.20 f3bb06f55bed9557227a700af2ea62e49497ebdf58037732a731a5fb3ef8581f
set -euo pipefail

version="${1:?usage: vendor-sdl.sh VERSION SHA256}"
sha="${2:?usage: vendor-sdl.sh VERSION SHA256}"
root="$(cd "$(dirname "$0")/.." && pwd)"
dest="$root/third_party/SDL"
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT

url="https://github.com/libsdl-org/SDL/releases/download/release-$version/SDL3-$version.tar.gz"
curl -fsSL -o "$tmp/sdl.tar.gz" "$url"
echo "$sha  $tmp/sdl.tar.gz" | shasum -a 256 -c -
tar xzf "$tmp/sdl.tar.gz" -C "$tmp"

rm -rf "$dest"
mv "$tmp/SDL3-$version" "$dest"
rm -rf "$dest"/{test,examples,VisualC,VisualC-GDK,Xcode,android-project,docs}
echo "$version $sha" > "$dest/VENDORED_FROM"
echo "vendored SDL $version into $dest"
