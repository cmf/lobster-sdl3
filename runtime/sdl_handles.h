// Support code for the SDL3 builtins: SDL objects as Lobster resources, and moving SDL structs
// to and from Lobster objects. The builtins themselves are generated, see
// scripts/gen_sdl_bindings.py; the few written by hand are in sdl_manual.cpp.

#pragma once

#include "lobster/stdafx.h"
#include "lobster/natreg.h"

#include <SDL3/SDL.h>

#include <memory>

namespace sdlrt {

using namespace lobster;

// One SDL object, e.g. an SDL_Window *, as a Lobster resource<window>.
//
// An object the program created (SDL_CreateWindow, ...) is owned: it is destroyed when the last
// Lobster reference to it goes away, unless the program destroyed it explicitly first
// (sdl.destroy_window), which leaves the handle dead (p == nullptr). An object SDL hands out
// without giving up ownership (SDL_GetRenderer, ...) is borrowed, and never destroyed by us.
//
// A handle holds references to the handles it was created from (deps), so those outlive it:
// a texture keeps its renderer, a renderer its window, a GPU buffer its device. `owner` is the
// one of those that destroys this object when it is destroyed itself, or that its destroy
// function needs (SDL_ReleaseGPUBuffer(device, buffer)).
struct Handle : Resource {
    void *p = nullptr;
    bool owned = false;
    // Destroys p (with owner, for the SDL_ReleaseGPU* that need the device).
    void (*destroy)(Handle &) = nullptr;
    // Whether the owner being destroyed destroys this object too, in which case it must not
    // be destroyed again.
    bool dies_with_owner = false;
    LResource *owner = nullptr;
    vector<LResource *> deps;
    VM *vm = nullptr;

    ~Handle() override;

    bool OwnerDead() const;
    void *OwnerPtr() const;
    void AddDep(LResource *r) {
        if (!r) return;
        r->Inc();
        deps.push_back(r);
    }
};

inline Handle *H(LResource *r) { return r ? (Handle *)r->res : nullptr; }
// The SDL pointer of a handle argument: NULL for nil, and for a handle that was destroyed,
// which SDL then reports as an invalid parameter.
inline void *HP(LResource *r) {
    auto h = H(r);
    // A texture also becomes invalid if SDL destroyed its renderer (or its window).
    return h && h->p && !(h->dies_with_owner && h->OwnerDead()) ? h->p : nullptr;
}
inline bool Handle::OwnerDead() const { return owner && !HP(owner); }
inline void *Handle::OwnerPtr() const { return HP(owner); }

// Wraps an SDL pointer in a new handle: nil for NULL. `args` are the handle arguments of the
// call that created it, which it keeps alive; `owner_type` picks its owner among them.
LResource *NewHandle(VM &vm, const ResourceType *rt, void *p, bool owned,
                     void (*destroy)(Handle &), const ResourceType *owner_type,
                     bool dies_with_owner, std::initializer_list<LResource *> args);

// Marks a handle as destroyed, after the program called its destroy function itself.
inline void MarkDead(LResource *r) {
    if (r) H(r)->p = nullptr;
}

// Memory for the C structs and arrays one call needs, freed when the call returns.
struct Arena {
    vector<std::unique_ptr<char[]>> blocks;
    template<typename T> T *Alloc(size_t n) {
        if (!n) return nullptr;
        blocks.emplace_back(new char[sizeof(T) * n]());
        return (T *)blocks.back().get();
    }
};

// The Lobster object `ref` as a `name` (an sdl.Foo class), or an error.
LObject *CheckObj(VM &vm, RefObj *ref, const char *name);
// The vector `ref`, which must be one, or an error.
LVector *CheckVec(VM &vm, RefObj *ref, const char *what);

// Replaces the reference in a slot of an object, which owns its references.
void SetRefSlot(VM &vm, LObject *o, iint slot, RefObj *r);
inline LString *NewStr(VM &vm, const char *s) { return vm.NewString(s ? s : ""); }
LVector *NewIntVec(VM &vm, iint n);
LVector *NewFloatVec(VM &vm, iint n);
LVector *NewStringVec(VM &vm, iint n);
LVector *NewResourceVec(VM &vm, iint n);

// The event the last sdl.poll_event / sdl.wait_event returned, which the generated
// sdl.event_key(into) etc. read, like event.key in C.
extern SDL_Event g_event;

// Hooks for ImGui. Events still go to the Lobster caller. Teardown must run
// before destroying either SDL object that the backend uses.
#ifdef LOBSTER_IMGUI
void ImGuiRequireFrame(VM &vm);
void ImGuiProcessEvent(const SDL_Event &event);
void ImGuiBeforeDestroy(void *object);
#else
inline void ImGuiProcessEvent(const SDL_Event &) {}
inline void ImGuiBeforeDestroy(void *) {}
#endif

}  // namespace sdlrt
