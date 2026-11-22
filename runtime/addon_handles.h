// Adopt add-on results with the same resource types and lifetime rules as sdl.*.
#pragma once
#include "sdl_handles.h"

namespace sdlrt {
extern ResourceType surface_type, texture_type, renderer_type;

inline LResource *NewSurface(VM &vm, SDL_Surface *surface) {
    return NewHandle(vm, &surface_type, surface, true,
        [](Handle &h) { SDL_DestroySurface(static_cast<SDL_Surface *>(h.p)); }, nullptr, false, {});
}

inline LResource *NewTexture(VM &vm, SDL_Texture *texture, LResource *renderer) {
    return NewHandle(vm, &texture_type, texture, true,
        [](Handle &h) { SDL_DestroyTexture(static_cast<SDL_Texture *>(h.p)); },
        &renderer_type, true, {renderer});
}
} // namespace sdlrt
