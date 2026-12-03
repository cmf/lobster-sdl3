#pragma once

#include <string_view>

namespace lobster { struct VM; }

namespace sdlrt {
enum class DebugAction { Resume, Restart, Quit, Unavailable };

// Runs synchronously on the main thread; all VM frames are still live.
DebugAction RunDebugger(lobster::VM &vm, std::string_view reason, bool fatal, bool dump);
void DrawDebuggerInspector(lobster::VM &vm, bool allow_edits);
} // namespace sdlrt
