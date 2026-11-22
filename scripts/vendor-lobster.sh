#!/usr/bin/env bash
# Copies the parts of a Lobster checkout this project builds into third_party/lobster,
# then applies our patches. Run from anywhere:
#
#   scripts/vendor-lobster.sh /path/to/lobster
#
# The checkout's commit is written to third_party/lobster/VENDORED_FROM.
set -euo pipefail

src="${1:?usage: vendor-lobster.sh /path/to/lobster-checkout}"
root="$(cd "$(dirname "$0")/.." && pwd)"
dest="$root/third_party/lobster"

[[ -f "$src/dev/src/compiler.cpp" ]] || { echo "not a Lobster checkout: $src" >&2; exit 1; }

rm -rf "$dest"
mkdir -p "$dest/dev/src" "$dest/dev/include" "$dest/dev/external"

# The language core: the same .cpp list as Lobster's own CMake build with LOBSTER_ENGINE=OFF.
core_cpp=(builtindoc builtins compiler file tcp lobsterreader main pakfile platform simplex
          stdafx vm vmdata tccbind mirbind)
for f in "${core_cpp[@]}"; do cp "$src/dev/src/$f.cpp" "$dest/dev/src/"; done
cp -R "$src/dev/src/lobster" "$dest/dev/src/lobster"

# Headers and libraries the core uses: FlatBuffers (parse_data etc.), the two JIT backends.
cp "$src/dev/include/subprocess.h" "$src/dev/include/FastNoiseLite.h" "$dest/dev/include/"
cp -R "$src/dev/include/flatbuffers" "$dest/dev/include/flatbuffers"
for d in flatbuffers libtcc mir; do cp -R "$src/dev/external/$d" "$dest/dev/external/$d"; done

# The standard library written in Lobster (std, vec, color, ...).
cp -R "$src/modules" "$dest/modules"
cp "$src/dev/LICENSE.txt" "$dest/LICENSE.txt"

(cd "$src" && git rev-parse HEAD && git log -1 --format='%cd %s') > "$dest/VENDORED_FROM"

for p in $(ls "$root"/patches/lobster/*.patch 2>/dev/null); do
    echo "applying $(basename "$p")"
    patch -d "$dest" -p1 --no-backup-if-mismatch < "$p"
done
echo "vendored $(head -1 "$dest/VENDORED_FROM") into $dest"
