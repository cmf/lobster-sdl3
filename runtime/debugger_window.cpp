// The debugger must work even if the game has an unfinished ImGui frame or GPU pass.
// It does not use the game's backends, command buffers, or current SDL event.
#include "debugger.h"

#include "lobster/stdafx.h"
#include "lobster/vmdata.h"

#include <SDL3/SDL.h>
#include "imgui.h"
#include "backends/imgui_impl_sdl3.h"
#include "backends/imgui_impl_sdlgpu3.h"

#include <array>
#include <optional>

namespace sdlrt {
namespace {

using lobster::DebugAction;
using lobster::DebugStopKind;

DebugAction Dismiss(lobster::VM &vm, bool fatal) {
    // Outside hot reload, dismissing an error still reports the original fault.
    return fatal && !vm.hot_reload_hook ? DebugAction::Acknowledge : DebugAction::Quit;
}

bool debugger_active = false;  // Main thread only.

struct SavedHint {
    const char *name;
    std::optional<std::string> value;

    explicit SavedHint(const char *name) : name(name) {
        if (auto current = SDL_GetHint(name)) value = current;
    }
    void Restore() const {
        if (value) SDL_SetHint(name, value->c_str());
        else SDL_ResetHint(name);
    }
};

// SDL holds the payloads of text, drop, and clipboard events only until the next
// pump. Do not stash pointers to them. Also omit high-rate motion and presses;
// the paused game needs releases, window state, lifecycle, and device changes.
bool KeepEvent(Uint32 type) {
    switch (type) {
        case SDL_EVENT_TEXT_EDITING:
        case SDL_EVENT_TEXT_EDITING_CANDIDATES:
        case SDL_EVENT_TEXT_INPUT:
        case SDL_EVENT_DROP_FILE:
        case SDL_EVENT_DROP_TEXT:
        case SDL_EVENT_DROP_BEGIN:
        case SDL_EVENT_DROP_COMPLETE:
        case SDL_EVENT_DROP_POSITION:
        case SDL_EVENT_CLIPBOARD_UPDATE:
        case SDL_EVENT_KEY_DOWN:
        case SDL_EVENT_MOUSE_BUTTON_DOWN:
        case SDL_EVENT_MOUSE_MOTION:
        case SDL_EVENT_MOUSE_WHEEL:
        case SDL_EVENT_FINGER_DOWN:
        case SDL_EVENT_FINGER_MOTION:
        case SDL_EVENT_PINCH_BEGIN:
        case SDL_EVENT_PINCH_UPDATE:
        case SDL_EVENT_PEN_DOWN:
        case SDL_EVENT_PEN_BUTTON_DOWN:
        case SDL_EVENT_PEN_MOTION:
        case SDL_EVENT_PEN_AXIS:
        case SDL_EVENT_GAMEPAD_AXIS_MOTION:
        case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
        case SDL_EVENT_GAMEPAD_SENSOR_UPDATE:
        case SDL_EVENT_GAMEPAD_TOUCHPAD_DOWN:
        case SDL_EVENT_GAMEPAD_TOUCHPAD_MOTION:
        case SDL_EVENT_GAMEPAD_UPDATE_COMPLETE:
        case SDL_EVENT_JOYSTICK_AXIS_MOTION:
        case SDL_EVENT_JOYSTICK_BALL_MOTION:
        case SDL_EVENT_JOYSTICK_BUTTON_DOWN:
        case SDL_EVENT_JOYSTICK_UPDATE_COMPLETE:
        case SDL_EVENT_SENSOR_UPDATE:
            return false;
        default:
            return true;
    }
}

class DebuggerWindow {
    ImGuiContext *previous_context = ImGui::GetCurrentContext();
    ImGuiContext *context = nullptr;
    SDL_Window *window = nullptr;
    SDL_GPUDevice *device = nullptr;
    SDL_WindowID window_id = 0;
    SDL_WindowID previous_focus = 0;
    SDL_WindowID previous_grab = 0;
    SDL_Cursor *cursor = nullptr;
    bool cursor_visible = true;
    bool relative_mouse = false;
    bool mouse_capture = false;
    bool mouse_grab = false;
    bool keyboard_grab = false;
    bool input_saved = false;
    bool video_initialized = false;
    bool window_claimed = false;
    bool platform_initialized = false;
    bool renderer_initialized = false;
    SavedHint clickthrough{SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH};
    SavedHint auto_capture{SDL_HINT_MOUSE_AUTO_CAPTURE};
    std::array<SDL_Event, 256> deferred;
    int deferred_count = 0;

