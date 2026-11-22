// SDL_ttf font, measurement and rendering workflows using the SDL resource types.
#include "addon_handles.h"

#include <SDL3_ttf/SDL_ttf.h>

#include <limits>
#include <mutex>

using namespace lobster;
using namespace sdlrt;

namespace {
ResourceType font_type("ttffont");

struct FontData {
    // FreeType reads this stream on demand. Close the font before the stream
    // and keep the stream's backing bytes alive until both are closed.
    string bytes;
    SDL_IOStream *stream = nullptr;
    TTF_Font *font = nullptr;

    ~FontData() {
        if (font) TTF_CloseFont(font);
        if (stream) SDL_CloseIO(stream);
    }
};

bool Init() {
    static std::mutex mutex;
    static bool initialized = false;
    std::lock_guard lock(mutex);
    if (!initialized) {
        if (!TTF_Init()) return false;
        if (std::atexit(TTF_Quit)) {
            TTF_Quit();
            return SDL_SetError("Could not register SDL_ttf shutdown");
        }
        initialized = true;
    }
    return true;
}

LResource *WrapFont(VM &vm, std::unique_ptr<FontData> data) {
    if (!data->font) return nullptr;
    return NewHandle(vm, &font_type, data.release(), true,
        [](Handle &h) { delete static_cast<FontData *>(h.p); }, nullptr, false, {});
}

TTF_Font *Font(LResource *resource) {
    auto data = static_cast<FontData *>(HP(resource));
    if (!data) SDL_SetError("Font is closed");
    return data ? data->font : nullptr;
}

bool ValidSize(double size) {
    // SDL_ttf converts this to a signed 26.6 fixed-point value via float.
    constexpr auto limit = std::numeric_limits<int>::max();
    return (size > 0 && size < limit / 64.0 && (float)size > 0 &&
            (float)size * 64.0 < limit) ||
           SDL_InvalidParamError("point_size");
}

bool ValidWidth(iint width) {
    return (width >= -1 && width <= std::numeric_limits<int>::max()) ||
           SDL_InvalidParamError("wrap_width");
}

bool ValidCodepoint(iint codepoint) {
    return (codepoint >= 0 && codepoint <= 0x10ffff &&
            (codepoint < 0xd800 || codepoint > 0xdfff)) || SDL_InvalidParamError("codepoint");
}

SDL_Color Color(VM &vm, RefObj *color) {
    auto obj = CheckObj(vm, color, "sdl.Color");
    auto channel = [&](iint n) { return Uint8(std::clamp<iint>(obj->At(n).ival(), 0, 255)); };
    return { channel(0), channel(1), channel(2), channel(3) };
}

SDL_Surface *Render(VM &vm, LResource *resource, LString *text, RefObj *fg, iint wrap_width) {
    auto font = Font(resource);
    if (!font || !ValidWidth(wrap_width)) return nullptr;
    auto color = Color(vm, fg);
    return wrap_width == -1
        ? TTF_RenderText_Blended(font, text->data(), (size_t)text->len, color)
        : TTF_RenderText_Blended_Wrapped(font, text->data(), (size_t)text->len, color,
                                        (int)wrap_width);
}
} // namespace

BuiltinGroup addon_ttf_builtins;
#define BUILTIN_GROUP addon_ttf_builtins
#define BUILTIN_SYM(name) builtin_ttf_##name

BUILTIN(version, "", "", "I", "Linked SDL_ttf version (encoded like sdl.get_version()).")
(VM &) {
    return (iint)TTF_Version();
}

BUILTIN(init, "", "", "B", "Initialize SDL_ttf. Font opens also do this automatically.")
(VM &) {
    return Init();
}

BUILTIN(open_font, "file,point_size", "SF", "R:ttffont?",
    "Open a scalable or bitmap font from a file. Returns nil on error.")
(VM &vm, LString *file, double point_size) {
    if (!ValidSize(point_size) || !Init()) return (LResource *)nullptr;
    auto data = std::make_unique<FontData>();
    data->font = TTF_OpenFont(file->data(), (float)point_size);
    return WrapFont(vm, std::move(data));
}

BUILTIN(open_font_bytes, "bytes,point_size", "SF", "R:ttffont?",
    "Open a font from a byte string. The font owns a copy of the bytes. Returns nil on error.")
(VM &vm, LString *bytes, double point_size) {
    if (!ValidSize(point_size) || !Init()) return (LResource *)nullptr;
    auto data = std::make_unique<FontData>();
    data->bytes.assign(bytes->data(), (size_t)bytes->len);
    data->stream = SDL_IOFromConstMem(data->bytes.data(), data->bytes.size());
    if (!data->stream) return (LResource *)nullptr;
    data->font = TTF_OpenFontIO(data->stream, false, (float)point_size);
    return WrapFont(vm, std::move(data));
}

BUILTIN(close_font, "font", "R:ttffont?", "",
    "Close a font and invalidate all aliases. Safe to repeat or call with nil.")
(VM &, LResource *font) {
    delete static_cast<FontData *>(HP(font));
    MarkDead(font);
}

BUILTIN(get_font_family_name, "font", "R:ttffont", "S?",
    "Get the family name stored in the font, or nil when unavailable.")
(VM &vm, LResource *resource) {
    auto font = Font(resource);
    auto name = font ? TTF_GetFontFamilyName(font) : nullptr;
    return name ? NewStr(vm, name) : nullptr;
}

