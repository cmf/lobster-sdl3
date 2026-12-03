// Our replacement for Lobster's default engine: registers the builtins this runtime adds to the
// language. Lobster's main() (JIT) and RunCompiledCodeMain() (AOT) both call this, so the JIT
// and the AOT build always see the same builtins, which the compiled code checks at startup.
// Needs LOBSTER_HOST_ENGINE from the pinned Lobster fork.

#include "lobster/stdafx.h"
#include "lobster/compiler.h"

using namespace lobster;

extern BuiltinGroup sdl_generated_builtins;
extern BuiltinGroup sdl_manual_builtins;
#ifdef LOBSTER_SDL_IMAGE
extern BuiltinGroup addon_image_builtins;
#endif
#ifdef LOBSTER_SDL_TTF
extern BuiltinGroup addon_ttf_builtins;
#endif
#ifdef LOBSTER_SDL_MIXER
extern BuiltinGroup addon_mixer_builtins;
#endif
#ifdef LOBSTER_OZZ
extern BuiltinGroup addon_ozz_builtins;
#endif
#ifdef LOBSTER_IMGUI
extern BuiltinGroup imgui_backend_builtins;
extern BuiltinGroup imgui_inspector_builtins;
extern BuiltinGroup debugger_builtins;
#endif

namespace lobster {

FileLoader EnginePreInit(NativeRegistry &nfr) {
    // Both groups share the sdl namespace, so a manual builtin can't reuse a generated name.
    RegisterBuiltin(nfr, "sdl", "sdl", sdl_generated_builtins);
    RegisterBuiltin(nfr, "sdl", "sdl_manual", sdl_manual_builtins);
#ifdef LOBSTER_IMGUI
    RegisterBuiltin(nfr, "im", "imgui_backend", imgui_backend_builtins);
    RegisterBuiltin(nfr, "im", "imgui_inspector", imgui_inspector_builtins);
    RegisterBuiltin(nfr, "", "debugger", debugger_builtins);
#endif
#ifdef LOBSTER_SDL_IMAGE
    RegisterBuiltin(nfr, "image", "sdl_image", addon_image_builtins);
#endif
#ifdef LOBSTER_SDL_TTF
    RegisterBuiltin(nfr, "ttf", "sdl_ttf", addon_ttf_builtins);
#endif
#ifdef LOBSTER_SDL_MIXER
    RegisterBuiltin(nfr, "mixer", "sdl_mixer", addon_mixer_builtins);
#endif
#ifdef LOBSTER_OZZ
    RegisterBuiltin(nfr, "ozz", "ozz", addon_ozz_builtins);
#endif
    nfr.DoneRegistering();
    return DefaultLoadFile;
}

}  // namespace lobster
