// Headless: ozz's public sample data. CMake stages ozz-test-assets/ next to the runner;
// tests/data/ holds gltf2ozz output for Khronos' rigged_simple.gltf (CC BY 4.0).
// Run from the project root: ./build/dev/lobster-sdl3 tests/ozz_test.lobster
import std
import ozz

let assets = sdl.get_base_path() + "ozz-test-assets/"

def near(a:float3, b:float3) -> bool: return magnitude(a - b) < 0.002

// Loading: errors are nil, with the reason in sdl.get_error().
assert not ozz.load_skeleton(assets + "missing.ozz")
assert not ozz.load_skeleton(assets + "bin/pab/walk.ozz")  // An animation, not a skeleton.
assert not ozz.load_animation(assets + "bin/pab/skeleton.ozz")

let skeleton = sdl.ok(ozz.load_skeleton(assets + "bin/pab/skeleton.ozz"), "skeleton")
let names = ozz.joint_names(skeleton)
assert names.length == 67
let hips = ozz.find_joint(skeleton, "Hips")
let head = ozz.find_joint(skeleton, "Head")
assert hips >= 0 and head > hips and ozz.find_joint(skeleton, "Tail") == -1

let walk = sdl.ok(ozz.load_animation(assets + "bin/pab/walk.ozz"), "walk")
assert abs(ozz.duration(walk) - 1.3333) < 0.001

// Sampling: values from ozz's own tools for the same files.
let pose = ozz.create_pose(skeleton)
sdl.ok(ozz.sample(pose, walk, 0.0), "sample")
sdl.ok(ozz.local_to_model(pose), "local_to_model")
assert near(ozz.joint_position(pose, hips), float3 { 0.0300, 1.0137, -0.0007 })
assert near(ozz.joint_position(pose, head), float3 { 0.0411, 1.6108, 0.0716 })
ozz.sample_looped(pose, walk, ozz.duration(walk) * 1.5)  // Wraps to the middle.
assert near(ozz.joint_position(pose, hips), float3 { -0.0248, 1.0142, 0.7122 })

// Blending: weights pick a pose, or mix them (normalized by their sum).
let p0 = ozz.create_pose(skeleton)
let p1 = ozz.create_pose(skeleton)
ozz.sample_looped(p0, walk, 0.0)
ozz.sample_looped(p1, walk, ozz.duration(walk) * 0.5)
let hips0 = ozz.joint_position(p0, hips)
let hips1 = ozz.joint_position(p1, hips)
let mixed = ozz.create_pose(skeleton)
sdl.ok(ozz.blend(mixed, [ p0, p1 ], [ 2.0, 0.0 ]), "blend")
sdl.ok(ozz.local_to_model(mixed), "local_to_model")
assert near(ozz.joint_position(mixed, hips), hips0)
sdl.ok(ozz.blend(mixed, [ p0, p1 ], [ 0.5, 0.5 ]), "blend")
sdl.ok(ozz.local_to_model(mixed), "local_to_model")
assert near(ozz.joint_position(mixed, hips), (hips0 + hips1) * 0.5)
assert not ozz.blend(mixed, [ p0, mixed ], [ 0.5, 0.5 ])  // The output is an input.
assert not ozz.blend(mixed, [ p0 ], [ 0.5, 0.5 ])          // Counts differ.
assert not ozz.blend(mixed, []::resource<ozzpose>, []::float)

// An animation for another skeleton is refused.
let small_skeleton = sdl.ok(ozz.load_skeleton("tests/data/rigged_simple_skeleton.ozz"), "small")
let small_anim = sdl.ok(ozz.load_animation("tests/data/rigged_simple_animation.ozz"), "small")
assert not ozz.sample(pose, small_anim, 0.5)

// A skinned glTF mesh.
assert not ozz.load_mesh(assets + "missing.gltf", small_skeleton)
assert not ozz.load_mesh(assets + "gltf/khronos/rigged_simple.gltf", skeleton)  // Joints differ.
let mesh = sdl.ok(ozz.load_mesh(assets + "gltf/khronos/rigged_simple.gltf", small_skeleton), "mesh")
let vertices, indices, parts = ozz.mesh_info(mesh)
assert vertices == 160 and indices == 564 and parts == 1
assert ozz.mesh_indices(mesh).length == indices * 4
let first, count, img, color = ozz.mesh_part(mesh, 0)
assert first == 0 and count == indices and img == -1
assert magnitude(color - float4 { 0.2796, 0.64, 0.2109, 1.0 }) < 0.001
assert not ozz.mesh_image(mesh, 0)

let small_pose = ozz.create_pose(small_skeleton)
assert not ozz.skin(mesh, pose)  // A pose of another skeleton.
assert not ozz.blend(mixed, [ small_pose ], [ 1.0 ])  // Another skeleton.

// Reads vertex `v` of a skinned buffer: position, normal.
def vertex(buffer:string, v:int):
    def f(i:int) -> float: return read_float32_le(buffer, v * ozz.VERTEX_PITCH + i * 4)
    return float3 { f(0), f(1), f(2) }, float3 { f(3), f(4), f(5) }

def extent(buffer:string) -> float:
    var lo = float3 { 1000.0, 1000.0, 1000.0 }
    var hi = -lo
    for(vertices) v:
        let p, n = vertex(buffer, v)
        assert abs(magnitude(n) - 1.0) < 0.01  // Unit normals: this skeleton has no scale.
        lo = min(lo, p)
        hi = max(hi, p)
    return magnitude(hi - lo)

ozz.sample_looped(small_pose, small_anim, 0.0)
let rest = sdl.ok(ozz.skin(mesh, small_pose), "skin")
assert rest.length == vertices * ozz.VERTEX_PITCH
// The cylinder is 2 by 2 by 9.15 units: its diagonal is about 9.6 in every pose.
assert abs(extent(rest) - 9.58) < 0.2
ozz.sample_looped(small_pose, small_anim, ozz.duration(small_anim) * 0.5)
let bent = sdl.ok(ozz.skin(mesh, small_pose), "skin")
assert bent != rest
print "ozz_test: all passed"
