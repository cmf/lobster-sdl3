// Dear ImGui platform and renderer backends for SDL3. The game owns the SDL
// window and renderer or GPU device. ImGui owns its context and UI textures.

#include "sdl_handles.h"

#include "imgui.h"
#include "backends/imgui_impl_sdl3.h"
#include "backends/imgui_impl_sdlgpu3.h"
#include "backends/imgui_impl_sdlrenderer3.h"

#include <cmath>

using namespace lobster;
using namespace sdlrt;

namespace {

struct ImGuiState {
    ImGuiContext *context = nullptr;
    VM *vm = nullptr;
    SDL_Window *window = nullptr;
    SDL_GPUDevice *device = nullptr;
    SDL_Renderer *renderer = nullptr;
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
    if (!TryUseContext(vm)) vm.BuiltinError("im.init or im.init_renderer must succeed on the main thread before use");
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
    if (state.renderer) ImGui_ImplSDLRenderer3_Shutdown();
    else ImGui_ImplSDLGPU3_Shutdown();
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
    if (!object || !SDL_IsMainThread() || !state.context) return;
    if (object == state.window || object == state.device || object == state.renderer) Shutdown();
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

BUILTIN(init_renderer, "window,renderer", "R:windowR:renderer", "B",
    "Initialize ImGui for an SDL window and its 2D renderer. Returns false on failure."
    " Call im.shutdown before explicitly destroying the renderer.")
(VM &vm, LResource *window, LResource *renderer) {
    if (!SDL_IsMainThread()) return SDL_SetError("im.init_renderer must run on the main thread");
    if (state.context) return SDL_SetError("ImGui is already initialized");
    auto sdl_window = (SDL_Window *)HP(window);
    auto sdl_renderer = (SDL_Renderer *)HP(renderer);
    if (!sdl_window || !sdl_renderer || SDL_GetRenderWindow(sdl_renderer) != sdl_window)
        return SDL_SetError("im.init_renderer requires a live window and its renderer");

    IMGUI_CHECKVERSION();
    auto context = ImGui::CreateContext();
    ImGui::GetIO().IniFilename = nullptr;
    ImGui::GetIO().ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;
    ImGui::GetStyle().FontSizeBase = 16.0f;
    if (!ImGui_ImplSDL3_InitForSDLRenderer(sdl_window, sdl_renderer)) {
        ImGui::DestroyContext(context);
        return SDL_SetError("ImGui SDL3 platform initialization failed");
    }
    if (!ImGui_ImplSDLRenderer3_Init(sdl_renderer)) {
        ImGui_ImplSDL3_Shutdown();
        ImGui::DestroyContext(context);
        return SDL_SetError("ImGui SDL 2D renderer initialization failed");
    }
    state = {context, &vm, sdl_window, nullptr, sdl_renderer};
    return true;
}

BUILTIN(new_frame, "", "", "", "Start an ImGui frame after polling SDL events.")
(VM &vm) {
    UseContext(vm);
    if (state.window_depth) vm.BuiltinError("im.window_end must match each ImGui window");
    // A minimized window may not get a swapchain texture or submit UI draw data.
    if (state.frame_open) ImGui::EndFrame();
    state.prepared_command = nullptr;
    if (state.renderer) ImGui_ImplSDLRenderer3_NewFrame();
    else ImGui_ImplSDLGPU3_NewFrame();
    ImGui_ImplSDL3_NewFrame();
    auto &io = ImGui::GetIO();
    if (state.renderer && io.DisplaySize.x > 0 && io.DisplaySize.y > 0) {
        // Keep ImGui's layout and mouse in window coordinates; size its font
        // atlas and render into the actual output pixels, not game coordinates.
        int w, h;
        if (SDL_GetRenderOutputSize(state.renderer, &w, &h) && w > 0 && h > 0)
            io.DisplayFramebufferScale = ImVec2(w / io.DisplaySize.x, h / io.DisplaySize.y);
    }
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

BUILTIN(window_begin_overlay, "title,width,height", "SFF", "B",
    "Begin a fixed top-right overlay in window coordinates. Always call im.window_end.")
(VM &vm, LString *title, double width, double height) {
    ImGuiRequireFrame(vm);
    if (!title->data()[0] || !std::isfinite(width) || !std::isfinite(height) || width < 32 || height < 32)
        vm.BuiltinError("im.window_begin_overlay requires a title and dimensions of at least 32");
    constexpr float margin = 16.0f;
    const auto size = ImGui::GetIO().DisplaySize;
    ImGui::SetNextWindowPos(ImVec2(size.x - margin, margin), ImGuiCond_Always, ImVec2(1, 0));
    ImGui::SetNextWindowSize(ImVec2(std::clamp(size.x - 2 * margin, 32.0f, float(width)),
                                   std::clamp(size.y - 2 * margin, 32.0f, float(height))));
    ++state.window_depth;
    return ImGui::Begin(title->data(), nullptr,
                        ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoCollapse);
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

BUILTIN(text_wrapped, "text", "S", "", "Draw unformatted text wrapped to the window width.")
(VM &vm, LString *text) {
    UseWindow(vm);
    ImGui::PushTextWrapPos(0.0f);
    ImGui::TextUnformatted(text->data(), text->data() + text->len);
    ImGui::PopTextWrapPos();
}

BUILTIN(button, "label", "S", "B", "Draw a button. Returns whether it was activated.")
(VM &vm, LString *label) {
    UseWindow(vm);
    return ImGui::Button(label->data());
}

BUILTIN(slider_float, "label,value,minimum,maximum", "SFFF", "F",
    "Draw a bounded slider and return its current value.")
(VM &vm, LString *label, double value, double minimum, double maximum) {
    UseWindow(vm);
    const auto previous = value;
    ImGui::SetNextItemWidth(ImGui::GetContentRegionAvail().x * 0.5f);
    if (!ImGui::SliderScalar(label->data(), ImGuiDataType_Double, &value, &minimum, &maximum,
                             "%.2f", ImGuiSliderFlags_AlwaysClamp) || !std::isfinite(value))
        return previous;
    return value;
}

BUILTIN(same_line, "", "", "", "Place the next widget on the same line.")
(VM &vm) {
    UseWindow(vm);
    ImGui::SameLine();
}

BUILTIN(render_renderer, "renderer", "R:renderer", "",
    "Finish the ImGui frame and overlay it on the SDL renderer window before present.")
(VM &vm, LResource *renderer) {
    UseContext(vm);
    if (!state.frame_open || state.window_depth)
        vm.BuiltinError("im.render_renderer requires an open frame and no open ImGui windows");
    auto sdl_renderer = (SDL_Renderer *)HP(renderer);
    if (!sdl_renderer || sdl_renderer != state.renderer || SDL_GetRenderTarget(sdl_renderer))
        vm.BuiltinError("im.render_renderer requires the ImGui SDL renderer targeting its window");
    ImGui::Render();
    state.frame_open = false;
    auto data = ImGui::GetDrawData();
    if (data->CmdListsCount == 0 || data->DisplaySize.x <= 0 || data->DisplaySize.y <= 0) return;

    int w, h;
    SDL_RendererLogicalPresentation mode;
    float sx, sy;
    SDL_GetRenderLogicalPresentation(sdl_renderer, &w, &h, &mode);
    SDL_GetRenderScale(sdl_renderer, &sx, &sy);
    SDL_SetRenderLogicalPresentation(sdl_renderer, 0, 0, SDL_LOGICAL_PRESENTATION_DISABLED);
    // This backend expects SDL_Renderer to scale geometry on high-density displays.
    SDL_SetRenderScale(sdl_renderer, data->FramebufferScale.x, data->FramebufferScale.y);
    ImGui_ImplSDLRenderer3_RenderDrawData(data, sdl_renderer);
    SDL_SetRenderScale(sdl_renderer, sx, sy);
    SDL_SetRenderLogicalPresentation(sdl_renderer, w, h, mode);
}

BUILTIN(prepare, "cmd", "R:gpucommandbuffer", "",
    "Finish the ImGui frame and upload its draw data before starting the GPU render pass.")
(VM &vm, LResource *cmd) {
    UseContext(vm);
    if (!state.frame_open || state.window_depth)
        vm.BuiltinError("im.prepare requires an open frame and no open ImGui windows");
    auto command = (SDL_GPUCommandBuffer *)HP(cmd);
    if (!state.device || !command || H(cmd)->deps.empty() || HP(H(cmd)->deps.front()) != state.device)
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
