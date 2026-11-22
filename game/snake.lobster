// A port of SDL3's examples/demo/01-snake/snake.c (public domain) to Lobster.
// The C version packs the cells into 3 bits each; here the board is a plain grid of ints.
//
// Arrow keys or a joystick hat steer, R restarts, Escape or Q quits.

import std
import vec
import sdl3

let STEP_RATE_IN_MILLISECONDS  = 125
let SNAKE_BLOCK_SIZE_IN_PIXELS = 24
let SNAKE_GAME_WIDTH  = 24
let SNAKE_GAME_HEIGHT = 18
let SDL_WINDOW_WIDTH  = SNAKE_BLOCK_SIZE_IN_PIXELS * SNAKE_GAME_WIDTH
let SDL_WINDOW_HEIGHT = SNAKE_BLOCK_SIZE_IN_PIXELS * SNAKE_GAME_HEIGHT

// What a cell holds: a body segment remembers the direction the snake left it in,
// which is how the tail knows where to go next.
enum cell:
    CELL_NOTHING
    CELL_SRIGHT
    CELL_SUP
    CELL_SLEFT
    CELL_SDOWN
    CELL_FOOD

enum direction:
    DIR_RIGHT
    DIR_UP
    DIR_LEFT
    DIR_DOWN

class snake_context:
    cells:[[cell]]
    head:int2
    tail:int2
    next_dir:direction
    inhibit_tail_step:int
    occupied_cells:int

    def cell_at(p:int2): return cells[p.y][p.x]
    def put_cell_at(p:int2, c:cell): cells[p.y][p.x] = c

    def new_food_pos():
        while true:
            let p = int2 { sdl.rand(SNAKE_GAME_WIDTH), sdl.rand(SNAKE_GAME_HEIGHT) }
            if cell_at(p) == CELL_NOTHING:
                put_cell_at(p, CELL_FOOD)
                return

    def initialize():
        cells = map(SNAKE_GAME_HEIGHT): map(SNAKE_GAME_WIDTH): CELL_NOTHING
        head = int2 { SNAKE_GAME_WIDTH / 2, SNAKE_GAME_HEIGHT / 2 }
        tail = head
        next_dir = DIR_RIGHT
        inhibit_tail_step = 4
        occupied_cells = 3
        put_cell_at(tail, CELL_SRIGHT)
        for(4):
            new_food_pos()
            occupied_cells++

    // The snake can't reverse onto itself.
    def redir(dir:direction):
        let ct = cell_at(head)
        if (dir == DIR_RIGHT and ct != CELL_SLEFT) or
           (dir == DIR_UP and ct != CELL_SDOWN) or
           (dir == DIR_LEFT and ct != CELL_SRIGHT) or
           (dir == DIR_DOWN and ct != CELL_SUP):
            next_dir = dir

    def step():
        let dir_as_cell = cell(next_dir + 1)
        // Move tail forward.
        inhibit_tail_step--
        if inhibit_tail_step == 0:
            inhibit_tail_step++
            let ct = cell_at(tail)
            put_cell_at(tail, CELL_NOTHING)
            tail = wrap_around(tail + cell_dir(ct))
        // Move head forward.
        let prev = head
        head = wrap_around(head + dir_vec(next_dir))
        // Collisions.
        let ct = cell_at(head)
        if ct != CELL_NOTHING and ct != CELL_FOOD:
            initialize()
            return
        put_cell_at(prev, dir_as_cell)
        put_cell_at(head, dir_as_cell)
        if ct == CELL_FOOD:
            if occupied_cells == SNAKE_GAME_WIDTH * SNAKE_GAME_HEIGHT:
                initialize()
                return
            new_food_pos()
            inhibit_tail_step++
            occupied_cells++

def dir_vec(d:direction) -> int2:
    return switch d:
        case DIR_RIGHT: int2 {  1,  0 }
        case DIR_UP:    int2 {  0, -1 }
        case DIR_LEFT:  int2 { -1,  0 }
        case DIR_DOWN:  int2 {  0,  1 }

// Where the tail moves from a body cell; nothing else moves it.
def cell_dir(c:cell) -> int2:
    return switch c:
        case CELL_SRIGHT: int2 {  1,  0 }
        case CELL_SUP:    int2 {  0, -1 }
        case CELL_SLEFT:  int2 { -1,  0 }
        case CELL_SDOWN:  int2 {  0,  1 }
        default:          int2_0

def wrap_around(p:int2):
    return (p + int2 { SNAKE_GAME_WIDTH, SNAKE_GAME_HEIGHT }) %
           int2 { SNAKE_GAME_WIDTH, SNAKE_GAME_HEIGHT }

// Returns false to quit.
def handle_key_event(ctx:snake_context, scancode:int) -> bool:
    switch scancode:
        case sdl.SCANCODE_ESCAPE, sdl.SCANCODE_Q: return false
        case sdl.SCANCODE_R: ctx.initialize()
        case sdl.SCANCODE_RIGHT: ctx.redir(DIR_RIGHT)
        case sdl.SCANCODE_UP: ctx.redir(DIR_UP)
        case sdl.SCANCODE_LEFT: ctx.redir(DIR_LEFT)
        case sdl.SCANCODE_DOWN: ctx.redir(DIR_DOWN)
        default: pass()
    return true

