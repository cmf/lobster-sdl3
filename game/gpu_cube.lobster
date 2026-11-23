// A port of SDL3's test/testgpu_spinning_cube.c to Lobster: a spinning colored cube drawn with
// the SDL GPU API (Metal on macOS, Vulkan or D3D12 elsewhere).
//
// The cube uses SDL's original shaders and optional MSAA (--msaa). The imported cube_tools
// module is selected at build time: either an interactive overlay or no-op hooks.
// In Cube controls, toggle paused, edit speed (0 to 5), or expand background to edit RGB (0 to 1).
//
// From game/: ../build/dev/lobster-sdl3 gpu_cube.lobster [-- [--msaa] [--frames N] [--shot file.bmp]]

import std
import vec
import sdl3
import cube_tools

// --- Matrices, column-major like the C version ---

def rotate_matrix(angle:float, x:float, y:float, z:float) -> [float]:
    // Simulates desktop's glRotatef. Lobster's sin/cos take degrees, like glRotatef.
    let c = cos(angle)
    let s = sin(angle)
    let c1 = 1.0 - c
    let length = sqrt(x * x + y * y + z * z)
    let u = [ x / length, y / length, z / length ]
    let r = map(16): 0.0
    r[15] = 1.0
    for(3) i:
        r[i * 4 + (i + 1) % 3] = u[(i + 2) % 3] * s
        r[i * 4 + (i + 2) % 3] = -u[(i + 1) % 3] * s
    for(3) i:
        for(3) j:
            r[i * 4 + j] += c1 * u[i] * u[j] + (if i == j: c else: 0.0)
    return r

def perspective_matrix(fovy:float, aspect:float, znear:float, zfar:float) -> [float]:
    // Simulates gluPerspectiveMatrix.
    let f = 1.0 / tan(fovy * 0.5)  // In degrees.
    let r = map(16): 0.0
    r[0] = f / aspect
    r[5] = f
    r[10] = (znear + zfar) / (znear - zfar)
    r[11] = -1.0
    r[14] = (2.0 * znear * zfar) / (znear - zfar)
    r[15] = 0.0
    return r

def multiply_matrix(lhs:[float], rhs:[float]) -> [float]:
    let r = map(16): 0.0
    for(4) i:
        for(4) j:
            for(4) k:
                r[j * 4 + i] += lhs[k * 4 + i] * rhs[j * 4 + k]
    return r

// --- The cube: 36 vertices of position (-0.5..0.5) and color ---

let red = float3_x
let green = float3_y
let blue = float3_z
let yellow = float3 { 1.0, 1.0, 0.0 }
let white = float3_1
let cyan = float3 { 0.0, 1.0, 1.0 }
let magenta = float3 { 1.0, 0.0, 1.0 }
let black = float3_0

let vertex_data = [
    // Front face: bottom left, top right.
    float3 { -0.5,  0.5, -0.5 }, red,     float3 {  0.5, -0.5, -0.5 }, blue,
    float3 { -0.5, -0.5, -0.5 }, green,   float3 { -0.5,  0.5, -0.5 }, red,
    float3 {  0.5,  0.5, -0.5 }, yellow,  float3 {  0.5, -0.5, -0.5 }, blue,
    // Left face.
    float3 { -0.5,  0.5,  0.5 }, white,   float3 { -0.5, -0.5, -0.5 }, green,
    float3 { -0.5, -0.5,  0.5 }, cyan,    float3 { -0.5,  0.5,  0.5 }, white,
    float3 { -0.5,  0.5, -0.5 }, red,     float3 { -0.5, -0.5, -0.5 }, green,
    // Top face.
    float3 { -0.5,  0.5,  0.5 }, white,   float3 {  0.5,  0.5, -0.5 }, yellow,
    float3 { -0.5,  0.5, -0.5 }, red,     float3 { -0.5,  0.5,  0.5 }, white,
    float3 {  0.5,  0.5,  0.5 }, black,   float3 {  0.5,  0.5, -0.5 }, yellow,
    // Right face.
    float3 {  0.5,  0.5, -0.5 }, yellow,  float3 {  0.5, -0.5,  0.5 }, magenta,
    float3 {  0.5, -0.5, -0.5 }, blue,    float3 {  0.5,  0.5, -0.5 }, yellow,
    float3 {  0.5,  0.5,  0.5 }, black,   float3 {  0.5, -0.5,  0.5 }, magenta,
    // Back face.
    float3 {  0.5,  0.5,  0.5 }, black,   float3 { -0.5, -0.5,  0.5 }, cyan,
    float3 {  0.5, -0.5,  0.5 }, magenta, float3 {  0.5,  0.5,  0.5 }, black,
    float3 { -0.5,  0.5,  0.5 }, white,   float3 { -0.5, -0.5,  0.5 }, cyan,
    // Bottom face.
    float3 { -0.5, -0.5, -0.5 }, green,   float3 {  0.5, -0.5,  0.5 }, magenta,
    float3 { -0.5, -0.5,  0.5 }, cyan,    float3 { -0.5, -0.5, -0.5 }, green,
    float3 {  0.5, -0.5, -0.5 }, blue,    float3 {  0.5, -0.5,  0.5 }, magenta,
]
// As the GPU wants it: 6 floats (24 bytes) per vertex.
let vertex_bytes = vector_to_buffer(vertex_data, 4)
let vertex_pitch = 6 * 4

