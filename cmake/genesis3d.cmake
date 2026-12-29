# Compiles the engine, Genesis.dll and D3DDrv.dll, the way the original's was.
include(cmake/engine_sources.cmake)

# The engine logs the line an error came from, so its sources are compiled with the original's line numbers
set(genesis_copies)
foreach(source ${genesis_sources})
    add_custom_command(
        OUTPUT ${CMAKE_BINARY_DIR}/engine/${source}
        COMMAND ${Python3_EXECUTABLE} ${CMAKE_SOURCE_DIR}/tools/lines.py ${CMAKE_SOURCE_DIR}/${source} ${CMAKE_BINARY_DIR}/engine/${source}
        DEPENDS ${source} tools/lines.py tests/lines.csv
        VERBATIM)
    list(APPEND genesis_copies ${CMAKE_BINARY_DIR}/engine/${source})
endforeach()

add_library(genesis OBJECT EXCLUDE_FROM_ALL ${genesis_copies})
target_compile_definitions(genesis PRIVATE NDEBUG WIN32 _WINDOWS _MBCS _USRDLL BUILDGENESIS GENESISDLLVERSION GENESIS_FDNY_MATCHING)
add_library(d3ddrv OBJECT EXCLUDE_FROM_ALL ${d3ddrv_sources})
target_compile_definitions(d3ddrv PRIVATE NDEBUG WIN32 _WINDOWS _MBCS _USRDLL D3DDRV_EXPORTS GENESIS_FDNY_MATCHING)

target_compile_options(genesis PRIVATE /ML)
target_compile_options(d3ddrv PRIVATE /MT)

foreach(part genesis d3ddrv)
    target_include_directories(${part} PRIVATE external/fmod)
    set_source_files_properties(${${part}_sources} ${${part}_copies} PROPERTIES OBJECT_DEPENDS "${engine_headers}")
    file(GENERATE OUTPUT "${CMAKE_BINARY_DIR}/${part}.txt" CONTENT "$<JOIN:$<TARGET_OBJECTS:${part}>,\n>\n")
endforeach()
foreach(folder "" World Engine Engine/Drivers Actor Math Entities Support Physics VFile Bitmap Bitmap/Compression Font Engine/Logo)
    target_include_directories(genesis PRIVATE genesis3d/${folder})
endforeach()
foreach(folder "" Math Engine/Drivers Engine/Drivers/D3DDrv Support Bitmap)
    target_include_directories(d3ddrv PRIVATE genesis3d/${folder})
endforeach()
# As the compiler's own setting for the driver: small functions inline, and speed first
target_compile_options(d3ddrv PRIVATE /Oi /Ot)
