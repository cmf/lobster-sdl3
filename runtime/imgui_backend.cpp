// Dear ImGui platform and renderer backends for SDL3. SDL owns the window,
// device, command buffer and render pass; ImGui owns its context and GPU objects.

#include "sdl_handles.h"

#include "imgui.h"
#include "backends/imgui_impl_sdl3.h"
#include "backends/imgui_impl_sdlgpu3.h"

using namespace lobster;
using namespace sdlrt;

namespace {

struct ImGuiState {
    ImGuiContext *context = nullptr;
    VM *vm = nullptr;
    SDL_Window *window = nullptr;
    SDL_GPUDevice *device = nullptr;
    bool frame_open = false;
    int window_depth = 0;
    SDL_GPUCommandBuffer *prepared_command = nullptr;
};

ImGuiState state;

bool TryUseContext(VM &vm) {
    if (!SDL_IsMainThread() || !state.context || state.vm != &vm) return false;
    ImGui::SetCurrentContext(state.context);
    return true;
}

void UseContext(VM &vm) {
    if (!TryUseContext(vm)) vm.BuiltinError("im.init must succeed on the main thread before use");
}

void UseWindow(VM &vm) {
    ImGuiRequireFrame(vm);
    if (!state.window_depth) vm.BuiltinError("ImGui widgets require an open ImGui window");
}

void Shutdown() {
    ImGui::SetCurrentContext(state.context);
    if (state.frame_open) {
        while (state.window_depth > 0) {
            ImGui::End();
            --state.window_depth;
        }
        ImGui::EndFrame();
    }
    ImGui_ImplSDLGPU3_Shutdown();
    ImGui_ImplSDL3_Shutdown();
    ImGui::DestroyContext(state.context);
    state = {};
}

}  // namespace

void sdlrt::ImGuiRequireFrame(VM &vm) {
    UseContext(vm);
    if (!state.frame_open) vm.BuiltinError("ImGui requires an open frame; call im.new_frame first");
}

void sdlrt::ImGuiProcessEvent(const SDL_Event &event) {
    if (!SDL_IsMainThread() || !state.context) return;
    ImGui::SetCurrentContext(state.context);
    ImGui_ImplSDL3_ProcessEvent(&event);
}

void sdlrt::ImGuiBeforeDestroy(void *object) {
    // SDL handles unrelated to ImGui can be released by worker VMs. Only the
    // main thread can access the backend state or tear down its platform data.
    if (!SDL_IsMainThread() || !state.context) return;
    if (object == state.window || object == state.device) Shutdown();
}

BuiltinGroup imgui_backend_builtins;
#define BUILTIN_GROUP imgui_backend_builtins
#define BUILTIN_SYM(name) builtin_im_##name

BUILTIN(init, "window,device,format", "R:windowR:gpudeviceI", "B",
    "Initialize ImGui for an SDL window and a single-sample GPU color target. Returns false on failure.")
(VM &vm, LResource *window, LResource *device, iint format) {
    if (!SDL_IsMainThread()) return SDL_SetError("im.init must run on the main thread");
    if (state.context) return SDL_SetError("ImGui is already initialized");
    auto sdl_window = (SDL_Window *)HP(window);
    auto gpu_device = (SDL_GPUDevice *)HP(device);
    if (!sdl_window || !gpu_device) return SDL_SetError("im.init requires a live window and GPU device");
    if (format <= SDL_GPU_TEXTUREFORMAT_INVALID || format > SDL_GPU_TEXTUREFORMAT_ASTC_12x12_FLOAT ||
        !SDL_GPUTextureSupportsFormat(gpu_device, (SDL_GPUTextureFormat)format,
                                     SDL_GPU_TEXTURETYPE_2D, SDL_GPU_TEXTUREUSAGE_COLOR_TARGET))
        return SDL_SetError("im.init requires a supported GPU color target format");
    if (!(SDL_GetGPUShaderFormats(gpu_device) & (SDL_GPU_SHADERFORMAT_SPIRV |
                                                SDL_GPU_SHADERFORMAT_DXBC |
                                                SDL_GPU_SHADERFORMAT_METALLIB)))
        return SDL_SetError("the GPU device has no shader format supported by ImGui");

    IMGUI_CHECKVERSION();
    auto context = ImGui::CreateContext();
    ImGui::GetIO().IniFilename = nullptr;
    if (!ImGui_ImplSDL3_InitForSDLGPU(sdl_window)) {
        ImGui::DestroyContext(context);
        return SDL_SetError("ImGui SDL3 platform initialization failed");
    }
    ImGui_ImplSDLGPU3_InitInfo info;
    info.Device = gpu_device;
    info.ColorTargetFormat = (SDL_GPUTextureFormat)format;
    info.MSAASamples = SDL_GPU_SAMPLECOUNT_1;
    if (!ImGui_ImplSDLGPU3_Init(&info)) {
        ImGui_ImplSDL3_Shutdown();
        ImGui::DestroyContext(context);
        return SDL_SetError("ImGui SDL GPU renderer initialization failed");
    }
    state = {context, &vm, sdl_window, gpu_device};
    return true;
}