// --- Command line ---

let args = command_line_arguments()
var msaa = false
var frames_left = -1
var shot = ""
// Opt-in debugger smoke fixture; an empty mode leaves the normal game unchanged.
var debug_smoke = ""
var ai = 0
while ai < args.length:
    if args[ai] == "--msaa": msaa = true
    if args[ai] == "--frames" and ai + 1 < args.length:
        ai++
        let n, _ok = string_to_int(args[ai])
        frames_left = n
    if args[ai] == "--shot" and ai + 1 < args.length:
        ai++
        shot = args[ai]
    if args[ai] == "--debug-smoke" and ai + 1 < args.length:
        ai++
        debug_smoke = args[ai]
    ai++

// --- init_render_state ---

sdl.ok(sdl.init(sdl.INIT_VIDEO), "SDL_Init")
let window = sdl.ok(sdl.create_window("testgpu_spinning_cube (Lobster)", 640, 480,
                                      sdl.WINDOW_RESIZABLE), "window")
let device = sdl.ok(sdl.create_gpu_device(sdl.GPU_SHADERFORMAT_SPIRV | sdl.GPU_SHADERFORMAT_MSL,
                                          true, nil), "GPU device")
sdl.log("GPU driver: {sdl.get_gpu_device_driver(device)}")
sdl.ok(sdl.claim_window_for_gpu_device(device, window), "claim window")

def load_shader(is_vertex:bool):
    let formats = sdl.get_gpu_shader_formats(device)
    let stage = if is_vertex: "vert" else: "frag"
    let use_msl = formats & sdl.GPU_SHADERFORMAT_MSL
    // Next to the program: the executable's dir for a release build, else the source's.
    let dir = if vm_compiled_mode(): sdl.get_base_path() else: ""
    let file = "{dir}shaders/cube.{stage}.{if use_msl: "metal" else: "spv"}"
    let code = sdl.ok(sdl.load_file(file), "load {file}")
    // MSL is source text, which Metal wants NUL terminated.
    return sdl.create_gpu_shader(device, sdl.GPUShaderCreateInfo {
        code: if use_msl: code + "\x00" else: code,
        entrypoint: "main0",
        format: if use_msl: sdl.GPU_SHADERFORMAT_MSL else: sdl.GPU_SHADERFORMAT_SPIRV,
        stage: if is_vertex: sdl.GPU_SHADERSTAGE_VERTEX else: sdl.GPU_SHADERSTAGE_FRAGMENT,
        num_uniform_buffers: if is_vertex: 1 else: 0 })

let vertex_shader = sdl.ok(load_shader(true), "vertex shader")
let fragment_shader = sdl.ok(load_shader(false), "fragment shader")