    static bool SDLCALL FilterDebuggerEvents(void *userdata, SDL_Event *event) {
        auto &self = *static_cast<DebuggerWindow *>(userdata);
        // WINDOW_DESTROYED can remain after the window's ID stops resolving.
        if (event->type >= SDL_EVENT_WINDOW_FIRST && event->type <= SDL_EVENT_WINDOW_LAST)
            return event->window.windowID != self.window_id;
        return !self.window || SDL_GetWindowFromEvent(event) != self.window;
    }

    void ReleaseGameInput(SDL_Window *focused) {
        cursor = SDL_GetCursor();
        cursor_visible = SDL_CursorVisible();
        input_saved = true;
        if (focused) {
            previous_focus = SDL_GetWindowID(focused);
            relative_mouse = SDL_GetWindowRelativeMouseMode(focused);
            mouse_capture = (SDL_GetWindowFlags(focused) & SDL_WINDOW_MOUSE_CAPTURE) != 0;
            if (relative_mouse) SDL_SetWindowRelativeMouseMode(focused, false);
            if (mouse_capture) SDL_CaptureMouse(false);
        }
        if (auto grabbed = SDL_GetGrabbedWindow()) {
            previous_grab = SDL_GetWindowID(grabbed);
            mouse_grab = SDL_GetWindowMouseGrab(grabbed);
            keyboard_grab = SDL_GetWindowKeyboardGrab(grabbed);
            if (mouse_grab) SDL_SetWindowMouseGrab(grabbed, false);
            if (keyboard_grab) SDL_SetWindowKeyboardGrab(grabbed, false);
        }
    }

    void RestoreGameInput() const {
        if (!input_saved) return;
        auto focused = previous_focus ? SDL_GetWindowFromID(previous_focus) : nullptr;
        if (focused) {
            if (SDL_GetKeyboardFocus() != focused) SDL_RaiseWindow(focused);
            if (relative_mouse) SDL_SetWindowRelativeMouseMode(focused, true);
        }
        if (previous_grab) {
            if (auto grabbed = SDL_GetWindowFromID(previous_grab)) {
                if (mouse_grab) SDL_SetWindowMouseGrab(grabbed, true);
                if (keyboard_grab) SDL_SetWindowKeyboardGrab(grabbed, true);
            }
        }
        if (mouse_capture && focused && SDL_GetKeyboardFocus() == focused) SDL_CaptureMouse(true);
        if (cursor) SDL_SetCursor(cursor);
        if (cursor_visible) SDL_ShowCursor();
        else SDL_HideCursor();
    }

public:
    DebuggerWindow() { debugger_active = true; }
    DebuggerWindow(const DebuggerWindow &) = delete;
    DebuggerWindow &operator=(const DebuggerWindow &) = delete;
    ~DebuggerWindow() {
        if (window) {
            // Clear any held debugger keys while the debugger still owns focus.
            // Otherwise a shortcut's later key-up could be sent to the game.
            if (SDL_GetKeyboardFocus() == window) SDL_ResetKeyboard();
            SDL_FilterEvents(FilterDebuggerEvents, this);
        }
        if (context) {
            ImGui::SetCurrentContext(context);
            if (renderer_initialized) {
                SDL_WaitForGPUIdle(device);
                ImGui_ImplSDLGPU3_Shutdown();
            }
            if (platform_initialized) {
                ImGui_ImplSDL3_Shutdown();
                clickthrough.Restore();
                auto_capture.Restore();
            }
            ImGui::DestroyContext(context);
            ImGui::SetCurrentContext(previous_context);
        }
        if (window_claimed) SDL_ReleaseWindowFromGPUDevice(device, window);
        if (device) SDL_DestroyGPUDevice(device);
        if (window) {
            SDL_DestroyWindow(window);
            window = nullptr;
            SDL_FilterEvents(FilterDebuggerEvents, this);
        }
        // Replay through the queue, not SDL_PushEvent: observers already saw these.
        if (deferred_count)
            SDL_PeepEvents(deferred.data(), deferred_count, SDL_ADDEVENT, 0, 0);
        RestoreGameInput();
        if (video_initialized) SDL_QuitSubSystem(SDL_INIT_VIDEO);
        debugger_active = false;
    }

