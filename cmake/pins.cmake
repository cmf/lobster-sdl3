include(FetchContent)

# Name, version (or tag/commit), archive URL, SHA256. Update with scripts/pin.sh.
function(lobster_sdl3_pin name version url sha256)
    FetchContent_Declare(${name} URL "${url}" URL_HASH "SHA256=${sha256}"
        DOWNLOAD_EXTRACT_TIMESTAMP FALSE ${ARGN})
endfunction()

lobster_sdl3_pin(lobster cmf-2026.12.12 https://github.com/cmf/lobster/archive/refs/tags/cmf-2026.12.12.tar.gz b49c0b016085c6ada5b4a1800b8e96cba734f6a63bd75ff9d44ad40c4639ceb1 SOURCE_SUBDIR _skip_cmake)
lobster_sdl3_pin(sdl 3.4.20 https://github.com/libsdl-org/SDL/releases/download/release-3.4.20/SDL3-3.4.20.tar.gz f3bb06f55bed9557227a700af2ea62e49497ebdf58037732a731a5fb3ef8581f SOURCE_SUBDIR _skip_cmake)
lobster_sdl3_pin(imgui 1.92.5 https://codeload.github.com/ocornut/imgui/tar.gz/refs/tags/v1.92.5 0eb50fe9aeba1a51f96b5843c7f630a32ed2e9362d693c61b87e4fa870cf826d SOURCE_SUBDIR _skip_cmake)
lobster_sdl3_pin(sdl3_image 3.4.8 https://github.com/libsdl-org/SDL_image/releases/download/release-3.4.8/SDL3_image-3.4.8.tar.gz e8223b424bc7541cf84ffff5cf7e4f24ec3711c60462cb1bd6dc1d7bd7f25477)
lobster_sdl3_pin(sdl3_ttf 3.2.2 https://github.com/libsdl-org/SDL_ttf/releases/download/release-3.2.2/SDL3_ttf-3.2.2.tar.gz 63547d58d0185c833213885b635a2c0548201cc8f301e6587c0be1a67e1e045d SOURCE_SUBDIR _skip_cmake)
lobster_sdl3_pin(sdl_ttf_freetype 0a0221a1347e2f1e07c395263540026e9a0aa7c7 https://codeload.github.com/freetype/freetype/tar.gz/0a0221a1347e2f1e07c395263540026e9a0aa7c7 11cd478953fc1d382f20a233b8e2aed6c31b47cbf0568c4bdb3334bcc1550698 SOURCE_SUBDIR _skip_cmake)
lobster_sdl3_pin(sdl_ttf_harfbuzz 564bf9818a18709776856533829c0c04950773d6 https://codeload.github.com/libsdl-org/harfbuzz/tar.gz/564bf9818a18709776856533829c0c04950773d6 a448dd6c22d8e1e1cf39438c662251c1f97f810b8780eed4a6d6ada948c99ddc SOURCE_SUBDIR _skip_cmake)
lobster_sdl3_pin(sdl3_mixer 3.2.4 https://github.com/libsdl-org/SDL_mixer/releases/download/release-3.2.4/SDL3_mixer-3.2.4.tar.gz 182a07c745375e113dc740d43964ff21b0be29f29f59876c4dbc4db3d32f6901)
lobster_sdl3_pin(ozz_animation 0.17.0 https://github.com/guillaumeblanc/ozz-animation/archive/refs/tags/0.17.0.tar.gz 22b4401c77a2be68acb0a8aa2e857f94dbaccfed3ab25e304a1ddea4c546e86b SOURCE_SUBDIR _skip_cmake)
lobster_sdl3_pin(cgltf 1.15 https://github.com/jkuhlmann/cgltf/archive/refs/tags/v1.15.tar.gz 84e352092e5cd6aab7f66de62ddb66beb5e6f18d412ca9d12950d7a55bfef25a SOURCE_SUBDIR _skip_cmake)