// The vertex buffer, uploaded once thru a transfer buffer.
let buf_vertex = sdl.ok(sdl.create_gpu_buffer(device, sdl.GPUBufferCreateInfo {
    usage: sdl.GPU_BUFFERUSAGE_VERTEX, size: vertex_bytes.length }), "vertex buffer")
let buf_transfer = sdl.ok(sdl.create_gpu_transfer_buffer(device, sdl.GPUTransferBufferCreateInfo {
    usage: sdl.GPU_TRANSFERBUFFERUSAGE_UPLOAD, size: vertex_bytes.length }), "transfer buffer")
sdl.ok(sdl.upload_to_gpu_transfer_buffer(device, buf_transfer, 0, vertex_bytes, false), "map")
let upload_cmd = sdl.ok(sdl.acquire_gpu_command_buffer(device), "command buffer")
let copy_pass = sdl.ok(sdl.begin_gpu_copy_pass(upload_cmd), "copy pass")
sdl.upload_to_gpu_buffer(copy_pass,
    sdl.GPUTransferBufferLocation { transfer_buffer: buf_transfer },
    sdl.GPUBufferRegion { buffer: buf_vertex, size: vertex_bytes.length }, false)
sdl.end_gpu_copy_pass(copy_pass)
sdl.ok(sdl.submit_gpu_command_buffer(upload_cmd), "submit upload")
sdl.release_gpu_transfer_buffer(device, buf_transfer)

// Sample count.
let swapchain_format = sdl.get_gpu_swapchain_texture_format(device, window)
let msaa_ok = msaa and sdl.gpu_texture_supports_sample_count(device, swapchain_format,
                                                             sdl.GPU_SAMPLECOUNT_4)
let sample_count = if msaa_ok: sdl.GPU_SAMPLECOUNT_4 else: sdl.GPU_SAMPLECOUNT_1
sdl.log("sample count: {if sample_count == sdl.GPU_SAMPLECOUNT_4: 4 else: 1}")
cube_tools.init(window, device, swapchain_format)

// The graphics pipeline.
let pipeline = sdl.ok(sdl.create_gpu_graphics_pipeline(device, sdl.GPUGraphicsPipelineCreateInfo {
    vertex_shader: vertex_shader,
    fragment_shader: fragment_shader,
    vertex_input_state: sdl.GPUVertexInputState {
        vertex_buffer_descriptions: [ sdl.GPUVertexBufferDescription {
            slot: 0, pitch: vertex_pitch, input_rate: sdl.GPU_VERTEXINPUTRATE_VERTEX } ],
        vertex_attributes: [
            sdl.GPUVertexAttribute { location: 0, buffer_slot: 0,
                                     format: sdl.GPU_VERTEXELEMENTFORMAT_FLOAT3, offset: 0 },
            sdl.GPUVertexAttribute { location: 1, buffer_slot: 0,
                                     format: sdl.GPU_VERTEXELEMENTFORMAT_FLOAT3, offset: 3 * 4 } ] },
    primitive_type: sdl.GPU_PRIMITIVETYPE_TRIANGLELIST,
    multisample_state: sdl.GPUMultisampleState { sample_count: sample_count },
    depth_stencil_state: sdl.GPUDepthStencilState {
        enable_depth_test: true, enable_depth_write: true,
        compare_op: sdl.GPU_COMPAREOP_LESS_OR_EQUAL },
    target_info: sdl.GPUGraphicsPipelineTargetInfo {
        color_target_descriptions: [ sdl.GPUColorTargetDescription { format: swapchain_format } ],
        depth_stencil_format: sdl.GPU_TEXTUREFORMAT_D16_UNORM,
        has_depth_stencil_target: true } }), "pipeline")
// Reference counted by SDL: the pipeline keeps what it needs.
sdl.release_gpu_shader(device, vertex_shader)
sdl.release_gpu_shader(device, fragment_shader)

// --- Per-window textures, recreated when the drawable size changes ---

def create_target(w:int, h:int, format:int, samples:int, usage:int):
    return sdl.ok(sdl.create_gpu_texture(device, sdl.GPUTextureCreateInfo {
        type: sdl.GPU_TEXTURETYPE_2D, format: format, usage: usage, width: w, height: h,
        layer_count_or_depth: 1, num_levels: 1, sample_count: samples }), "texture")

