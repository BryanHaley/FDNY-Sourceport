# The modern build: the same game for Windows 10 and later, built with Visual Studio 2026.
if(NOT MSVC OR NOT CMAKE_SIZEOF_VOID_P EQUAL 4)
    message(FATAL_ERROR "The game keeps addresses in 32-bit numbers, so this has to be a 32-bit build. Use the preset \"modern\".")
endif()

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")

# Libraries, with their own options
set(SDL_SHARED OFF)
set(SDL_STATIC ON)
set(SDL_TEST_LIBRARY OFF)
set(SDL_AUDIO OFF) # OpenAL Soft plays the sound
set(SDL_GPU OFF)
set(SDL_RENDER OFF)
add_subdirectory(external/sdl EXCLUDE_FROM_ALL)
set(ALSOFT_UTILS OFF)
set(ALSOFT_EXAMPLES OFF)
set(ALSOFT_INSTALL OFF)
set(ALSOFT_EAX OFF)
set(ALSOFT_EMBED_HRTF_DATA OFF)
set(ALSOFT_ENABLE_MODULES OFF)
set(ALSOFT_UPDATE_BUILD_VERSION OFF)
add_subdirectory(external/openal-soft EXCLUDE_FROM_ALL) # a DLL, as its licence wants
set(imgui external/imgui)
add_library(imgui STATIC ${imgui}/imgui.cpp ${imgui}/imgui_draw.cpp ${imgui}/imgui_tables.cpp ${imgui}/imgui_widgets.cpp
    ${imgui}/backends/imgui_impl_sdl3.cpp ${imgui}/backends/imgui_impl_opengl3.cpp)
target_include_directories(imgui PUBLIC ${imgui})
target_link_libraries(imgui PUBLIC SDL3::SDL3-static)

# The movies' decoder and the parts of its three libraries that it needs
set(ogg "${CMAKE_SOURCE_DIR}/external/libogg")
set(vorbis "${CMAKE_SOURCE_DIR}/external/libvorbis")
set(theora "${CMAKE_SOURCE_DIR}/external/libtheora")
set(movie_sources external/theoraplay/theoraplay.c ${ogg}/src/bitwise.c ${ogg}/src/framing.c)
foreach(name analysis bitrate block codebook envelope floor0 floor1 info lookup lpc lsp mapping0 mdct psy registry res0 sharedbook
        smallft synthesis window)
    list(APPEND movie_sources ${vorbis}/lib/${name}.c)
endforeach()
foreach(name apiwrapper bitpack decapiwrapper decinfo decode dequant fragment huffdec idct info internal quant state)
    list(APPEND movie_sources ${theora}/lib/${name}.c)
endforeach()
add_library(theoraplay STATIC ${movie_sources})
target_include_directories(theoraplay PUBLIC external/theoraplay PRIVATE ${ogg}/include ${vorbis}/include ${vorbis}/lib ${theora}/include)
target_compile_options(theoraplay PRIVATE /W0 /arch:IA32)
target_compile_definitions(theoraplay PRIVATE _CRT_SECURE_NO_WARNINGS)

# Their arc functions for other processors would bring in the library's own (see modern/arc.cpp)
target_compile_options(imgui PRIVATE /arch:IA32)
target_compile_options(SDL3-static PRIVATE /arch:IA32)

# The code was written for a compiler that allowed more. /arch:IA32 and /fp:fast calculate as
# the original did. Functions that rounded every step then say so.
add_compile_options(/MP8 /W0 /permissive /Zc:wchar_t- /Zc:strictStrings- /Zc:threadSafeInit- /GR- /arch:IA32 /fp:fast)
add_compile_definitions(FDNY_MODERN GENESIS_FDNY_BEHAVIOR WIN32 _WINDOWS _MBCS
    _CRT_SECURE_NO_WARNINGS _CRT_NONSTDC_NO_DEPRECATE _WINSOCK_DEPRECATED_NO_WARNINGS _WIN32_WINNT=0x0A00)
option(TAS_MATCHING "Calculate to the last digit as the original did, so that its recordings play the same" ON)
if(TAS_MATCHING)
    add_compile_definitions(TAS_MATCHING)
endif()

include(cmake/engine_sources.cmake)

