# FDNY Sourceport

The source of FDNY Firefighter: American Hero, decompiled and written by hand as C++, with the Genesis3D engine it uses.

- `fdny/`: the game
- `genesis3d/`: the engine (submodule)
- `external/`: other people's code, and one header that the published engine lacks
- `names.csv`: the address of each function in the original exe
- `tools/`, `tests/`: put the exe together and compare it with the original

## Building

You need CMake 3.25 or later, Ninja, Python 3, Visual C++ .NET 2002 with the DirectX 8.1 SDK and the Platform SDK, and your own copy of the game (version 2.03). Set three environment variables, or put them in a `CMakeUserPresets.json`:

- `VC2002_ROOT`: the compiler's folder, with `bin`, `include` and `lib` in it
- `FDNY_ORIGINAL`: the folder with the original `FDNYFirefighter.exe`
- `FDNY_TAS_HOOK`: the `dinput8.dll` of fdny_tas, for the replay

Then:

    cmake --preset default
    cmake --build --preset default
    cmake --build --preset check
    cmake --build --preset replay

The first build command makes `build/default/matching/FDNYFirefighter.exe`. `check` tells whether each function still compiles to the code it had when it was last compared with the original. `replay` plays a recorded game of 9,690 frames, without drawing, and compares each frame with the original's.

The exe has our functions in the places of the original's. It isn't free of the original yet: the engine, the compiler's library, the data, and the functions in the last row below still come from your copy.

## Match with the original exe

| | Functions |
|---|---|
| With source here | 2408 |
| Exactly the same code | 2014 (83.6%) |
| Half or more the same | 2370 (98.4%) |
| Left as in the original: copies the compiler makes of templates and destructors, and small functions that nothing calls | 828 |

`tests/expected.csv` has the figure for each function. `match-report.csv` has the figures of the earlier, automatic decompilation.

## Credits

Many names come from RichardFranksComputer's work on the game.
