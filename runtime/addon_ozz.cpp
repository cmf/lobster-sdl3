// ozz-animation for Lobster: load skeletons and animations, sample poses, and skin a glTF mesh
// on the CPU. ozz does the work; these builtins move data in and out. See docs/ozz.md.
#include "sdl_handles.h"

#include "ozz/animation/runtime/animation.h"
#include "ozz/animation/runtime/blending_job.h"
#include "ozz/animation/runtime/local_to_model_job.h"
#include "ozz/animation/runtime/sampling_job.h"
#include "ozz/animation/runtime/skeleton.h"
#include "ozz/base/containers/vector.h"
#include "ozz/base/io/archive.h"
#include "ozz/base/io/stream.h"
#include "ozz/base/maths/simd_math.h"
#include "ozz/base/maths/soa_transform.h"
#include "ozz/geometry/runtime/skinning_job.h"

#define CGLTF_IMPLEMENTATION
#include "cgltf.h"

#include <atomic>
#include <cstring>
#include <memory>
#include <string>

using namespace lobster;
using namespace sdlrt;

namespace {
namespace oa = ozz::animation;
namespace om = ozz::math;

ResourceType skeleton_type("ozzskeleton");
ResourceType animation_type("ozzanimation");
ResourceType pose_type("ozzpose");
ResourceType mesh_type("ozzmesh");

// An animation, and a number no other animation loaded in this process has, so a pose can tell
// when it samples a different one, even one allocated where a freed one was.
struct Clip {
    oa::Animation animation;
    uint64_t serial = 0;
};
std::atomic<uint64_t> clip_serials{0};

// Joint transforms of one skeleton: local (what sampling writes) and model space (what
// local_to_model computes from them, and what skinning reads).
struct Pose {
    const oa::Skeleton *skeleton;
    ozz::vector<om::SoaTransform> locals;
    ozz::vector<om::Float4x4> models;
    oa::SamplingJob::Context context;
    uint64_t sampled = 0;  // The serial of the clip the context last sampled.

    explicit Pose(const oa::Skeleton *s)
        : skeleton(s),
          locals(s->joint_rest_poses().begin(), s->joint_rest_poses().end()),
          models((size_t)s->num_joints()) {}

