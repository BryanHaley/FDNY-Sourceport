cmake_minimum_required(VERSION 3.25)
project(fdny LANGUAGES C CXX)

# The folders of the engine's headers
file(GLOB_RECURSE engine_headers genesis3d/*.h)
set(engine_folders "")
foreach(header ${engine_headers})
    get_filename_component(folder "${header}" DIRECTORY)
    list(APPEND engine_folders "${folder}")
endforeach()
list(REMOVE_DUPLICATES engine_folders)

# Without the original's compiler, this builds the modern version.
if(NOT VC2002_ROOT)
    include(cmake/modern.cmake)
    return()
endif()

find_package(Python3 REQUIRED COMPONENTS Interpreter)

set(FDNY_ORIGINAL "$ENV{FDNY_ORIGINAL}" CACHE PATH "The original game's folder, with FDNYFirefighter.exe (version 2.03) in it")
set(FDNY_TAS_HOOK "$ENV{FDNY_TAS_HOOK}" CACHE FILEPATH "fdny_tas's dinput8.dll, for the replay (optional: the original folder's own)")

# What the original was compiled with.
set(CMAKE_C_FLAGS "/O2 /GS /GX /Ob2 /w")
set(CMAKE_CXX_FLAGS "/O2 /GS /GX /Ob2 /w")

file(GLOB sources CONFIGURE_DEPENDS fdny/*.cpp)
file(GLOB headers CONFIGURE_DEPENDS fdny/*.h)
add_library(game OBJECT ${sources})
target_compile_options(game PRIVATE /ML)
target_compile_definitions(game PRIVATE GENESIS_FDNY_MATCHING)
target_include_directories(game PRIVATE ${engine_folders} external/fmod)
set_source_files_properties(${sources} PROPERTIES OBJECT_DEPENDS "${headers}")
file(GENERATE OUTPUT "${CMAKE_BINARY_DIR}/game.txt" CONTENT "$<JOIN:$<TARGET_OBJECTS:game>,\n>\n")

include(cmake/genesis3d.cmake)
include(cmake/plain.cmake)

# The matching build: our functions in the original's places.
file(GLOB tools CONFIGURE_DEPENDS tools/*.py tools/*.csv)
set(original_exe "${FDNY_ORIGINAL}/FDNYFirefighter.exe")
set(matching_exe "${CMAKE_BINARY_DIR}/matching/FDNYFirefighter.exe")
file(MAKE_DIRECTORY "${CMAKE_BINARY_DIR}/matching")
add_custom_command(OUTPUT "${matching_exe}"
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/link.py" "${original_exe}" "${matching_exe}" "@${CMAKE_BINARY_DIR}/game.txt"
    DEPENDS game $<TARGET_OBJECTS:game> ${tools} names.csv "${original_exe}"
    COMMENT "Putting the functions into the game" VERBATIM)
set(matching_files "${matching_exe}")
foreach(part Genesis Drivers/D3DDrv)
    get_filename_component(name ${part} NAME)
    string(TOLOWER ${name} objects)
    set(dll "${CMAKE_BINARY_DIR}/matching/${name}.dll")
    add_custom_command(OUTPUT "${dll}"
        COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/link.py" "${FDNY_ORIGINAL}/${part}.dll" "${dll}" "@${CMAKE_BINARY_DIR}/${objects}.txt"
        DEPENDS ${objects} $<TARGET_OBJECTS:${objects}> ${tools} tests/${objects}.csv "${FDNY_ORIGINAL}/${part}.dll"
        COMMENT "Putting the functions into ${name}.dll" VERBATIM)
    list(APPEND matching_files "${dll}")
endforeach()
add_custom_target(matching ALL DEPENDS ${matching_files})

add_custom_target(check
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/check.py" "@${CMAKE_BINARY_DIR}/game.txt"
    DEPENDS game COMMENT "Comparing every function with its expected code" USES_TERMINAL VERBATIM)

add_custom_target(replay
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/replay.py" "${FDNY_ORIGINAL}" "${CMAKE_BINARY_DIR}/replay"
        ${matching_files} --hook "${FDNY_TAS_HOOK}"
    DEPENDS matching COMMENT "Playing the recorded game" USES_TERMINAL VERBATIM)

add_custom_target(match
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/match.py" "${FDNY_ORIGINAL}"
        "@${CMAKE_BINARY_DIR}/game.txt" "@${CMAKE_BINARY_DIR}/genesis.txt" "@${CMAKE_BINARY_DIR}/d3ddrv.txt"
    DEPENDS game genesis d3ddrv COMMENT "Comparing all code with the original's" USES_TERMINAL VERBATIM)