# The library's own random numbers would be another row in every thread.
# The game has its own fonts and sound, and files are read with the C library
list(REMOVE_ITEM genesis_sources genesis3d/Font/font.c genesis3d/Font/wgClip.c genesis3d/Sound.c genesis3d/Sound3d.c genesis3d/VFile/fsdos.c)
file(GLOB driver_sources CONFIGURE_DEPENDS genesis3d/Engine/Drivers/GL33Drv/*.cpp)
add_library(genesis OBJECT ${genesis_sources} genesis3d/VFile/fsstdio.c ${driver_sources} modern/engine_random.c modern/arc.cpp)
# The compiler rounds some of the engine's calculations in the original's places only if it takes these functions for those of a DLL.
target_compile_definitions(genesis PRIVATE BUILDGENESIS GENESISDLLVERSION)
set(zeroed_memory malloc=AllocateCleared realloc=ReallocateCleared) # see modern/memory.cpp
target_compile_definitions(genesis PRIVATE ${zeroed_memory})
target_include_directories(genesis PRIVATE modern/compat ${engine_folders})
target_link_libraries(genesis PUBLIC SDL3::SDL3-static)

# What only the original's Windows needs
file(GLOB sources CONFIGURE_DEPENDS fdny/*.cpp)
foreach(name CallStack DiscCheck Main MixerControl ModeDialog Mouse Movie Win32File WindowMessages)
    list(REMOVE_ITEM sources "${CMAKE_SOURCE_DIR}/fdny/${name}.cpp")
endforeach()

# hltas reads and writes .fdnytas files. Its own build files would use another C++ library.
set(hltas "${CMAKE_SOURCE_DIR}/external/hltas")
set(rust_target i686-pc-windows-msvc)
set(hltas_lib "${CMAKE_BINARY_DIR}/hltas/${rust_target}/release/hltas_cpp_bridge.lib")
file(GLOB_RECURSE hltas_sources CONFIGURE_DEPENDS "${hltas}/src/*.rs" "${hltas}/hltas-cpp-bridge/src/*.rs")
add_custom_command(OUTPUT "${hltas_lib}"
    COMMAND ${CMAKE_COMMAND} -E env "RUSTFLAGS=-C target-feature=+crt-static"
        cargo build --quiet --release --target ${rust_target} --target-dir "${CMAKE_BINARY_DIR}/hltas" --manifest-path "${hltas}/hltas-cpp-bridge/Cargo.toml"
    DEPENDS ${hltas_sources} COMMENT "Building hltas" VERBATIM)
file(GLOB tas_sources CONFIGURE_DEPENDS modern/tas/*.cpp)
set_source_files_properties(${tas_sources} PROPERTIES COMPILE_OPTIONS /fp:precise) # turns the view by the same angles as fdny_tas
file(GLOB modern_sources CONFIGURE_DEPENDS modern/*.cpp)
list(REMOVE_ITEM modern_sources "${CMAKE_SOURCE_DIR}/modern/memory.cpp" "${CMAKE_SOURCE_DIR}/modern/arc.cpp")
add_library(modern STATIC ${modern_sources} ${tas_sources} "${hltas}/cpp/src/hltas.cpp" "${hltas_lib}")
target_include_directories(modern PRIVATE modern/compat ${engine_folders} external/dr_mp3 "${hltas}/cpp/src")
target_link_libraries(modern PUBLIC imgui theoraplay OpenAL::OpenAL "${hltas_lib}" ws2_32 userenv ntdll bcrypt advapi32) # Rust's library needs these

add_executable(game WIN32 ${sources} modern/memory.cpp modern/windows.manifest fdny/fdny.rc)
target_compile_definitions(game PRIVATE ${zeroed_memory})
target_include_directories(game PRIVATE modern/compat ${engine_folders})
set_target_properties(game PROPERTIES OUTPUT_NAME FDNYFirefighter)
target_link_libraries(game PRIVATE modern genesis)
target_link_options(game PRIVATE /IGNORE:4217 /IGNORE:4286) # the game takes the engine for a DLL

target_link_options(game PRIVATE "/MAP:${CMAKE_BINARY_DIR}/game.map")

# A zip to play from, without any of the game's files
set(package "${CMAKE_BINARY_DIR}/FDNY Firefighter")
set(copy COMMAND ${CMAKE_COMMAND} -E copy)
add_custom_target(package
    COMMAND ${CMAKE_COMMAND} -E rm -rf "${package}" "${package}.zip"
    COMMAND ${CMAKE_COMMAND} -E make_directory "${package}/Licenses"
    ${copy} "$<TARGET_FILE:game>" "$<TARGET_FILE:OpenAL::OpenAL>" "${package}"
    COMMAND ${CMAKE_COMMAND} -E copy_directory modern/movies "${package}/Movies"
    ${copy} modern/readme.txt "${package}/Readme.txt"
    ${copy} external/imgui/LICENSE.txt "${package}/Licenses/Dear ImGui.txt"
    ${copy} external/sdl/LICENSE.txt "${package}/Licenses/SDL.txt"
    ${copy} external/openal-soft/COPYING "${package}/Licenses/OpenAL Soft.txt"
    ${copy} external/dr_mp3/LICENSE "${package}/Licenses/dr_mp3.txt"
    ${copy} external/hltas/LICENSE-MIT "${package}/Licenses/hltas.txt"
    ${copy} external/theoraplay/LICENSE.txt "${package}/Licenses/TheoraPlay.txt"
    ${copy} external/libogg/COPYING "${package}/Licenses/Ogg.txt"
    ${copy} external/libvorbis/COPYING "${package}/Licenses/Vorbis.txt"
    ${copy} external/libtheora/COPYING "${package}/Licenses/Theora.txt"
    ${copy} genesis3d/g3dlicense.txt "${package}/Licenses/Genesis3D.txt"
    COMMAND ${CMAKE_COMMAND} -E chdir "${CMAKE_BINARY_DIR}" ${CMAKE_COMMAND} -E tar cf "${package}.zip" --format=zip "FDNY Firefighter"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" DEPENDS game COMMENT "Packing the game" VERBATIM)

# Plays the recorded game. The original's own run is needed for its pictures.
find_package(Python3 COMPONENTS Interpreter)
set(FDNY_ORIGINAL "$ENV{FDNY_ORIGINAL}" CACHE PATH "The original game's folder, for the replay")
set(FDNY_TAS_HOOK "$ENV{FDNY_TAS_HOOK}" CACHE FILEPATH "fdny_tas's dinput8.dll, which plays the original")
if(Python3_FOUND AND FDNY_ORIGINAL)
    add_custom_target(replay
        COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/replay.py" "${FDNY_ORIGINAL}" "${CMAKE_BINARY_DIR}/replay"
            "$<TARGET_FILE:game>" "$<TARGET_FILE:OpenAL::OpenAL>" --own --hook "${FDNY_TAS_HOOK}" --apart 1
        DEPENDS game COMMENT "Playing the recorded game on the modern build" VERBATIM)
endif()