BUILTIN(new_frame, "", "", "", "Start an ImGui frame after polling SDL events.")
(VM &vm) {
    UseContext(vm);
    if (state.window_depth) vm.BuiltinError("im.window_end must match each im.window_begin");
    // A minimized window may not get a swapchain texture or submit UI draw data.
    if (state.frame_open) ImGui::EndFrame();
    state.prepared_command = nullptr;
    ImGui_ImplSDLGPU3_NewFrame();
    ImGui_ImplSDL3_NewFrame();
    ImGui::NewFrame();
    state.frame_open = true;
}

BUILTIN(wants_keyboard, "", "", "B", "Whether ImGui wants to capture keyboard input.")
(VM &vm) {
    return TryUseContext(vm) && ImGui::GetIO().WantCaptureKeyboard;
}

BUILTIN(wants_mouse, "", "", "B", "Whether ImGui wants to capture mouse input.")
(VM &vm) {
    return TryUseContext(vm) && ImGui::GetIO().WantCaptureMouse;
}

BUILTIN(window_begin, "title", "S", "B",
    "Begin an ImGui window. Returns whether to submit widgets. Always call im.window_end.")
(VM &vm, LString *title) {
    ImGuiRequireFrame(vm);
    if (!title->data()[0]) vm.BuiltinError("im.window_begin requires a nonempty title");
    ++state.window_depth;
    return ImGui::Begin(title->data());
}

BUILTIN(window_end, "", "", "", "End the current ImGui window.")
(VM &vm) {
    UseContext(vm);
    if (!state.window_depth) vm.BuiltinError("im.window_end requires a matching im.window_begin");
    ImGui::End();
    --state.window_depth;
}

BUILTIN(text, "text", "S", "", "Draw unformatted text in the current ImGui window.")
(VM &vm, LString *text) {
    UseWindow(vm);
    ImGui::TextUnformatted(text->data(), text->data() + text->len);
}

BUILTIN(button, "label", "S", "B", "Draw a button. Returns whether it was activated.")
(VM &vm, LString *label) {
    UseWindow(vm);
    return ImGui::Button(label->data());
}

BUILTIN(prepare, "cmd", "R:gpucommandbuffer", "",
    "Finish the ImGui frame and upload its draw data before starting the GPU render pass.")
(VM &vm, LResource *cmd) {
    UseContext(vm);
    if (!state.frame_open || state.window_depth)
        vm.BuiltinError("im.prepare requires an open frame and no open ImGui windows");
    auto command = (SDL_GPUCommandBuffer *)HP(cmd);
    if (!command || H(cmd)->deps.empty() || HP(H(cmd)->deps.front()) != state.device)
        vm.BuiltinError("im.prepare requires a live command buffer from the ImGui GPU device");
    ImGui::Render();
    state.frame_open = false;
    ImGui_ImplSDLGPU3_PrepareDrawData(ImGui::GetDrawData(), command);
    state.prepared_command = command;
}

BUILTIN(render, "cmd,pass", "R:gpucommandbufferR:gpurenderpass", "",
    "Draw the prepared ImGui frame in an active single-sample GPU render pass.")
(VM &vm, LResource *cmd, LResource *pass) {
    UseContext(vm);
    auto command = (SDL_GPUCommandBuffer *)HP(cmd);
    auto render_pass = (SDL_GPURenderPass *)HP(pass);
    if (!command || command != state.prepared_command)
        vm.BuiltinError("im.render requires im.prepare with the same live command buffer");
    if (!render_pass || H(pass)->deps.empty() || H(pass)->deps.front() != cmd)
        vm.BuiltinError("im.render requires a live render pass from the same command buffer");
    ImGui_ImplSDLGPU3_RenderDrawData(ImGui::GetDrawData(), command, render_pass);
    state.prepared_command = nullptr;
}

BUILTIN(shutdown, "", "", "", "Shut down ImGui. Safe to call again after shutdown.")
(VM &vm) {
    if (!SDL_IsMainThread()) vm.BuiltinError("im.shutdown must run on the main thread");
    if (!state.context) return;
    UseContext(vm);
    Shutdown();
}
