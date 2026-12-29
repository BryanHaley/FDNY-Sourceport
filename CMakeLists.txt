cmake_minimum_required(VERSION 3.25)
project(fdny LANGUAGES C CXX)

find_package(Python3 REQUIRED COMPONENTS Interpreter)

set(FDNY_ORIGINAL "$ENV{FDNY_ORIGINAL}" CACHE PATH "The original game's folder, with FDNYFirefighter.exe (version 2.03) in it")
set(FDNY_TAS_HOOK "$ENV{FDNY_TAS_HOOK}" CACHE FILEPATH "fdny_tas's dinput8.dll, for the replay (optional: the original folder's own)")

if(NOT VC2002_ROOT)
    message(FATAL_ERROR "Use one of the presets: cmake --list-presets")
endif()

# What the original was compiled with.
set(CMAKE_CXX_FLAGS "/O2 /GS /GX /ML /Ob2 /w")

file(GLOB sources CONFIGURE_DEPENDS fdny/*.cpp)
file(GLOB headers CONFIGURE_DEPENDS fdny/*.h)
add_library(game OBJECT ${sources})
file(GLOB_RECURSE engine_headers genesis3d/*.h)
set(engine_folders "")
foreach(header ${engine_headers})
    get_filename_component(folder "${header}" DIRECTORY)
    list(APPEND engine_folders "${folder}")
endforeach()
list(REMOVE_DUPLICATES engine_folders)
target_include_directories(game PRIVATE ${engine_folders} external/genesis3d-missing external/fmod)
set_source_files_properties(${sources} PROPERTIES OBJECT_DEPENDS "${headers}")
file(GENERATE OUTPUT "${CMAKE_BINARY_DIR}/game.txt" CONTENT "$<JOIN:$<TARGET_OBJECTS:game>,\n>\n")

# The matching build: our functions in the original's places.
file(GLOB tools CONFIGURE_DEPENDS tools/*.py tools/*.csv)
set(original_exe "${FDNY_ORIGINAL}/FDNYFirefighter.exe")
set(matching_exe "${CMAKE_BINARY_DIR}/matching/FDNYFirefighter.exe")
file(MAKE_DIRECTORY "${CMAKE_BINARY_DIR}/matching")
add_custom_command(OUTPUT "${matching_exe}"
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/link.py" "${original_exe}" "${matching_exe}" "@${CMAKE_BINARY_DIR}/game.txt"
    DEPENDS game $<TARGET_OBJECTS:game> ${tools} names.csv "${original_exe}"
    COMMENT "Putting the functions into the game" VERBATIM)
add_custom_target(matching ALL DEPENDS "${matching_exe}")

add_custom_target(check
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/check.py" "@${CMAKE_BINARY_DIR}/game.txt"
    DEPENDS game COMMENT "Comparing every function with its expected code" USES_TERMINAL VERBATIM)

add_custom_target(replay
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/replay.py" "${FDNY_ORIGINAL}" "${CMAKE_BINARY_DIR}/replay"
        "${matching_exe}" --hook "${FDNY_TAS_HOOK}"
    DEPENDS matching COMMENT "Playing the recorded game" USES_TERMINAL VERBATIM)