    bool LocalToModel() {
        oa::LocalToModelJob job;
        job.skeleton = skeleton;
        job.input = ozz::make_span(locals);
        job.output = ozz::make_span(models);
        return job.Run();
    }
};

// A skinned glTF mesh: what ozz's SkinningJob reads, and the vertex buffer it writes.
constexpr int kOutFloats = 8;  // Position (3), normal (3), uv (2) per vertex: ozz.VERTEX_PITCH.
struct Mesh {
    const oa::Skeleton *skeleton = nullptr;
    int num_vertices = 0;
    vector<float> positions, normals, weights;  // 3, 3 and 4 per vertex.
    vector<uint16_t> joints;                    // 4 per vertex, indices into skin_joints.
    vector<float> out;                          // kOutFloats per vertex; skin() updates it.
    vector<uint32_t> indices;
    struct Part {
        iint first = 0, count = 0, image = -1;
        float color[4] = { 1, 1, 1, 1 };
    };
    vector<Part> parts;
    vector<int> skin_joints;  // Skeleton joint of each joint of the glTF skin.
    ozz::vector<om::Float4x4> inverse_binds, palette;
    vector<string> images;  // Encoded image files (PNG, JPEG), empty if unavailable.
};

// Reads an ozz archive file (skeleton.ozz, animation.ozz) into `out`.
template<typename T> bool LoadArchive(const char *file, T &out) {
    size_t size = 0;
    auto data = SDL_LoadFile(file, &size);
    if (!data) return false;
    ozz::io::MemoryStream stream;
    stream.Write(data, size);
    SDL_free(data);
    stream.Seek(0, ozz::io::Stream::kSet);
    ozz::io::IArchive archive(&stream);
    if (!archive.TestTag<T>()) return SDL_SetError("%s: not this kind of ozz archive", file);
    archive >> out;
    return true;
}

// Appends n elements of `width` floats from an accessor, or `fill` without one.
void ReadFloats(const cgltf_accessor *a, size_t n, int width, vector<float> &out, float fill) {
    auto base = out.size();
    out.resize(base + n * width, fill);
    if (!a) return;
    for (size_t i = 0; i < n; i++) cgltf_accessor_read_float(a, i, &out[base + i * width], width);
}

// The bytes of a glTF image: from a buffer view (.glb), or a file next to the glTF.
string ImageBytes(const cgltf_image &image, const char *gltf_file) {
    if (image.buffer_view) {
        auto p = (const char *)cgltf_buffer_view_data(image.buffer_view);
        return p ? string(p, image.buffer_view->size) : string();
    }
    if (!image.uri || !strncmp(image.uri, "data:", 5)) return {};
    string path = gltf_file;
    path = path.substr(0, path.find_last_of("/\\") + 1) + image.uri;
    path.resize(cgltf_decode_uri(path.data()));
    size_t size = 0;
    auto data = (char *)SDL_LoadFile(path.c_str(), &size);
    if (!data) return {};
    string bytes(data, size);
    SDL_free(data);
    return bytes;
}

// Loads the first skin of a glTF file and the triangles of every mesh node that uses it.
Mesh *LoadMesh(const char *file, const oa::Skeleton *skeleton) {
    cgltf_options options = {};
    cgltf_data *raw = nullptr;
    if (cgltf_parse_file(&options, file, &raw) != cgltf_result_success) {
        SDL_SetError("%s: not a glTF file", file);
        return nullptr;
    }
    std::unique_ptr<cgltf_data, decltype(&cgltf_free)> data(raw, cgltf_free);
    if (cgltf_load_buffers(&options, raw, file) != cgltf_result_success) {
        SDL_SetError("%s: can't load the glTF buffers", file);
        return nullptr;
    }
    const cgltf_skin *skin = nullptr;
    for (size_t i = 0; i < raw->nodes_count && !skin; i++) {
        if (raw->nodes[i].mesh) skin = raw->nodes[i].skin;
    }
    if (!skin) {
        SDL_SetError("%s: no skinned mesh", file);
        return nullptr;
    }

    auto mesh = std::make_unique<Mesh>();
    mesh->skeleton = skeleton;
    // The skin's joints are the skeleton's, by name, each with its inverse bind matrix.
    auto names = skeleton->joint_names();
    for (size_t j = 0; j < skin->joints_count; j++) {
        auto name = skin->joints[j]->name ? skin->joints[j]->name : "";
        int found = -1;
        for (size_t k = 0; k < names.size() && found < 0; k++) {
            if (!strcmp(names[k], name)) found = (int)k;
        }
        if (found < 0) {
            SDL_SetError("%s: joint \"%s\" is not in the skeleton", file, name);
            return nullptr;
        }
        mesh->skin_joints.push_back(found);
        float m[16] = { 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1 };
        if (skin->inverse_bind_matrices) {
            cgltf_accessor_read_float(skin->inverse_bind_matrices, j, m, 16);
        }
        om::Float4x4 ibm;
        for (int c = 0; c < 4; c++) ibm.cols[c] = om::simd_float4::LoadPtrU(m + c * 4);
        mesh->inverse_binds.push_back(ibm);
    }
    mesh->palette.resize(skin->joints_count);

    // Primitives that share their vertex data (the same POSITION accessor) share vertices.
    vector<std::pair<const cgltf_accessor *, uint32_t>> loaded;
    vector<float> uvs;
    for (size_t ni = 0; ni < raw->nodes_count; ni++) {
        auto &node = raw->nodes[ni];
        if (!node.mesh || node.skin != skin) continue;
        for (size_t pi = 0; pi < node.mesh->primitives_count; pi++) {
            auto &prim = node.mesh->primitives[pi];
            if (prim.type != cgltf_primitive_type_triangles) continue;
            const cgltf_accessor *pos = nullptr, *nrm = nullptr, *uv = nullptr, *jnt = nullptr,
                                 *wgt = nullptr;
            for (size_t a = 0; a < prim.attributes_count; a++) {
                auto &attr = prim.attributes[a];
                if (attr.index != 0) continue;
                switch (attr.type) {
                    case cgltf_attribute_type_position: pos = attr.data; break;
                    case cgltf_attribute_type_normal: nrm = attr.data; break;
                    case cgltf_attribute_type_texcoord: uv = attr.data; break;
                    case cgltf_attribute_type_joints: jnt = attr.data; break;
                    case cgltf_attribute_type_weights: wgt = attr.data; break;
                    default: break;
                }
            }
            if (!pos || !jnt || !wgt) continue;
            uint32_t base = 0;
            auto it = std::find_if(loaded.begin(), loaded.end(),
                                   [&](auto &l) { return l.first == pos; });
            if (it != loaded.end()) {
                base = it->second;
            } else {
                base = (uint32_t)mesh->num_vertices;
                auto n = pos->count;
                ReadFloats(pos, n, 3, mesh->positions, 0);
                ReadFloats(nrm, n, 3, mesh->normals, 0);
                ReadFloats(uv, n, 2, uvs, 0);
                for (size_t v = 0; v < n; v++) {
                    cgltf_uint j[4] = {};
                    float w[4] = {};
                    cgltf_accessor_read_uint(jnt, v, j, 4);
                    cgltf_accessor_read_float(wgt, v, w, 4);
                    // ozz rebuilds the last weight from the others, so they must sum to 1.
                    auto sum = w[0] + w[1] + w[2] + w[3];
                    for (int k = 0; k < 4; k++) {
                        if (j[k] >= skin->joints_count) {
                            SDL_SetError("%s: a vertex uses joint %u of %u", file, j[k],
                                         (unsigned)skin->joints_count);
                            return nullptr;
                        }
                        mesh->joints.push_back((uint16_t)j[k]);
                        mesh->weights.push_back(sum > 0 ? w[k] / sum : k == 0);
                    }
                    if (!nrm) mesh->normals[(base + v) * 3 + 1] = 1;
                }
                mesh->num_vertices += (int)n;
                loaded.push_back({ pos, base });
            }
            Mesh::Part part;
            part.first = (iint)mesh->indices.size();
            auto count = prim.indices ? prim.indices->count : pos->count;
            for (size_t i = 0; i < count; i++) {
                auto index = prim.indices ? cgltf_accessor_read_index(prim.indices, i) : i;
                mesh->indices.push_back(base + (uint32_t)index);
            }
            part.count = (iint)count;
            if (auto mat = prim.material; mat && mat->has_pbr_metallic_roughness) {
                auto &pbr = mat->pbr_metallic_roughness;
                memcpy(part.color, pbr.base_color_factor, sizeof(part.color));
                if (pbr.base_color_texture.texture && pbr.base_color_texture.texture->image) {
                    part.image = pbr.base_color_texture.texture->image - raw->images;
                }
            }
            mesh->parts.push_back(part);
        }
    }
    if (!mesh->num_vertices) {
        SDL_SetError("%s: no skinned triangles", file);
        return nullptr;
    }
    // The uvs never change: put them in the output once, skinning writes the rest.
    mesh->out.resize((size_t)mesh->num_vertices * kOutFloats);
    for (int v = 0; v < mesh->num_vertices; v++) {
        mesh->out[v * kOutFloats + 6] = uvs[v * 2];
        mesh->out[v * kOutFloats + 7] = uvs[v * 2 + 1];
    }
    for (size_t i = 0; i < raw->images_count; i++) {
        mesh->images.push_back(ImageBytes(raw->images[i], file));
    }
    return mesh.release();
}

template<typename T> T *Get(VM &vm, LResource *r, const char *what) {
    auto p = static_cast<T *>(HP(r));
    if (!p) vm.BuiltinError(cat("ozz: ", what, " is nil"));
    return p;
}
} // namespace

