// ozz-animation for Lobster. The functions are builtins in runtime/addon_ozz.cpp; see
// docs/ozz.md. This module adds the vertex layout of ozz.skin and a few conveniences.

import sdl3

namespace ozz

// ozz.skin writes per vertex: position (3 floats), normal (3 floats), uv (2 floats).
let VERTEX_PITCH = 8 * 4
let VERTEX_NORMAL_OFFSET = 3 * 4
let VERTEX_UV_OFFSET = 6 * 4

// The index of the joint with this name, or -1.
def find_joint(skeleton:resource<ozzskeleton>, name:string) -> int:
    for(joint_names(skeleton)) n, i:
        if n == name: return i
    return -1

// Sample `animation` at `seconds` (wrapping, for a loop) and update the model-space matrices.
def sample_looped(pose:resource<ozzpose>, animation:resource<ozzanimation>, seconds:float):
    let length = duration(animation)
    let ratio = if length > 0.0: (seconds % length) / length else: 0.0
    sdl.ok(sample(pose, animation, if ratio < 0.0: ratio + 1.0 else: ratio), "ozz.sample")
    sdl.ok(local_to_model(pose), "ozz.local_to_model")
