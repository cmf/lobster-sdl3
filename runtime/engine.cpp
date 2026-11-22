// Our replacement for Lobster's default engine: registers the builtins this runtime adds to the
// language. Lobster's main() (JIT) and RunCompiledCodeMain() (AOT) both call this, so the JIT
// and the AOT build always see the same builtins, which the compiled code checks at startup.
// Needs LOBSTER_HOST_ENGINE, see patches/lobster.

#include "lobster/stdafx.h"
#include "lobster/compiler.h"

using namespace lobster;

extern BuiltinGroup sdl_generated_builtins;
extern BuiltinGroup sdl_manual_builtins;

namespace lobster {

FileLoader EnginePreInit(NativeRegistry &nfr) {
    // Both groups share the sdl namespace, so a manual builtin can't reuse a generated name.
    RegisterBuiltin(nfr, "sdl", "sdl", sdl_generated_builtins);
    RegisterBuiltin(nfr, "sdl", "sdl_manual", sdl_manual_builtins);
    nfr.DoneRegistering();
    return DefaultLoadFile;
}

}  // namespace lobster