    bool Init() {
        if (!(SDL_WasInit(SDL_INIT_VIDEO) & SDL_INIT_VIDEO)) {
            if (!SDL_InitSubSystem(SDL_INIT_VIDEO)) return false;
            video_initialized = true;
        }
        window = SDL_CreateWindow("Lobster Debugger", 900, 650,
                                  SDL_WINDOW_HIDDEN | SDL_WINDOW_RESIZABLE |
                                  SDL_WINDOW_HIGH_PIXEL_DENSITY);
        if (!window) return false;
        window_id = SDL_GetWindowID(window);
        device = SDL_CreateGPUDevice(SDL_GPU_SHADERFORMAT_SPIRV | SDL_GPU_SHADERFORMAT_DXBC |
                                     SDL_GPU_SHADERFORMAT_METALLIB, false, nullptr);
        if (!device) return false;
        window_claimed = SDL_ClaimWindowForGPUDevice(device, window);
        if (!window_claimed) return false;
        auto format = SDL_GetGPUSwapchainTextureFormat(device, window);
        if (format == SDL_GPU_TEXTUREFORMAT_INVALID) return false;

        ReleaseGameInput(SDL_GetKeyboardFocus());
        IMGUI_CHECKVERSION();
        context = ImGui::CreateContext();
        if (!context) return false;
        ImGui::SetCurrentContext(context);
        auto &io = ImGui::GetIO();
        io.IniFilename = nullptr;
        io.LogFilename = nullptr;
        platform_initialized = ImGui_ImplSDL3_InitForSDLGPU(window);
        if (!platform_initialized) return false;
        // Do not take ownership of any of the game's controllers.
        ImGui_ImplSDL3_SetGamepadMode(ImGui_ImplSDL3_GamepadMode_Manual);
        ImGui_ImplSDLGPU3_InitInfo info{};
        info.Device = device;
        info.ColorTargetFormat = format;
        info.MSAASamples = SDL_GPU_SAMPLECOUNT_1;
        renderer_initialized = ImGui_ImplSDLGPU3_Init(&info);
        if (!renderer_initialized) return false;

        // Native modality is optional on some SDL video drivers. The synchronous
        // loop below still pauses the game and routes only debugger input to ImGui.
        if (previous_focus) {
            auto parent = SDL_GetWindowFromID(previous_focus);
            if (parent && SDL_SetWindowParent(window, parent)) SDL_SetWindowModal(window, true);
        }
        return SDL_ShowWindow(window);
    }

    std::optional<DebugAction> Event(lobster::VM &vm, const SDL_Event &event, bool fatal) {
        if (event.type == SDL_EVENT_QUIT || event.type == SDL_EVENT_TERMINATING)
            return Dismiss(vm, fatal);
        if (SDL_GetWindowFromEvent(&event) != window) {
            if (KeepEvent(event.type) && deferred_count < static_cast<int>(deferred.size()))
                deferred[deferred_count++] = event;
            if (previous_focus && event.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED &&
                event.window.windowID == previous_focus)
                return Dismiss(vm, fatal);
            return {};
        }
        if (event.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED) return Dismiss(vm, fatal);
        if (event.type == SDL_EVENT_KEY_DOWN && !event.key.repeat) {
            switch (event.key.scancode) {
                case SDL_SCANCODE_ESCAPE:
                    return Dismiss(vm, fatal);
                case SDL_SCANCODE_F5:
                    if (!fatal) return DebugAction::Continue;
                    break;
                case SDL_SCANCODE_RETURN:
                case SDL_SCANCODE_KP_ENTER:
                    return fatal ? DebugAction::Acknowledge : DebugAction::Continue;
                default:
                    break;
            }
        }
        ImGui_ImplSDL3_ProcessEvent(&event);
        return {};
    }