class cube_controls:
    paused = false
    speed = 1.0
    background = float3_0

class window_state:
    angle_x = 0.0
    angle_y = 0.0
    angle_z = 0.0
    controls = cube_controls {}
    tex_depth:resource<gputexture>? = nil
    tex_msaa:resource<gputexture>? = nil
    tex_resolve:resource<gputexture>? = nil
    prev_w = 0
    prev_h = 0

let ws = window_state {}
var frames = 0

def render():
    let cmd = sdl.ok(sdl.acquire_gpu_command_buffer(device), "command buffer")
    let swapchain, dw, dh, acquired = sdl.wait_and_acquire_gpu_swapchain_texture(cmd, window)
    sdl.ok(acquired, "acquire swapchain texture")
    if not swapchain:
        // Swapchain is unavailable (e.g. minimized), cancel work.
        sdl.cancel_gpu_command_buffer(cmd)
        return

    cube_tools.update("Cube controls", ws.controls)
    let speed = clamp(ws.controls.speed, 0.0, 5.0)
    let background = clamp(ws.controls.background, float3_0, float3_1)

    // Some Euler angle rotation, then pull the camera back from the cube.
    var modelview = rotate_matrix(ws.angle_x, 1.0, 0.0, 0.0)
    modelview = multiply_matrix(rotate_matrix(ws.angle_y, 0.0, 1.0, 0.0), modelview)
    modelview = multiply_matrix(rotate_matrix(ws.angle_z, 0.0, 1.0, 0.0), modelview)
    modelview[14] -= 2.5
    let final = multiply_matrix(perspective_matrix(45.0, float(dw) / float(dh), 0.01, 100.0),
                                modelview)
    if not ws.controls.paused:
        ws.angle_x = (ws.angle_x + 3.0 * speed) % 360.0
        ws.angle_y = (ws.angle_y + 2.0 * speed) % 360.0
        ws.angle_z = (ws.angle_z + speed) % 360.0

    // Resize the depth (and MSAA) textures if the window size changed.
    if ws.prev_w != dw or ws.prev_h != dh:
        ws.tex_depth = create_target(dw, dh, sdl.GPU_TEXTUREFORMAT_D16_UNORM, sample_count,
                                     sdl.GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET)
        if sample_count != sdl.GPU_SAMPLECOUNT_1:
            ws.tex_msaa = create_target(dw, dh, swapchain_format, sample_count,
                                        sdl.GPU_TEXTUREUSAGE_COLOR_TARGET)
            ws.tex_resolve = create_target(dw, dh, swapchain_format, sdl.GPU_SAMPLECOUNT_1,
                sdl.GPU_TEXTUREUSAGE_COLOR_TARGET | sdl.GPU_TEXTUREUSAGE_SAMPLER)
        ws.prev_w = dw
        ws.prev_h = dh

    let color_target = sdl.GPUColorTargetInfo {
        clear_color: sdl.FColor { r: background.x, g: background.y, b: background.z, a: 1.0 },
        load_op: sdl.GPU_LOADOP_CLEAR }
    if ws.tex_msaa:
        color_target.store_op = sdl.GPU_STOREOP_RESOLVE
        color_target.texture = ws.tex_msaa
        color_target.resolve_texture = ws.tex_resolve
    else:
        color_target.store_op = sdl.GPU_STOREOP_STORE
        color_target.texture = swapchain

    let depth_target = sdl.GPUDepthStencilTargetInfo {
        texture: ws.tex_depth, clear_depth: 1.0, load_op: sdl.GPU_LOADOP_CLEAR,
        store_op: sdl.GPU_STOREOP_DONT_CARE, stencil_load_op: sdl.GPU_LOADOP_DONT_CARE,
        stencil_store_op: sdl.GPU_STOREOP_DONT_CARE, cycle: true }

    // Draw the cube!
    sdl.push_gpu_vertex_uniform_data(cmd, 0, vector_to_buffer(final, 4))
    let pass = sdl.ok(sdl.begin_gpu_render_pass(cmd, [ color_target ], depth_target), "pass")
    sdl.bind_gpu_graphics_pipeline(pass, pipeline)
    sdl.bind_gpu_vertex_buffers(pass, 0, [ sdl.GPUBufferBinding { buffer: buf_vertex } ])
    if debug_smoke.length and frames_left == 1:
        cube_tools.debug_smoke_stop(debug_smoke)
    sdl.draw_gpu_primitives(pass, 36, 1, 0, 0)
    sdl.end_gpu_render_pass(pass)

    // Blit the MSAA resolve target to the swapchain, if needed.
    if ws.tex_resolve:
        sdl.blit_gpu_texture(cmd, sdl.GPUBlitInfo {
            source: sdl.GPUBlitRegion { texture: ws.tex_resolve, w: dw, h: dh },
            destination: sdl.GPUBlitRegion { texture: swapchain, w: dw, h: dh },
            load_op: sdl.GPU_LOADOP_DONT_CARE, filter: sdl.GPU_FILTER_LINEAR })

    // The overlay loads the single-sample swapchain contents. Debugger smoke shots
    // copy the cube before the overlay, so window focus cannot change the pixels.
    let capture_frame = frames_left == 1 and shot.length
    var download:resource<gputransferbuffer>? = nil
    if capture_frame and debug_smoke.length:
        download = save_frame_begin(cmd, swapchain, dw, dh)
    cube_tools.render(cmd, swapchain)
    if capture_frame and not debug_smoke.length:
        download = save_frame_begin(cmd, swapchain, dw, dh)
    sdl.ok(sdl.submit_gpu_command_buffer(cmd), "submit")
    if download: save_frame_end(download, dw, dh)
    frames++

