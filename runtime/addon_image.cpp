// SDL3_image file and byte-string workflows. Use the same resources as sdl.*.
#include "addon_handles.h"

#include <SDL3_image/SDL_image.h>

using namespace lobster;
using namespace sdlrt;

BuiltinGroup addon_image_builtins;
#define BUILTIN_GROUP addon_image_builtins
#define BUILTIN_SYM(name) builtin_image_##name

BUILTIN(version, "", "", "I", "Linked SDL_image version (encoded like sdl.get_version()).")
(VM &) {
    return (iint)IMG_Version();
}

BUILTIN(load, "file", "S", "R:surface?",
    "Decode an image file to an owned SDL surface. Returns nil on error.")
(VM &vm, LString *file) {
    return NewSurface(vm, IMG_Load(file->data()));
}

BUILTIN(load_bytes, "bytes", "S", "R:surface?",
    "Decode image bytes to an owned SDL surface. Returns nil on error.")
(VM &vm, LString *bytes) {
    auto src = SDL_IOFromConstMem(bytes->data(), (size_t)bytes->len);
    return src ? NewSurface(vm, IMG_Load_IO(src, true)) : nullptr;
}

BUILTIN(load_typed_bytes, "bytes,type", "SS", "R:surface?",
    "Decode image bytes with a format hint, e.g. TGA. Returns nil on error.")
(VM &vm, LString *bytes, LString *type) {
    auto src = SDL_IOFromConstMem(bytes->data(), (size_t)bytes->len);
    return src ? NewSurface(vm, IMG_LoadTyped_IO(src, true, type->data())) : nullptr;
}

BUILTIN(load_texture, "renderer,file", "R:rendererS", "R:texture?",
    "Decode an image file to an owned SDL texture. Main thread only. Returns nil on error.")
(VM &vm, LResource *renderer, LString *file) {
    auto ren = static_cast<SDL_Renderer *>(HP(renderer));
    if (!ren) {
        SDL_InvalidParamError("renderer");
        return (LResource *)nullptr;
    }
    return NewTexture(vm, IMG_LoadTexture(ren, file->data()), renderer);
}

BUILTIN(load_texture_bytes, "renderer,bytes", "R:rendererS", "R:texture?",
    "Decode image bytes to an owned SDL texture. Main thread only. Returns nil on error.")
(VM &vm, LResource *renderer, LString *bytes) {
    auto ren = static_cast<SDL_Renderer *>(HP(renderer));
    if (!ren) {
        SDL_InvalidParamError("renderer");
        return (LResource *)nullptr;
    }
    auto src = SDL_IOFromConstMem(bytes->data(), (size_t)bytes->len);
    return src ? NewTexture(vm, IMG_LoadTexture_IO(ren, src, true), renderer) : nullptr;
}

BUILTIN(save_png, "surface,file", "R:surfaceS", "B",
    "Save an SDL surface as PNG, overwriting the file. Returns false on error.")
(VM &, LResource *surface, LString *file) {
    auto surf = static_cast<SDL_Surface *>(HP(surface));
    if (!surf) return SDL_InvalidParamError("surface");
    return IMG_SavePNG(surf, file->data());
}

BUILTIN(save_jpg, "surface,file,quality", "R:surfaceSI", "B",
    "Save an SDL surface as JPEG, overwriting the file. Quality is 0 to 100. Returns false on error.")
(VM &, LResource *surface, LString *file, iint quality) {
    auto surf = static_cast<SDL_Surface *>(HP(surface));
    if (!surf) return SDL_InvalidParamError("surface");
    if (quality < 0 || quality > 100) return SDL_InvalidParamError("quality");
    auto dst = SDL_IOFromFile(file->data(), "wb");
    if (!dst) return false;
    // The bundled JPEG encoder's write callback does not propagate I/O errors.
    bool encoded = IMG_SaveJPG_IO(surf, dst, false, (int)quality);
    bool written = SDL_GetIOStatus(dst) == SDL_IO_STATUS_READY;
    bool closed = SDL_CloseIO(dst);
    return encoded && written && closed;
}

BUILTIN(encode_png, "surface", "R:surface", "S?",
    "Encode an SDL surface to PNG bytes in a Lobster string. Returns nil on error.")
(VM &vm, LResource *surface) {
    auto surf = static_cast<SDL_Surface *>(HP(surface));
    if (!surf) {
        SDL_InvalidParamError("surface");
        return (LString *)nullptr;
    }
    std::unique_ptr<SDL_IOStream, decltype(&SDL_CloseIO)> dst(SDL_IOFromDynamicMem(), SDL_CloseIO);
    if (!dst || !IMG_SavePNG_IO(surf, dst.get(), false)) return (LString *)nullptr;
    auto size = SDL_GetIOSize(dst.get());
    auto data = static_cast<const char *>(SDL_GetPointerProperty(SDL_GetIOProperties(dst.get()),
        SDL_PROP_IOSTREAM_DYNAMIC_MEMORY_POINTER, nullptr));
    if (size <= 0 || !data) {
        SDL_SetError("No PNG bytes in output stream");
        return (LString *)nullptr;
    }
    return vm.NewString(string_view(data, (size_t)size));
}
