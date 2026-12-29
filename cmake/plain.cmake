# The plain build: the same objects, put together by the compiler's own linker. It has nothing of the original in it.
set(plain "${CMAKE_BINARY_DIR}/plain")
file(MAKE_DIRECTORY "${plain}")

set(link "${VC2002_ROOT}/bin/link.exe" -nologo "-libpath:${VC2002_ROOT}/lib" "-libpath:${VC2002_ROOT}/PlatformSDK/lib"
    "-libpath:${VC2002_ROOT}/DirectX81/lib")

add_custom_command(OUTPUT "${plain}/fdny.res"
    COMMAND "${VC2002_ROOT}/bin/rc.exe" "-i${VC2002_ROOT}/PlatformSDK/include" "-i${VC2002_ROOT}/include" "-fo${plain}/fdny.res" fdny.rc
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}/fdny" DEPENDS fdny/fdny.rc fdny/fdny.ico VERBATIM)

# FMOD comes without an import library.
add_custom_command(OUTPUT "${plain}/fmod.lib"
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/implib.py" "${VC2002_ROOT}/bin/lib.exe" "${FDNY_ORIGINAL}/fmod.dll" "${plain}/fmod.lib"
    DEPENDS tools/implib.py "${FDNY_ORIGINAL}/fmod.dll" VERBATIM)

# The engine and its Direct3D driver
add_custom_command(OUTPUT "${plain}/Genesis.dll" "${plain}/Genesis.dll.places" "${plain}/Genesis.lib"
    COMMAND ${link} -dll -opt:noref "-out:${plain}/Genesis.dll" "-implib:${plain}/Genesis.lib" "-map:${plain}/Genesis.map"
        "@${CMAKE_BINARY_DIR}/genesis.txt" kernel32.lib user32.lib gdi32.lib advapi32.lib winmm.lib urlmon.lib oldnames.lib libc.lib
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/places.py" "${plain}/Genesis.dll" "${plain}/Genesis.map" "@${CMAKE_BINARY_DIR}/genesis.txt"
    DEPENDS genesis $<TARGET_OBJECTS:genesis> tools/places.py tests/genesis.csv
    WORKING_DIRECTORY "${CMAKE_BINARY_DIR}" COMMENT "Linking the plain engine" VERBATIM)
add_custom_command(OUTPUT "${plain}/D3DDrv.dll" "${plain}/D3DDrv.dll.places"
    COMMAND ${link} -dll "-out:${plain}/D3DDrv.dll" "-implib:${plain}/D3DDrv.lib" "-map:${plain}/D3DDrv.map" "@${CMAKE_BINARY_DIR}/d3ddrv.txt"
        kernel32.lib user32.lib gdi32.lib advapi32.lib ole32.lib winmm.lib dxguid.lib ddraw.lib uuid.lib libcmt.lib
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/places.py" "${plain}/D3DDrv.dll" "${plain}/D3DDrv.map" "@${CMAKE_BINARY_DIR}/d3ddrv.txt"
    DEPENDS d3ddrv $<TARGET_OBJECTS:d3ddrv> tools/places.py tests/d3ddrv.csv
    WORKING_DIRECTORY "${CMAKE_BINARY_DIR}" COMMENT "Linking the plain driver" VERBATIM)

set(plain_exe "${plain}/FDNYFirefighter.exe")
add_custom_command(OUTPUT "${plain_exe}" "${plain_exe}.places"
    COMMAND ${link} -subsystem:windows "-out:${plain_exe}" "-map:${plain}/FDNYFirefighter.map" "@${CMAKE_BINARY_DIR}/game.txt"
        "${plain}/fdny.res" "${plain}/Genesis.lib" "${plain}/fmod.lib"
        kernel32.lib user32.lib gdi32.lib advapi32.lib ole32.lib winmm.lib dinput8.lib dxguid.lib strmiids.lib uuid.lib libc.lib libci.lib libcp.lib
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/places.py" "${plain_exe}" "${plain}/FDNYFirefighter.map" "@${CMAKE_BINARY_DIR}/game.txt"
    DEPENDS game $<TARGET_OBJECTS:game> "${plain}/fdny.res" "${plain}/Genesis.lib" "${plain}/fmod.lib" tools/places.py names.csv
    WORKING_DIRECTORY "${CMAKE_BINARY_DIR}" COMMENT "Linking the plain game" VERBATIM)
add_custom_target(plain DEPENDS "${plain_exe}" "${plain}/Genesis.dll" "${plain}/D3DDrv.dll")

add_custom_target(replay-plain
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/replay.py" "${FDNY_ORIGINAL}" "${CMAKE_BINARY_DIR}/replay-plain"
        "${plain_exe}" "${plain}/Genesis.dll" "${plain}/D3DDrv.dll" --hook "${FDNY_TAS_HOOK}"
    DEPENDS plain COMMENT "Playing the recorded game on the plain build" USES_TERMINAL VERBATIM)

add_custom_target(package-tas
    COMMAND Python3::Interpreter "${CMAKE_SOURCE_DIR}/tools/package_tas.py" "${CMAKE_BINARY_DIR}/fdny_tas with plain game.zip"
        "${plain_exe}" "${plain}/Genesis.dll" "${plain}/D3DDrv.dll"
    DEPENDS plain COMMENT "Packing fdny_tas with the plain game" USES_TERMINAL VERBATIM)