    bool Frame(lobster::VM &vm, std::string_view reason, bool fatal,
               std::optional<DebugAction> &action) {
        if (SDL_GetWindowFlags(window) & SDL_WINDOW_MINIMIZED) return true;
        ImGui_ImplSDLGPU3_NewFrame();
        ImGui_ImplSDL3_NewFrame();
        ImGui::NewFrame();
        auto viewport = ImGui::GetMainViewport();
        ImGui::SetNextWindowPos(viewport->WorkPos);
        ImGui::SetNextWindowSize(viewport->WorkSize);
        if (ImGui::Begin("Debugger", nullptr, ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoMove |
                                              ImGuiWindowFlags_NoSavedSettings)) {
            ImGui::TextUnformatted(fatal ? "Runtime error" : "Breakpoint");
            if (!reason.empty()) {
                ImGui::PushTextWrapPos();
                ImGui::TextUnformatted(reason.data(), reason.data() + reason.size());
                ImGui::PopTextWrapPos();
            }
            if (fatal) {
                const auto label = vm.hot_reload_hook
                    ? "Acknowledge and restart (Enter)" : "Acknowledge and quit (Enter)";
                if (ImGui::Button(label)) action = DebugAction::Acknowledge;
            } else {
                if (ImGui::Button("Continue (F5 / Enter)")) action = DebugAction::Continue;
                ImGui::SameLine();
                if (ImGui::Button("Quit (Esc)")) action = DebugAction::Quit;
            }
            ImGui::Separator();
            if (ImGui::BeginChild("Inspector")) DrawDebuggerInspector(vm, !fatal);
            ImGui::EndChild();
        }
        ImGui::End();
        ImGui::Render();
        if (action) return true;

        auto command = SDL_AcquireGPUCommandBuffer(device);
        if (!command) return false;
        SDL_GPUTexture *swapchain = nullptr;
        if (!SDL_AcquireGPUSwapchainTexture(command, window, &swapchain, nullptr, nullptr)) {
            SDL_CancelGPUCommandBuffer(command);
            return false;
        }
        if (!swapchain) {
            // The window may be occluded, or the GPU may still be presenting.
            SDL_CancelGPUCommandBuffer(command);
            return true;
        }
        auto draw_data = ImGui::GetDrawData();
        ImGui_ImplSDLGPU3_PrepareDrawData(draw_data, command);
        SDL_GPUColorTargetInfo target{};
        target.texture = swapchain;
        target.clear_color = {0.08f, 0.08f, 0.09f, 1.0f};
        target.load_op = SDL_GPU_LOADOP_CLEAR;
        target.store_op = SDL_GPU_STOREOP_STORE;
        auto pass = SDL_BeginGPURenderPass(command, &target, 1, nullptr);
        if (pass) {
            ImGui_ImplSDLGPU3_RenderDrawData(draw_data, command, pass);
            SDL_EndGPURenderPass(pass);
        }
        // SDL forbids cancellation after a swapchain texture is acquired.
        return SDL_SubmitGPUCommandBuffer(command) && pass;
    }
};

}  // namespace

std::optional<DebugAction> RunDebugger(lobster::VM &vm, std::string_view reason,
                                        DebugStopKind kind, bool /*also_flex_dump*/) {
    // SDL_IsMainThread can report true before any SDL subsystem is initialized.
    if (vm.is_worker || !SDL_IsMainThread() || debugger_active) return {};
    DebuggerWindow debugger;
    if (!debugger.Init()) return {};

    const bool fatal = kind == DebugStopKind::Error;
    if (fatal) reason = vm.errmsg;
    else if (reason == "breakpoint()") reason = "Breakpoint hit";
    else if (reason == "breakpoint(cond)") reason = "Conditional breakpoint hit";

    for (;;) {
        std::optional<DebugAction> action;
        if (!debugger.Frame(vm, reason, fatal, action)) return {};
        if (action) return action;
        SDL_Event event;
        if (SDL_WaitEventTimeout(&event, 16)) {
            if (auto key = debugger.Event(vm, event, fatal)) return key;
            // Limit each batch so event floods cannot starve rendering.
            for (int n = 0; n < 127 && SDL_PollEvent(&event); ++n)
                if (auto key = debugger.Event(vm, event, fatal)) return key;
        }
        if (auto text = lobster::DebugPoll(vm, kind)) return text;
    }
}

}  // namespace sdlrt