BuiltinGroup addon_ozz_builtins;
#define BUILTIN_GROUP addon_ozz_builtins
#define BUILTIN_SYM(name) builtin_ozz_##name

BUILTIN(load_skeleton, "file", "S", "R:ozzskeleton?",
    "Load a skeleton from an ozz archive (gltf2ozz, fbx2ozz). Returns nil on error.")
(VM &vm, LString *file) {
    auto skeleton = std::make_unique<oa::Skeleton>();
    if (!LoadArchive(file->data(), *skeleton)) return (LResource *)nullptr;
    if (!skeleton->num_joints()) {
        SDL_SetError("%s: a skeleton without joints", file->data());
        return (LResource *)nullptr;
    }
    return NewHandle(vm, &skeleton_type, skeleton.release(), true,
        [](Handle &h) { delete static_cast<oa::Skeleton *>(h.p); }, nullptr, false, {});
}

BUILTIN(joint_names, "skeleton", "R:ozzskeleton", "S]",
    "The names of the joints, in joint index order: parents come before their children.")
(VM &vm, LResource *skeleton) {
    auto names = Get<oa::Skeleton>(vm, skeleton, "skeleton")->joint_names();
    auto v = NewStringVec(vm, (iint)names.size());
    for (auto name : names) v->Push(vm, vm.NewString(name));
    return v;
}

