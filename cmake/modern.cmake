# The modern build: the same game for Windows 10 and later, built with Visual Studio 2026.
if(NOT MSVC OR NOT CMAKE_SIZEOF_VOID_P EQUAL 4)
    message(FATAL_ERROR "The game keeps addresses in 32-bit numbers, so this has to be a 32-bit build. Use the preset \"modern\".")
endif()

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")

# The code was written for a compiler that allowed more. /arch:IA32 and /fp:fast calculate as
# the original did. Functions that rounded every step then say so.
add_compile_options(/MP8 /W0 /permissive /Zc:wchar_t- /Zc:strictStrings- /Zc:threadSafeInit- /GR- /arch:IA32 /fp:fast)
add_compile_definitions(FDNY_MODERN GENESIS_FDNY_BEHAVIOR WIN32 _WINDOWS _MBCS
    _CRT_SECURE_NO_WARNINGS _CRT_NONSTDC_NO_DEPRECATE _WINSOCK_DEPRECATED_NO_WARNINGS _WIN32_WINNT=0x0A00 DIRECTINPUT_VERSION=0x0800)

include(cmake/engine_sources.cmake)

# FMOD comes with the game, without an import library. It is only loaded when it is there.
set(fmod_lib "${CMAKE_BINARY_DIR}/fmod.lib")
execute_process(COMMAND "${CMAKE_AR}" /nologo /machine:x86 "/def:${CMAKE_SOURCE_DIR}/modern/fmod.def" "/out:${fmod_lib}"
    COMMAND_ERROR_IS_FATAL ANY OUTPUT_QUIET)

# The library's own random numbers would be another row in every thread.
add_library(genesis SHARED ${genesis_sources} modern/engine_random.c modern/arc.cpp)
target_compile_definitions(genesis PRIVATE _USRDLL BUILDGENESIS GENESISDLLVERSION)
target_include_directories(genesis PRIVATE modern/compat ${engine_folders} external/fmod)
set_target_properties(genesis PROPERTIES OUTPUT_NAME Genesis)
target_link_libraries(genesis PRIVATE winmm urlmon)

add_library(d3ddrv SHARED ${d3ddrv_sources})
target_compile_definitions(d3ddrv PRIVATE _USRDLL D3DDRV_EXPORTS)
target_include_directories(d3ddrv PRIVATE modern/compat ${engine_folders})
set_target_properties(d3ddrv PROPERTIES OUTPUT_NAME D3DDrv)
target_link_libraries(d3ddrv PRIVATE winmm dxguid ddraw)

file(GLOB sources CONFIGURE_DEPENDS fdny/*.cpp)
set(imgui external/imgui)
add_library(launcher STATIC modern/launcher.cpp modern/video_settings.cpp modern/game_window.cpp modern/game_source.cpp modern/cabinet.cpp modern/game_files.cpp ${imgui}/imgui.cpp
    ${imgui}/imgui_draw.cpp ${imgui}/imgui_tables.cpp ${imgui}/imgui_widgets.cpp ${imgui}/backends/imgui_impl_win32.cpp
    ${imgui}/backends/imgui_impl_dx11.cpp)
target_include_directories(launcher PRIVATE ${imgui})
target_link_libraries(launcher PUBLIC d3d11 bcrypt dwmapi)

add_executable(game WIN32 ${sources} modern/arc.cpp modern/memory.cpp modern/windows.manifest fdny/fdny.rc)
target_include_directories(game PRIVATE modern/compat ${engine_folders} external/fmod)
set_target_properties(game PROPERTIES OUTPUT_NAME FDNYFirefighter)
target_link_libraries(game PRIVATE launcher genesis "${fmod_lib}" delayimp winmm dinput8 dxguid strmiids)
target_link_options(game PRIVATE /DELAYLOAD:fmod.dll)

# Maps of where the linker put everything, for the replay, which needs every function in a place of its own
foreach(part game genesis d3ddrv)
    target_link_options(${part} PRIVATE "/MAP:${CMAKE_BINARY_DIR}/${part}.map" /INCREMENTAL:NO /OPT:NOICF)
    list(APPEND modern_files "$<TARGET_FILE:${part}>")
    list(APPEND modern_places COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/places.py" "$<TARGET_FILE:${part}>" "${CMAKE_BINARY_DIR}/${part}.map")
endforeach()

# A zip to play from, without any of the game's files
set(DGVOODOO_ROOT "$ENV{DGVOODOO_ROOT}" CACHE PATH "The folder with dgVoodoo 2's 32-bit DDraw.dll and D3DImm.dll, for the package")
if(DGVOODOO_ROOT)
    set(package "${CMAKE_BINARY_DIR}/FDNY Firefighter")
    set(copy COMMAND ${CMAKE_COMMAND} -E copy)
    add_custom_target(package
        COMMAND ${CMAKE_COMMAND} -E rm -rf "${package}" "${package}.zip"
        COMMAND ${CMAKE_COMMAND} -E make_directory "${package}/Drivers" "${package}/Licenses"
        ${copy} "$<TARGET_FILE:game>" "$<TARGET_FILE:genesis>" "${DGVOODOO_ROOT}/DDraw.dll" "${DGVOODOO_ROOT}/D3DImm.dll" "${package}"
        ${copy} "$<TARGET_FILE:d3ddrv>" "${package}/Drivers"
        ${copy} modern/readme.txt "${package}/Readme.txt"
        ${copy} external/imgui/LICENSE.txt "${package}/Licenses/Dear ImGui.txt"
        ${copy} genesis3d/g3dlicense.txt "${package}/Licenses/Genesis3D.txt"
        COMMAND ${CMAKE_COMMAND} -E chdir "${CMAKE_BINARY_DIR}" ${CMAKE_COMMAND} -E tar cf "${package}.zip" --format=zip "FDNY Firefighter"
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" DEPENDS game genesis d3ddrv COMMENT "Packing the game" VERBATIM)
endif()

# The replay needs Python, the original game and fdny_tas.
find_package(Python3 COMPONENTS Interpreter)
set(FDNY_ORIGINAL "$ENV{FDNY_ORIGINAL}" CACHE PATH "The original game's folder, for the replay")
set(FDNY_TAS_HOOK "$ENV{FDNY_TAS_HOOK}" CACHE FILEPATH "fdny_tas's dinput8.dll, for the replay")
if(Python3_FOUND AND FDNY_ORIGINAL)
    add_custom_target(replay ${modern_places}
        COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/replay.py" "${FDNY_ORIGINAL}" "${CMAKE_BINARY_DIR}/replay"
            ${modern_files} --hook "${FDNY_TAS_HOOK}" --apart 0.5
        DEPENDS game genesis d3ddrv COMMENT "Playing the recorded game on the modern build" VERBATIM)
endif()
