#include "debugger.h"

#include "lobster/stdafx.h"
#include "lobster/vmops.h"
#include "SDL3/SDL_init.h"

using namespace lobster;
using sdlrt::DebugAction;

namespace {

thread_local VM *active_debugger_vm = nullptr;

DebugAction DispatchDebugger(VM &vm, std::string_view reason, bool fatal, bool dump) {
    if (active_debugger_vm) return DebugAction::Unavailable;
    if (vm.is_worker || !SDL_IsMainThread()) {
        // No UI on this thread, but an explicitly requested crash dump can still be written.
        if (dump) vm.DumpStackTraceMemory(std::string(reason));
        return DebugAction::Unavailable;
    }

    active_debugger_vm = &vm;
    struct ResetOnReturn {
        ~ResetOnReturn() { active_debugger_vm = nullptr; }
    } reset;
    return sdlrt::RunDebugger(vm, reason, fatal, dump);
}

void ExplicitBreakpoint(VM &vm, std::string_view reason) {
    // With no debugger available this is a no-op. Quit stops the VM without calling
    // Error(), which would otherwise open a second debugger for the same stop.
    if (DispatchDebugger(vm, reason, false, false) == DebugAction::Quit)
        vm.NormalExit("Debugger requested quit");
}

} // namespace

namespace lobster {

void HostDebuggerOnError(VM &vm, bool dump) {
    // The caller reports the error and unwinds. Only Quit bypasses a session restart.
    if (DispatchDebugger(vm, vm.errmsg, true, dump) == DebugAction::Quit && vm.hot_reload_hook)
        vm.hot_reload_quit = true;
}

void HostDebuggerVMClosed(VM &vm) {
    // A JIT error can longjmp over DispatchDebugger's destructor. Clear its marker when
    // the failed VM is destroyed, without clearing the marker when a nested VM exits.
    if (active_debugger_vm == &vm) active_debugger_vm = nullptr;
}

} // namespace lobster

BuiltinGroup debugger_builtins;
#define BUILTIN_GROUP debugger_builtins
#define BUILTIN_SYM(name) builtin_##name

BUILTIN_OVERLOAD(breakpoint_always, "breakpoint", "", "", "",
    "Pause in the debugger if available. Use --runtime-stack-traces or --runtime-debugger to inspect live frames.")
(VM &vm) {
    ExplicitBreakpoint(vm, "Breakpoint hit");
}

BUILTIN_OVERLOAD(breakpoint_conditional, "breakpoint", "condition", "I", "",
    "Pause in the debugger if the condition is nonzero and the debugger is available.")
(VM &vm, iint condition) {
    if (condition) ExplicitBreakpoint(vm, "Conditional breakpoint hit");
}