BUILTIN(load_animation, "file", "S", "R:ozzanimation?",
    "Load an animation from an ozz archive (gltf2ozz, fbx2ozz). Returns nil on error.")
(VM &vm, LString *file) {
    auto clip = std::make_unique<Clip>();
    if (!LoadArchive(file->data(), clip->animation)) return (LResource *)nullptr;
    clip->serial = ++clip_serials;
    return NewHandle(vm, &animation_type, clip.release(), true,
        [](Handle &h) { delete static_cast<Clip *>(h.p); }, nullptr, false, {});
}

BUILTIN(duration, "animation", "R:ozzanimation", "F", "The length of the animation in seconds.")
(VM &vm, LResource *animation) {
    return (double)Get<Clip>(vm, animation, "animation")->animation.duration();
}

BUILTIN(create_pose, "skeleton", "R:ozzskeleton", "R:ozzpose",
    "A pose of the skeleton, starting in its rest pose. It keeps the skeleton alive.")
(VM &vm, LResource *skeleton) {
    auto pose = new Pose(Get<oa::Skeleton>(vm, skeleton, "skeleton"));
    pose->LocalToModel();
    return NewHandle(vm, &pose_type, pose, true,
        [](Handle &h) { delete static_cast<Pose *>(h.p); }, nullptr, false, { skeleton });
}

BUILTIN(sample, "pose,animation,ratio", "R:ozzposeR:ozzanimationF", "B",
    "Sample the animation at `ratio` (0 = start, 1 = end, clamped) into the pose's local"
    " transforms. Call ozz.local_to_model after. False if the animation is for another skeleton.")
(VM &vm, LResource *pose_res, LResource *animation, double ratio) {
    auto pose = Get<Pose>(vm, pose_res, "pose");
    auto clip = Get<Clip>(vm, animation, "animation");
    if (clip->animation.num_tracks() != pose->skeleton->num_joints()) {
        return SDL_SetError("ozz.sample: the animation has %d tracks, the skeleton %d joints",
                            clip->animation.num_tracks(), pose->skeleton->num_joints());
    }
    if (pose->sampled != clip->serial) {
        pose->context.Resize(clip->animation.num_tracks());
        pose->sampled = clip->serial;
    }
    oa::SamplingJob job;
    job.animation = &clip->animation;
    job.context = &pose->context;
    job.ratio = (float)ratio;
    job.output = ozz::make_span(pose->locals);
    return job.Run() || SDL_SetError("ozz.sample failed");
}

