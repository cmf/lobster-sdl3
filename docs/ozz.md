# ozz-animation (`ozz.*`)

Import `ozz` to use the builtins, the vertex layout constants and the helpers. This also
imports `sdl3`. ozz does the work (sampling, model-space matrices, skinning); the binding only
moves data in and out, so keep it small.

```lobster
import ozz

let skeleton = sdl.ok(ozz.load_skeleton("assets/character/skeleton.ozz"), "skeleton")
let walk = sdl.ok(ozz.load_animation("assets/character/walk.ozz"), "walk")
let mesh = sdl.ok(ozz.load_mesh("assets/character/model.glb", skeleton), "mesh")
let pose = ozz.create_pose(skeleton)

// Each frame:
ozz.sample_looped(pose, walk, seconds)        // sample + local_to_model
let vertices = sdl.ok(ozz.skin(mesh, pose), "skin")   // upload to a GPU vertex buffer
```

## Functions

| Function | Does |
|---|---|
| `load_skeleton(file)` | An ozz skeleton archive, or nil. |
| `joint_names(skeleton)` | Names in joint order (parents first). `find_joint(skeleton, name)` gives an index or -1. |
| `load_animation(file)` | An ozz animation archive, or nil. `duration(animation)` is in seconds. |
| `create_pose(skeleton)` | Joint transforms, starting at the rest pose. Keeps the skeleton alive. |
| `sample(pose, animation, ratio)` | Samples at `ratio` 0..1 (clamped). False if the animation has a different joint count. |
| `blend(pose, poses, weights)` | Blends the local transforms of `poses` into `pose`, weights normalized by their sum: crossfades and speed blends. Same skeleton; `pose` must not be one of `poses`. |
| `local_to_model(pose)` | Model-space matrices, needed by `joint_position` and `skin`. |
| `sample_looped(pose, animation, seconds)` | Both of the above, wrapping time for a loop. |
| `joint_position(pose, joint)` | A joint's model-space position as `float3`. |
| `load_mesh(gltf_file, skeleton)` | The skinned triangles of a `.gltf`/`.glb` (first skin; joints matched by name), or nil. |
| `mesh_info(mesh)` | Vertex count, index count, part count. |
| `mesh_indices(mesh)` | All indices, 32-bit little endian, for one index buffer. |
| `mesh_part(mesh, i)` | First index, index count, image index (-1 for none) and base color `float4`. One part per glTF primitive. |
| `mesh_image(mesh, i)` | Encoded image bytes for `image.load_bytes`, or nil. |
| `skin(mesh, pose)` | CPU skinning: `ozz.VERTEX_PITCH` bytes per vertex: position, normal, uv (offsets `0`, `VERTEX_NORMAL_OFFSET`, `VERTEX_UV_OFFSET`). Nil for a pose of another skeleton. |

Errors return nil or false; `sdl.get_error()` has the reason. Resources are freed with their
last reference.

## Making the files

ozz archives come from ozz's `gltf2ozz` (or `fbx2ozz`) tool. Meshes are read from glTF by
cgltf, so the same `.glb` gives both: convert its skeleton and animations with `gltf2ozz`,
and pass the `.glb` to `load_mesh`.

## Build scope

Enable with `-DLOBSTER_OZZ=ON` (default OFF). `cmake/pins.cmake` pins ozz-animation
0.17.0 (runtime and geometry only) and cgltf 1.15. `tests/ozz_test.lobster` uses the
public ozz sample data staged next to the runner. The fixtures in `tests/data/` are
`gltf2ozz` output from [Rigged Simple](https://github.com/KhronosGroup/glTF-Sample-Models/tree/master/2.0/RiggedSimple),
a Cesium contribution to the Khronos samples under [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/).
Run `ctest --test-dir build/dev -R '^ozz$' --output-on-failure`.
