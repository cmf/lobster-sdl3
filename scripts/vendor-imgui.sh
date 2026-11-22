#!/usr/bin/env bash
# Copy the core and the two SDL3 backends from a verified Dear ImGui release.
set -eu
version=1.92.5
sha=0eb50fe9aeba1a51f96b5843c7f630a32ed2e9362d693c61b87e4fa870cf826d
dest="$(cd "$(dirname "$0")/.." && pwd)/third_party/imgui"
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT
archive=${1:-$tmp/imgui.tar.gz}
if [ $# -eq 0 ]; then
    curl -fsSL "https://codeload.github.com/ocornut/imgui/tar.gz/refs/tags/v$version" -o "$archive"
fi
printf '%s  %s\n' "$sha" "$archive" | shasum -a 256 -c -
tar xzf "$archive" -C "$tmp"
cd "$tmp/imgui-$version"
mkdir -p "$dest/backends"
cp LICENSE.txt imconfig.h imgui.h imgui_internal.h imstb_*.h imgui.cpp imgui_{draw,tables,widgets}.cpp "$dest/"
cp backends/imgui_impl_sdl3.{h,cpp} backends/imgui_impl_sdlgpu3.{h,cpp} backends/imgui_impl_sdlgpu3_shaders.h "$dest/backends/"
printf '%s %s\n' "$version" "$sha" > "$dest/VENDORED_FROM"
