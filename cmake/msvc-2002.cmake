# Teaches CMake to use Visual C++ .NET 2002 (13.00.9466).
set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR x86)

set(VC2002_ROOT "$ENV{VC2002_ROOT}" CACHE PATH "Where Visual C++ .NET 2002 is: the folder with bin, include and lib")
list(APPEND CMAKE_TRY_COMPILE_PLATFORM_VARIABLES VC2002_ROOT)

foreach(language C CXX)
    set(CMAKE_${language}_COMPILER "${VC2002_ROOT}/bin/cl.exe")
    set(CMAKE_${language}_COMPILER_FORCED TRUE)
    set(CMAKE_${language}_OUTPUT_EXTENSION .obj)
endforeach()

set(VC2002_INCLUDES "")
foreach(folder include DirectX81/include PlatformSDK/include)
    list(APPEND VC2002_INCLUDES "${VC2002_ROOT}/${folder}")
endforeach()
set(CMAKE_C_STANDARD_INCLUDE_DIRECTORIES ${VC2002_INCLUDES})
set(CMAKE_CXX_STANDARD_INCLUDE_DIRECTORIES ${VC2002_INCLUDES})
set(CMAKE_INCLUDE_FLAG_C "/I")
set(CMAKE_INCLUDE_FLAG_CXX "/I")
set(CMAKE_INCLUDE_SYSTEM_FLAG_C "/I")
set(CMAKE_INCLUDE_SYSTEM_FLAG_CXX "/I")

# cl has no /FS: each file keeps to itself, so no program database. It prints the file's name, which says nothing here.
set(CMAKE_C_COMPILE_OBJECT "<CMAKE_C_COMPILER> /nologo /c /TC <DEFINES> <INCLUDES> <FLAGS> /Fo<OBJECT> <SOURCE>")
set(CMAKE_CXX_COMPILE_OBJECT "<CMAKE_CXX_COMPILER> /nologo /c /TP <DEFINES> <INCLUDES> <FLAGS> /Fo<OBJECT> <SOURCE>")

# Which headers each file includes, so that a change in one builds what uses it
foreach(language C CXX)
    set(CMAKE_${language}_DEPFILE_FORMAT msvc)
    set(CMAKE_DEPFILE_FLAGS_${language} "/showIncludes")
endforeach()
set(CMAKE_CL_SHOWINCLUDES_PREFIX "Note: including file: ")
