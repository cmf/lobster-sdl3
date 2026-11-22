include(FetchContent)

# Keep SDL_image options (especially BUILD_SHARED_LIBS) local to this add-on.
function(lobster_add_image)
    if(NOT TARGET SDL3::SDL3-static OR TARGET SDL3::SDL3-shared OR NOT TARGET SDL3::Headers)
        message(FATAL_ERROR "Include addon_image.cmake after adding the vendored static SDL3")
    endif()

    set(BUILD_SHARED_LIBS OFF)
    set(SDLIMAGE_DEPS_SHARED OFF)
    set(SDLIMAGE_INSTALL OFF)
    set(SDLIMAGE_SAMPLES OFF)
    set(SDLIMAGE_TESTS OFF)
    set(SDLIMAGE_STRICT ON)

    # Built-in codecs only: no system codecs, dynamic plugins, or platform backends.
    set(SDLIMAGE_VENDORED OFF)
    set(SDLIMAGE_BACKEND_STB ON)
    set(SDLIMAGE_BACKEND_WIC OFF)
    set(SDLIMAGE_BACKEND_IMAGEIO OFF)
    set(SDLIMAGE_PNG_LIBPNG OFF)
    foreach(codec IN ITEMS ANI AVIF JXL TIF WEBP)
        set(SDLIMAGE_${codec} OFF)
    endforeach()
    foreach(codec IN ITEMS BMP GIF JPG LBM PCX PNG PNM QOI SVG TGA XCF XPM XV)
        set(SDLIMAGE_${codec} ON)
    endforeach()
    set(SDLIMAGE_PNG_SAVE ON)
    set(SDLIMAGE_JPG_SAVE ON)

    FetchContent_Declare(sdl3_image
        URL https://github.com/libsdl-org/SDL_image/releases/download/release-3.4.8/SDL3_image-3.4.8.tar.gz
        URL_HASH SHA256=e8223b424bc7541cf84ffff5cf7e4f24ec3711c60462cb1bd6dc1d7bd7f25477
        DOWNLOAD_EXTRACT_TIMESTAMP FALSE)
    FetchContent_MakeAvailable(sdl3_image)

    add_library(addon_image INTERFACE)
    target_link_libraries(addon_image INTERFACE SDL3_image::SDL3_image-static SDL3::SDL3-static)
endfunction()

lobster_add_image()
