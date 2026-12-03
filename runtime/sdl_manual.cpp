// SDL builtins the generator can't produce: the event union, and memory the program writes to.

#include "sdl_handles.h"

using namespace lobster;
using namespace sdlrt;

namespace sdlrt {
RefObj *To_SDL_KeyboardEvent(VM &vm, const SDL_KeyboardEvent &c);
RefObj *To_SDL_MouseMotionEvent(VM &vm, const SDL_MouseMotionEvent &c);
RefObj *To_SDL_MouseButtonEvent(VM &vm, const SDL_MouseButtonEvent &c);
RefObj *To_SDL_MouseWheelEvent(VM &vm, const SDL_MouseWheelEvent &c);
RefObj *To_SDL_WindowEvent(VM &vm, const SDL_WindowEvent &c);
RefObj *To_SDL_JoyDeviceEvent(VM &vm, const SDL_JoyDeviceEvent &c);
RefObj *To_SDL_JoyHatEvent(VM &vm, const SDL_JoyHatEvent &c);
RefObj *To_SDL_JoyButtonEvent(VM &vm, const SDL_JoyButtonEvent &c);
RefObj *To_SDL_JoyAxisEvent(VM &vm, const SDL_JoyAxisEvent &c);
RefObj *To_SDL_GamepadDeviceEvent(VM &vm, const SDL_GamepadDeviceEvent &c);
RefObj *To_SDL_GamepadButtonEvent(VM &vm, const SDL_GamepadButtonEvent &c);
RefObj *To_SDL_GamepadAxisEvent(VM &vm, const SDL_GamepadAxisEvent &c);
RefObj *To_SDL_TouchFingerEvent(VM &vm, const SDL_TouchFingerEvent &c);
RefObj *To_SDL_DropEvent(VM &vm, const SDL_DropEvent &c);
}  // namespace sdlrt

BuiltinGroup sdl_manual_builtins;
#define BUILTIN_GROUP sdl_manual_builtins
#define BUILTIN_SYM(name) builtin_sdl_##name

// SDL_Quit runs at exit, after the VM has freed every handle: Lobster frees globals after the
// program's last statement, which an explicit SDL_Quit would run before.
BUILTIN(init, "flags", "I", "B", "SDL_Init (SDL_Quit runs at exit)")
(VM &, iint flags) {
    static bool registered = false;
    if (!registered) {
        atexit(SDL_Quit);
        registered = true;
    }
    return SDL_Init((SDL_InitFlags)flags);
}

BUILTIN(log, "message", "S", "", "SDL_Log (the message is not a format string)")
(VM &, LString *msg) {
    SDL_Log("%s", msg->data());
}

// --- Events: SDL_Event is a union, so poll returns the type, and event_* read one member ---

BUILTIN(poll_event, "", "", "I",
    "SDL_PollEvent: the type of the next event (sdl.EVENT_*), 0 when there is none."
    " Read it with the sdl.event_* function for its type, like event.key in C.")
(VM &) {
    if (!SDL_PollEvent(&g_event)) return (iint)0;
    ImGuiProcessEvent(g_event);
    return (iint)g_event.type;
}

BUILTIN(wait_event_timeout, "ms", "I", "I", "SDL_WaitEventTimeout: like sdl.poll_event")
(VM &, iint ms) {
    if (!SDL_WaitEventTimeout(&g_event, (Sint32)ms)) return (iint)0;
    ImGuiProcessEvent(g_event);
    return (iint)g_event.type;
}

BUILTIN(event_type, "", "", "I", "event.type")
(VM &) {
    return (iint)g_event.type;
}

BUILTIN(event_window_id, "", "", "I", "the windowID of the current event, 0 if it has none")
(VM &) {
    auto w = SDL_GetWindowFromEvent(&g_event);
    return w ? (iint)SDL_GetWindowID(w) : 0;
}