BUILTIN(blend, "pose,poses,weights", "R:ozzposeR:ozzpose]F]", "B",
    "Blend the local transforms of `poses` by `weights` (normalized by their sum) into `pose`,"
    " for crossfades and speed blends. All must be of one skeleton, and `pose` not one of"
    " `poses`. Call ozz.local_to_model after.")
(VM &vm, LResource *out_res, LVector *poses, LVector *weights) {
    auto out = Get<Pose>(vm, out_res, "pose");
    if (!poses->len || poses->len != weights->len) {
        return SDL_SetError("ozz.blend: %d poses and %d weights", (int)poses->len, (int)weights->len);
    }
    vector<oa::BlendingJob::Layer> layers((size_t)poses->len);
    for (iint i = 0; i < poses->len; i++) {
        auto in = Get<Pose>(vm, (LResource *)poses->AtS(i).refnil(), "a blended pose");
        if (in == out) return SDL_SetError("ozz.blend: the output is also an input");
        if (in->skeleton != out->skeleton) return SDL_SetError("ozz.blend: different skeletons");
        layers[(size_t)i].weight = weights->AtS(i).fltval();
        layers[(size_t)i].transform = ozz::make_span(in->locals);
    }
    oa::BlendingJob job;
    job.layers = { layers.data(), layers.size() };
    job.rest_pose = out->skeleton->joint_rest_poses();
    job.output = ozz::make_span(out->locals);
    return job.Run() || SDL_SetError("ozz.blend failed");
}

BUILTIN(local_to_model, "pose", "R:ozzpose", "B",
    "Compute the model-space joint matrices from the local transforms, for joint_position and"
    " skin.")
(VM &vm, LResource *pose) {
    return Get<Pose>(vm, pose, "pose")->LocalToModel() || SDL_SetError("ozz.local_to_model failed");
}

BUILTIN(joint_position, "pose,joint", "R:ozzposeI", "F}:3",
    "The model-space position of a joint, as of the last local_to_model.")
(VM &vm, LResource *pose_res, iint joint) {
    auto pose = Get<Pose>(vm, pose_res, "pose");
    if (joint < 0 || joint >= (iint)pose->models.size()) {
        vm.BuiltinError(cat("ozz.joint_position: no joint ", joint));
    }
    float p[4];
    om::StorePtrU(pose->models[(size_t)joint].cols[3], p);
    return double3(p[0], p[1], p[2]);
}

BUILTIN(load_mesh, "file,skeleton", "SR:ozzskeleton", "R:ozzmesh?",
    "Load the skinned mesh of a glTF file (.gltf or .glb): every triangle primitive of the mesh"
    " nodes with the first skin. Its joints must be in the skeleton, by name. Keeps the skeleton"
    " alive. Returns nil on error.")
(VM &vm, LString *file, LResource *skeleton) {
    auto mesh = LoadMesh(file->data(), Get<oa::Skeleton>(vm, skeleton, "skeleton"));
    if (!mesh) return (LResource *)nullptr;
    return NewHandle(vm, &mesh_type, mesh, true,
        [](Handle &h) { delete static_cast<Mesh *>(h.p); }, nullptr, false, { skeleton });
}

BUILTIN(mesh_info, "mesh", "R:ozzmesh", "III",
    "The number of vertices, indices and parts (one per glTF primitive) of the mesh.")
(VM &vm, iint *vertices, iint *indices, LResource *mesh_res) {
    auto mesh = Get<Mesh>(vm, mesh_res, "mesh");
    *vertices = mesh->num_vertices;
    *indices = (iint)mesh->indices.size();
    return (iint)mesh->parts.size();
}