BUILTIN(get_font_metrics, "font", "R:ttffont", "IIIIB",
    "Font height, ascent, descent, line skip, and success. Dimensions are in pixels.")
(VM &, iint *height, iint *ascent, iint *descent, iint *line_skip, LResource *resource) {
    auto font = Font(resource);
    *height = font ? TTF_GetFontHeight(font) : 0;
    *ascent = font ? TTF_GetFontAscent(font) : 0;
    *descent = font ? TTF_GetFontDescent(font) : 0;
    *line_skip = font ? TTF_GetFontLineSkip(font) : 0;
    return font != nullptr;
}

BUILTIN(get_font_size, "font", "R:ttffont", "F",
    "Current point size, or zero if the font is closed.")
(VM &, LResource *resource) {
    auto font = Font(resource);
    return font ? (double)TTF_GetFontSize(font) : 0.0;
}

BUILTIN(set_font_size, "font,point_size", "R:ttffontF", "B", "Change the font point size.")
(VM &, LResource *resource, double point_size) {
    auto font = Font(resource);
    return font && ValidSize(point_size) && TTF_SetFontSize(font, (float)point_size);
}

BUILTIN(get_font_style, "font", "R:ttffont", "I", "Style flags, or zero if the font is closed.")
(VM &, LResource *resource) {
    auto font = Font(resource);
    return font ? (iint)TTF_GetFontStyle(font) : (iint)0;
}

BUILTIN(set_font_style, "font,style", "R:ttffontI", "B", "Set combined ttf.STYLE_* flags.")
(VM &, LResource *resource, iint style) {
    constexpr iint mask = TTF_STYLE_BOLD | TTF_STYLE_ITALIC | TTF_STYLE_UNDERLINE | TTF_STYLE_STRIKETHROUGH;
    auto font = Font(resource);
    if (!font) return false;
    if (style & ~mask) return SDL_InvalidParamError("style");
    TTF_SetFontStyle(font, (TTF_FontStyleFlags)style);
    return true;
}

BUILTIN(font_has_glyph, "font,codepoint", "R:ttffontI", "B",
    "Whether this font has a glyph for the Unicode codepoint.")
(VM &, LResource *resource, iint codepoint) {
    auto font = Font(resource);
    return font && ValidCodepoint(codepoint) && TTF_FontHasGlyph(font, (Uint32)codepoint);
}

BUILTIN(get_glyph_metrics, "font,codepoint", "R:ttffontI", "IIIIIB",
    "Glyph min_x, max_x, min_y, max_y, advance, and success. Dimensions are in pixels.")
(VM &, iint *min_x, iint *max_x, iint *min_y, iint *max_y, iint *advance,
    LResource *resource, iint codepoint) {
    int x0 = 0, x1 = 0, y0 = 0, y1 = 0, step = 0;
    auto font = Font(resource);
    bool ok = font && ValidCodepoint(codepoint) &&
              TTF_GetGlyphMetrics(font, (Uint32)codepoint, &x0, &x1, &y0, &y1, &step);
    *min_x = ok ? x0 : 0;
    *max_x = ok ? x1 : 0;
    *min_y = ok ? y0 : 0;
    *max_y = ok ? y1 : 0;
    *advance = ok ? step : 0;
    return ok;
}

BUILTIN(_get_string_size, "font,text,wrap_width", "R:ttffontSI", "IIB",
    "UTF-8 text width, height, and success. Wrap width -1 means no wrapping; 0 means newlines only.")
(VM &, iint *width, iint *height, LResource *resource, LString *text, iint wrap_width) {
    auto font = Font(resource);
    int w = 0, h = 0;
    bool ok = font && ValidWidth(wrap_width) && (wrap_width == -1
        ? TTF_GetStringSize(font, text->data(), (size_t)text->len, &w, &h)
        : TTF_GetStringSizeWrapped(font, text->data(), (size_t)text->len, (int)wrap_width, &w, &h));
    *width = ok ? w : 0;
    *height = ok ? h : 0;
    return ok;
}

BUILTIN(_render_text_blended, "font,text,color,wrap_width", "R:ttffontSAI", "R:surface?",
    "Render UTF-8 text to an owned antialiased SDL surface. Returns nil on error.")
(VM &vm, LResource *font, LString *text, RefObj *color, iint wrap_width) {
    return NewSurface(vm, Render(vm, font, text, color, wrap_width));
}

BUILTIN(_render_text_texture, "renderer,font,text,color,wrap_width", "R:rendererR:ttffontSAI", "R:texture?",
    "Render UTF-8 text to an owned SDL texture. Main thread only. Returns nil on error.")
(VM &vm, LResource *renderer, LResource *font, LString *text, RefObj *color, iint wrap_width) {
    auto ren = static_cast<SDL_Renderer *>(HP(renderer));
    if (!ren) {
        SDL_InvalidParamError("renderer");
        return (LResource *)nullptr;
    }
    std::unique_ptr<SDL_Surface, decltype(&SDL_DestroySurface)>
        surface(Render(vm, font, text, color, wrap_width), SDL_DestroySurface);
    return surface ? NewTexture(vm, SDL_CreateTextureFromSurface(ren, surface.get()), renderer) : nullptr;
}