// Copies the swapchain texture to a download buffer, in the same command buffer.
def save_frame_begin(cmd, swapchain, w:int, h:int):
    let tb = sdl.ok(sdl.create_gpu_transfer_buffer(device, sdl.GPUTransferBufferCreateInfo {
        usage: sdl.GPU_TRANSFERBUFFERUSAGE_DOWNLOAD, size: w * h * 4 }), "download buffer")
    let cp = sdl.ok(sdl.begin_gpu_copy_pass(cmd), "copy pass")
    sdl.download_from_gpu_texture(cp,
        sdl.GPUTextureRegion { texture: swapchain, w: w, h: h, d: 1 },
        sdl.GPUTextureTransferInfo { transfer_buffer: tb })
    sdl.end_gpu_copy_pass(cp)
    return tb

// Waits for the GPU, then writes the pixels to `shot` and prints the center color.
def save_frame_end(tb, w:int, h:int):
    sdl.ok(sdl.wait_for_gpu_idle(device), "wait idle")
    let pixels = sdl.ok(sdl.download_from_gpu_transfer_buffer(device, tb, 0, w * h * 4), "map")
    let format = sdl.get_pixel_format_from_gpu_texture_format(swapchain_format)
    let surface = sdl.ok(sdl.create_surface(w, h, format), "surface")
    sdl.ok(sdl.set_surface_pixels(surface, pixels), "set pixels")
    sdl.ok(sdl.save_bmp(surface, shot), "save_bmp")
    let r, g, b, _a, _ok = sdl.read_surface_pixel(surface, w / 2, h / 2)
    let cr, cg, cb, _ca, _cok = sdl.read_surface_pixel(surface, 2, 2)
    print "frame {w}x{h}: center = {r},{g},{b} corner = {cr},{cg},{cb}"

// --- The main loop ---

let then = sdl.get_ticks()
var done = false
while not done:
    while true:
        let ev = sdl.poll_event()
        if not ev: break
        if ev == sdl.EVENT_QUIT: done = true
        if ev == sdl.EVENT_KEY_DOWN and sdl.event_key().key == sdl.K_ESCAPE:
            if not cube_tools.wants_keyboard(): done = true
    if not done:
        render()
        if frames_left > 0:
            frames_left--
            if frames_left == 0: done = true

let now = sdl.get_ticks()
if now > then:
    sdl.log("{frames * 1000.0 / (now - then)} frames per second")
cube_tools.shutdown()
sdl.release_window_from_gpu_device(device, window)