BUILTIN(mesh_indices, "mesh", "R:ozzmesh", "S",
    "The triangle indices of all parts, as 32-bit little endian ints for an index buffer.")
(VM &vm, LResource *mesh_res) {
    auto &indices = Get<Mesh>(vm, mesh_res, "mesh")->indices;
    return vm.NewString(string_view((const char *)indices.data(), indices.size() * 4));
}

BUILTIN(mesh_part, "mesh,part", "R:ozzmeshI", "IIIF}:4",
    "A part's first index and index count in mesh_indices, its base color image (-1 for none,"
    " see mesh_image), and its base color factor.")
(VM &vm, iint *first, iint *count, iint *image, LResource *mesh_res, iint part) {
    auto mesh = Get<Mesh>(vm, mesh_res, "mesh");
    if (part < 0 || part >= (iint)mesh->parts.size()) {
        vm.BuiltinError(cat("ozz.mesh_part: no part ", part));
    }
    auto &p = mesh->parts[(size_t)part];
    *first = p.first;
    *count = p.count;
    *image = p.image;
    return double4(p.color[0], p.color[1], p.color[2], p.color[3]);
}

BUILTIN(mesh_image, "mesh,image", "R:ozzmeshI", "S?",
    "The encoded bytes (PNG, JPEG) of an image of the glTF file, for image.load_bytes."
    " Nil if the file has no such image, or it could not be read.")
(VM &vm, LResource *mesh_res, iint image) {
    auto &images = Get<Mesh>(vm, mesh_res, "mesh")->images;
    if (image < 0 || image >= (iint)images.size() || images[(size_t)image].empty()) {
        return (LString *)nullptr;
    }
    return vm.NewString(images[(size_t)image]);
}

BUILTIN(skin, "mesh,pose", "R:ozzmeshR:ozzpose", "S?",
    "Skin the mesh to the pose (as of its last local_to_model) on the CPU: the vertex buffer,"
    " ozz.VERTEX_PITCH bytes per vertex. Nil if the pose is of another skeleton.")
(VM &vm, LResource *mesh_res, LResource *pose_res) {
    auto mesh = Get<Mesh>(vm, mesh_res, "mesh");
    auto pose = Get<Pose>(vm, pose_res, "pose");
    if (mesh->skeleton != pose->skeleton) {
        SDL_SetError("ozz.skin: the mesh and the pose have different skeletons");
        return (LString *)nullptr;
    }
    for (size_t j = 0; j < mesh->palette.size(); j++) {
        mesh->palette[j] = pose->models[(size_t)mesh->skin_joints[j]] * mesh->inverse_binds[j];
    }
    auto n = (size_t)mesh->num_vertices;
    auto &out = mesh->out;
    ozz::geometry::SkinningJob job;
    job.vertex_count = mesh->num_vertices;
    job.influences_count = 4;
    job.joint_matrices = ozz::make_span(mesh->palette);
    job.joint_indices = { mesh->joints.data(), mesh->joints.size() };
    job.joint_indices_stride = 4 * sizeof(uint16_t);
    job.joint_weights = { mesh->weights.data(), mesh->weights.size() };
    job.joint_weights_stride = 4 * sizeof(float);
    job.in_positions = { mesh->positions.data(), n * 3 };
    job.in_positions_stride = 3 * sizeof(float);
    job.in_normals = { mesh->normals.data(), n * 3 };
    job.in_normals_stride = 3 * sizeof(float);
    job.out_positions = { out.data(), out.size() };
    job.out_positions_stride = kOutFloats * sizeof(float);
    job.out_normals = { out.data() + 3, out.size() - 3 };
    job.out_normals_stride = kOutFloats * sizeof(float);
    if (!job.Run()) {
        SDL_SetError("ozz.skin failed");
        return (LString *)nullptr;
    }
    return vm.NewString(string_view((const char *)out.data(), out.size() * sizeof(float)));
}
