#!/usr/bin/env bash
# Update a FetchContent pin from its release archive.
set -euo pipefail
root="$(cd "$(dirname "$0")/.." && pwd)"
exec python3 - "$root/cmake/pins.cmake" "$@" <<'PY'
import hashlib
import re
import subprocess
import sys
import tempfile
from pathlib import Path

if len(sys.argv) != 4 or not re.fullmatch(r'[A-Za-z0-9][A-Za-z0-9._-]*', sys.argv[3]):
    sys.exit('usage: scripts/pin.sh NAME VERSION')
file, name, version = Path(sys.argv[1]), sys.argv[2].lower(), sys.argv[3]
contents = file.read_text()
entry = re.search(r'^lobster_sdl3_pin\(' + re.escape(name) + r' (\S+) (\S+) ([a-f0-9]{64})',
                  contents, re.MULTILINE)
if not entry:
    sys.exit(f'unknown pin: {name}')
old_version, old_url, _ = entry.groups()
url = old_url.replace(old_version, version)
with tempfile.TemporaryFile() as archive:
    subprocess.run(['curl', '-fsSL', url], stdout=archive, check=True)
    archive.seek(0)
    sha256 = hashlib.sha256()
    for block in iter(lambda: archive.read(1024 * 1024), b''):
        sha256.update(block)
replacement = f'lobster_sdl3_pin({name} {version} {url} {sha256.hexdigest()}'
updated = contents[:entry.start()] + replacement + contents[entry.end():]
if updated != contents:
    file.write_text(updated)
print(f'{name} {version} {sha256.hexdigest()}')
PY