// sdl._event_key(typeof KeyboardEvent) etc.; lib/sdl3.lobster wraps these as sdl.event_key().
// The typeid argument is what gives the result its type, see parse_data.
#define EVENT_MEMBER(lname, member, type)                                                     \
    BUILTIN(_event_##lname, "t", "T", "A1", "event." #member ", as an sdl." #type)            \
    (VM &vm, iint) {                                                                          \
        return Value(To_SDL_##type(vm, g_event.member));                                      \
    }

EVENT_MEMBER(key, key, KeyboardEvent)
EVENT_MEMBER(motion, motion, MouseMotionEvent)
EVENT_MEMBER(button, button, MouseButtonEvent)
EVENT_MEMBER(wheel, wheel, MouseWheelEvent)
EVENT_MEMBER(window, window, WindowEvent)
EVENT_MEMBER(jdevice, jdevice, JoyDeviceEvent)
EVENT_MEMBER(jhat, jhat, JoyHatEvent)
EVENT_MEMBER(jbutton, jbutton, JoyButtonEvent)
EVENT_MEMBER(jaxis, jaxis, JoyAxisEvent)
EVENT_MEMBER(gdevice, gdevice, GamepadDeviceEvent)
EVENT_MEMBER(gbutton, gbutton, GamepadButtonEvent)
EVENT_MEMBER(gaxis, gaxis, GamepadAxisEvent)
EVENT_MEMBER(tfinger, tfinger, TouchFingerEvent)
EVENT_MEMBER(drop, drop, DropEvent)

BUILTIN(event_text, "", "", "S", "event.text.text")
(VM &vm) {
    return NewStr(vm, g_event.text.text);
}

// --- GPU transfer buffers: the C API maps memory the program writes into ---

BUILTIN(upload_to_gpu_transfer_buffer, "device,transfer_buffer,offset,data,cycle",
    "R:gpudeviceR:gputransferbufferISB", "B",
    "SDL_MapGPUTransferBuffer + copy `data` (bytes, e.g. from vector_to_buffer) to `offset`"
    " + SDL_UnmapGPUTransferBuffer")
(VM &, LResource *device, LResource *tb, iint offset, LString *data, iint cycle) {
    auto p = (char *)SDL_MapGPUTransferBuffer((SDL_GPUDevice *)HP(device),
                                              (SDL_GPUTransferBuffer *)HP(tb), cycle != 0);
    if (!p) return false;
    memcpy(p + offset, data->data(), (size_t)data->len);
    SDL_UnmapGPUTransferBuffer((SDL_GPUDevice *)HP(device), (SDL_GPUTransferBuffer *)HP(tb));
    return true;
}

BUILTIN(download_from_gpu_transfer_buffer, "device,transfer_buffer,offset,len",
    "R:gpudeviceR:gputransferbufferII", "S?",
    "SDL_MapGPUTransferBuffer + copy `len` bytes from `offset` + SDL_UnmapGPUTransferBuffer")
(VM &vm, LResource *device, LResource *tb, iint offset, iint len) {
    auto p = (char *)SDL_MapGPUTransferBuffer((SDL_GPUDevice *)HP(device),
                                              (SDL_GPUTransferBuffer *)HP(tb), false);
    if (!p) return (LString *)nullptr;
    auto s = vm.NewString(string_view(p + offset, (size_t)len));
    SDL_UnmapGPUTransferBuffer((SDL_GPUDevice *)HP(device), (SDL_GPUTransferBuffer *)HP(tb));
    return s;
}

// --- Files: SDL_LoadFile returns memory the caller frees ---

BUILTIN(load_file, "file", "S", "S?", "SDL_LoadFile: the contents, nil on failure")
(VM &vm, LString *file) {
    size_t len = 0;
    auto p = SDL_LoadFile(file->data(), &len);
    if (!p) return (LString *)nullptr;
    auto s = vm.NewString(string_view((const char *)p, len));
    SDL_free(p);
    return s;
}

// --- Handles ---

BUILTIN(destroy_window, "window", "R:window?", "", "Destroy a window. Main thread only.")
(VM &, LResource *window) {
    auto p = (SDL_Window *)HP(window);
    ImGuiBeforeDestroy(p);
    SDL_DestroyWindow(p);
    MarkDead(window);
}

BUILTIN(destroy_gpu_device, "device", "R:gpudevice?", "", "Destroy a GPU device.")
(VM &, LResource *device) {
    auto p = (SDL_GPUDevice *)HP(device);
    ImGuiBeforeDestroy(p);
    SDL_DestroyGPUDevice(p);
    MarkDead(device);
}

BUILTIN(is_alive, "handle", "A", "B",
    "whether a resource from sdl still refers to a live SDL object (not destroyed explicitly)")
(VM &vm, RefObj *r) {
    if (!r || r->ti(vm).t != RTT_RESOURCE) return false;
    return HP((LResource *)r) != nullptr;
}

// --- Fields C code reads directly from public structs we expose as handles ---

BUILTIN(get_surface_info, "surface", "R:surface", "IIII",
    "surface->w, h, pitch, format")
(VM &, iint *w, iint *h, iint *pitch, LResource *s) {
    auto surf = (SDL_Surface *)HP(s);
    if (!surf) { *w = *h = *pitch = 0; return (iint)0; }
    *w = surf->w;
    *h = surf->h;
    *pitch = surf->pitch;
    return (iint)surf->format;
}

BUILTIN(get_texture_info, "texture", "R:texture", "III", "texture->w, h, format")
(VM &, iint *w, iint *h, LResource *t) {
    auto tex = (SDL_Texture *)HP(t);
    if (!tex) { *w = *h = 0; return (iint)0; }
    *w = tex->w;
    *h = tex->h;
    return (iint)tex->format;
}

BUILTIN(get_surface_pixels, "surface", "R:surface", "S?",
    "a copy of surface->pixels (rows of surface->pitch bytes), e.g. to upload a GPU texture;"
    " nil on error")
(VM &vm, LResource *s) {
    auto surf = (SDL_Surface *)HP(s);
    if (!surf || !SDL_LockSurface(surf)) return (LString *)nullptr;
    auto pixels = vm.NewString(string_view((const char *)surf->pixels, (size_t)surf->pitch * surf->h));
    SDL_UnlockSurface(surf);
    return pixels;
}

BUILTIN(set_surface_pixels, "surface,pixels", "R:surfaceS", "B",
    "copies `pixels` (rows of surface->pitch bytes) into surface->pixels; false if the size"
    " doesn't match")
(VM &, LResource *s, LString *pixels) {
    auto surf = (SDL_Surface *)HP(s);
    if (!surf || pixels->len != (iint)surf->pitch * surf->h) return false;
    if (!SDL_LockSurface(surf)) return false;
    memcpy(surf->pixels, pixels->data(), (size_t)pixels->len);
    SDL_UnlockSurface(surf);
    return true;
}
