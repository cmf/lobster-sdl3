#!/usr/bin/env python3
"""macOS GUI smoke: python3 tests/imgui_gpu_smoke.py [--msaa]

Requires the dev build with LOBSTER_IMGUI=ON, SDL debug symbols, LLDB, and a
desktop session. Leave the cube window in focus and do not move the mouse.
"""

import argparse
from pathlib import Path
import re
import subprocess
from tempfile import TemporaryDirectory

ROOT = Path(__file__).resolve().parents[1]
EXE = ROOT / "build/dev/lobster-sdl3"


def injection_commands():
    # The first submit uploads vertices. Let 5 frames lay out the inspector.
    commands = ["breakpoint set -n SDL_SubmitGPUCommandBuffer -i 5", "run"]
    pushed = 0

    def expr(code):
        commands.append(f"expression -l c++ -- {code}")

    expr("SDL_Window **$windows = SDL_GetWindows((int *)0)")
    expr("unsigned $id = SDL_GetWindowID($windows[0])")
    expr("SDL_free($windows)")
    expr('SDL_Event $e = {}; char $input[2] = "1";')

    def push(member, event_type, **fields):
        nonlocal pushed
        event = f"$e.{member}"
        code = f"$e = SDL_Event{{}}; {event}.type = (SDL_EventType){event_type}; "
        code += f"{event}.windowID = $id; "
        code += " ".join(f"{event}.{key} = {value};" for key, value in fields.items())
        expr(code + " SDL_PushEvent(&$e)")
        pushed += 1

    # Use SDL's debug types for the layouts. The type codes come from SDL_events.h.
    motion, mouse_down, mouse_up, wheel, text = 0x400, 0x401, 0x402, 0x403, 0x303

    def click(x, y):
        push("motion", motion, x=x, y=y)
        push("button", mouse_down, button=1, down=1, clicks=1, x=x, y=y)
        commands.append("continue")
        push("button", mouse_up, button=1, clicks=1, x=x, y=y)
        commands.append("continue")

    # Coordinates are in the default 640x480 window, relative to its content.
    click(182, 175)  # Expand background's float3 tree.
    push("motion", motion, x=210, y=165)
    push("wheel", wheel, y=-4, mouse_x=210, mouse_y=165)
    commands.extend(["continue", "continue"])
    click(213, 124)  # Focus background.x after scrolling the panel to the bottom.
    push("text", text, text="$input")
    commands.extend(["breakpoint disable 1", "continue"])
    return commands, pushed


def capture(shot, msaa, edited):
    args = [str(EXE), "gpu_cube.lobster", "--", "--frames", "20", "--shot", str(shot)]
    if msaa:
        args.append("--msaa")
    if edited:
        commands, pushed = injection_commands()
        args = ["xcrun", "lldb", "--batch"] + [
            item for command in commands for item in ("-o", command)
        ] + ["--"] + args
    result = subprocess.run(args, cwd=ROOT / "game", stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT, text=True, timeout=45)
    output = result.stdout
    expected = "255,0,0" if edited else "0,0,0"
    pixel = re.search(r"frame \d+x\d+: .* corner = ([\d,]+)", output)
    events_ok = not edited or (
        len(re.findall(r"^\(bool\) \$\d+ = true$", output, re.MULTILINE)) == pushed
        and "exited with status = 0" in output
    )
    samples = "sample count: 4" if msaa else "sample count: 1"
    if (result.returncode or not events_ok or samples not in output or
            not shot.is_file() or not pixel or pixel[1] != expected):
        print(output)
        raise SystemExit(f"FAIL: expected {samples} and corner {expected} ({shot.name})")
    return pixel[1]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--msaa", action="store_true", help="Require 4x MSAA")
    args = parser.parse_args()
    with TemporaryDirectory() as tmp:
        before = capture(Path(tmp) / "baseline.bmp", args.msaa, edited=False)
        after = capture(Path(tmp) / "edited.bmp", args.msaa, edited=True)
    print(f"PASS ({'4x MSAA' if args.msaa else '1 sample'}): "
          f"SDL input edited background.x; GPU corner {before} -> {after}")


if __name__ == "__main__":
    main()