def handle_hat_event(ctx:snake_context, hat:int):
    switch hat:
        case sdl.HAT_RIGHT: ctx.redir(DIR_RIGHT)
        case sdl.HAT_UP: ctx.redir(DIR_UP)
        case sdl.HAT_LEFT: ctx.redir(DIR_LEFT)
        case sdl.HAT_DOWN: ctx.redir(DIR_DOWN)
        default: pass()

def render(renderer, ctx:snake_context, before_present):
    let size = float(SNAKE_BLOCK_SIZE_IN_PIXELS)
    def rect_at(p:int2): return sdl.FRect { x: p.x * size, y: p.y * size, w: size, h: size }
    sdl.set_render_draw_color(renderer, 0, 0, 0, sdl.ALPHA_OPAQUE)
    sdl.render_clear(renderer)
    for(SNAKE_GAME_HEIGHT) y:
        for(SNAKE_GAME_WIDTH) x:
            let p = int2 { x, y }
            let ct = ctx.cell_at(p)
            if ct != CELL_NOTHING:
                if ct == CELL_FOOD:
                    sdl.set_render_draw_color(renderer, 80, 80, 255, sdl.ALPHA_OPAQUE)
                else:  // body
                    sdl.set_render_draw_color(renderer, 0, 128, 0, sdl.ALPHA_OPAQUE)
                sdl.render_fill_rect(renderer, rect_at(p))
    sdl.set_render_draw_color(renderer, 255, 255, 0, sdl.ALPHA_OPAQUE)  // head
    sdl.render_fill_rect(renderer, rect_at(ctx.head))
    before_present()
    sdl.render_present(renderer)

// --- SDL_AppInit ---

sdl.ok(sdl.set_app_metadata("Example Snake game", "1.0", "com.example.Snake"), "metadata")
sdl.ok(sdl.init(sdl.INIT_VIDEO | sdl.INIT_JOYSTICK), "Could not initialize SDL")
let window, renderer, created = sdl.create_window_and_renderer("examples/demo/snake (Lobster)",
    SDL_WINDOW_WIDTH, SDL_WINDOW_HEIGHT, sdl.WINDOW_RESIZABLE)
guard created and window and renderer:
    fatal_exit("Could not create window/renderer: {sdl.get_error()}")
sdl.set_render_logical_presentation(renderer, SDL_WINDOW_WIDTH, SDL_WINDOW_HEIGHT,
    sdl.LOGICAL_PRESENTATION_LETTERBOX)

let ctx = snake_context { [], int2_0, int2_0, DIR_RIGHT, 0, 0 }
ctx.initialize()
var last_step = sdl.get_ticks()
var joystick = nil

// For automated runs: `snake.lobster -- --frames 60 [--shot frame.bmp]` quits after 60 frames,
// and saves the last one, then prints the colors at the head and at a corner of the board.
let args = command_line_arguments()
var frames_left = -1
var shot = ""
for(args.length / 2) i:
    if args[i * 2] == "--frames":
        let n, _ok = string_to_int(args[i * 2 + 1])
        frames_left = n
    if args[i * 2] == "--shot": shot = args[i * 2 + 1]

// --- SDL_AppEvent / SDL_AppIterate, as a plain loop ---

var running = true
while running:
    while running:
        let ev = sdl.poll_event()
        if not ev: break
        switch ev:
            case sdl.EVENT_QUIT: running = false
            case sdl.EVENT_JOYSTICK_ADDED:
                if not joystick:
                    let id = sdl.event_jdevice().which
                    joystick = sdl.open_joystick(id)
                    if not joystick:
                        sdl.log("Failed to open joystick ID {id}: {sdl.get_error()}")
            case sdl.EVENT_JOYSTICK_REMOVED:
                if joystick and sdl.get_joystick_id(joystick) == sdl.event_jdevice().which:
                    joystick = nil  // Closed when the last reference goes.
            case sdl.EVENT_JOYSTICK_HAT_MOTION:
                handle_hat_event(ctx, sdl.event_jhat().value)
            case sdl.EVENT_KEY_DOWN:
                running = handle_key_event(ctx, sdl.event_key().scancode)
            default: pass()
    // Run game logic if we're at or past the time to run it; if we're really behind,
    // run it several times.
    let now = sdl.get_ticks()
    while now - last_step >= STEP_RATE_IN_MILLISECONDS:
        ctx.step()
        last_step += STEP_RATE_IN_MILLISECONDS
    render(renderer, ctx):
        if frames_left == 1 and shot.length:
            let surface = sdl.ok(sdl.render_read_pixels(renderer, nil), "render_read_pixels")
            sdl.ok(sdl.save_bmp(surface, shot), "save_bmp")
            let w, h, _pitch, _format = sdl.get_surface_info(surface)
            // The surface is in window pixels, which the logical presentation scales.
            let scale = float(int2 { w, h }) / float(int2 { SDL_WINDOW_WIDTH, SDL_WINDOW_HEIGHT })
            def color_at(cellpos:int2):
                let p = int((float(cellpos) + 0.5) * float(SNAKE_BLOCK_SIZE_IN_PIXELS) * scale)
                let r, g, b, a, _ok = sdl.read_surface_pixel(surface, p.x, p.y)
                return int4 { r, g, b, a }
            print "frame {w}x{h}, head {ctx.head} = {color_at(ctx.head)}, corner = {color_at(int2_0)}"
    if frames_left > 0:
        frames_left--
        if frames_left == 0: running = false

// --- SDL_AppQuit: resources free themselves; quit SDL after the last one is gone. ---
