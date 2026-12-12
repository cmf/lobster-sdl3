#pragma once

#include "lobster/stdafx.h"
#include "lobster/debugger.h"

namespace sdlrt {
// Runs synchronously on the main thread; all VM frames are still live.
std::optional<lobster::DebugAction> RunDebugger(lobster::VM &vm, std::string_view reason,
                                                 lobster::DebugStopKind kind, bool also_flex_dump);
void DrawDebuggerInspector(lobster::VM &vm, bool allow_edits);
} // namespace sdlrt
