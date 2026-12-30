# FDNY Sourceport

(Mostly matching) decompilation of F.D.N.Y. Firefighter: American Hero plus a sourceport to make it run more easily on modern PCs.

- `fdny/`: the game code
- `genesis3d/`: the engine (submodule)
- `modern/`: sourceport-specific code
- `external/`: submodules etc.
- `names.csv`: the address of each function in the original exe
- `tools/`, `tests/`: put the exe together and compare it with the original

## Playing

Take the modern build's zip (see [Releases](https://github.com/BryanHaley/FDNY-Sourceport/releases)) and unpack it. Start `FDNYFirefighter.exe`. The first time, it asks for your own copy of the game. You can give it:

- The CD drive where you have an FDNY CD inserted,
- an image of it (ISO, or BIN with its CUE), or
- a folder with the files of the CD or the installed game.

It unpacks the files and checks each against the disc's. After that you may play as normal.

**F10** opens window/resolution settings while you play. They are kept in `FDNYFirefighter.ini`.

## Speedrunning

The modern build records and plays `.fdnytas` files.

- F11 starts the game again and records everything you do. F11 again stops. A red dot and the number of frames are in the upper right corner while it records.
- F12 opens the menu of recordings. Choose one and it plays. Export saves one as a zip, with all that another copy of the game needs to play it, Import adds such a zip, and Delete removes a saved run. Record starts a new one, like F11. While one is recorded, the menu only asks whether to stop.

Each recording has a folder in `tas/recordings`, named after the time and a random number, such as `20261003_134526_DEADBEEF`. The script, the state of the game after each frame, the saved games it starts with and the settings are in it: all that another copy of the game needs to play it. It is written while you play, so nothing is lost if the game is closed.

## Improvements

The sourceport plays the same as the original does; it offers only quality of life improvements; namely it uses SDL3 for its window, mouse, keyboard and time, and draws with OpenGL 3.3 instead of an ancient version of Direct3D. The launcher and the game share one window and the window can be fullscreen, borderless, or windowed in a wide variety of resolutions and aspect ratios. Alt-tabbing also works.

## Match with the original

<!-- match: written by tools/match.py -->
| | Total match | Functions that match exactly | |
|---|---|---|---|
| D3DDrv.dll | 99.1% | 96.1% | 172 of 179 |
| Genesis.dll | 99.8% | 98.5% | 1,423 of 1,444 |
| FDNYFirefighter.exe | 91.4% | 86.2% | 2,796 of 3,242 |
| **All three** | 94.1% | 90.3% | 4,391 of 4,865 |
<!-- /match -->

Total match is how much of the original's code ours is the same as, by size. A function that isn't exact counts for the part of its instructions that is the same, and one without source here counts as nothing. The compiler's library isn't counted. The figure for each function is in `tests/`.

The engine's source started as a later version than the game's. It has been brought back to the version FDNY used, under `GENESIS_FDNY_MATCHING`. What of that changes how the game behaves is also under `GENESIS_FDNY_BEHAVIOR`, for the modern build.

`cmake --build --preset match` updates this table. Run it before each commit.

## Building

The source builds three ways:

| | How | Result |
|---|---|---|
| **Matching** (the default) | Visual C++ .NET 2002, and our own linker script | Each function is where the original had it |
| **Plain** | Visual C++ .NET 2002 and its linker | Behaves the same, with nothing of the original in it |
| **Modern** | Visual Studio 2026 | Behaves the same, for Windows 10 and later |

### Modern

You need the Visual Studio 2026 build tools with C++, and CMake 4.2 or later. In a clone made with `--recursive`:

    cmake --preset modern
    cmake --build --preset modern

This makes `FDNYFirefighter.exe`, with the engine in it in `build/modern/bin/Release/`. It needs [Rust](https://rustup.rs) with the target `i686-pc-windows-msvc`, for hltas. It's a 32-bit program, because the game keeps addresses in 32-bit numbers. With `FDNY_ORIGINAL` and `FDNY_TAS_HOOK` set as below, `cmake --build --preset replay-modern` plays the recorded game on it.

To make the zip:

    cmake --build --preset package

It is `build/modern/FDNY Firefighter.zip`. It has none of the game's files.

It only runs on Windows today. For Linux this is left:

- Assembler for Visual C++ in `modern/arc.cpp` and the engine's `bitmap_blitdata.c`, `list.c`, `Xform3d.c` and `tsc.c`
- File names in the game's code and data with `\` and without regard to case
- hltas built for 32-bit Linux

### Matching and plain

You need CMake 3.25 or later, Ninja, Python 3 (with the package `capstone` for the match table), Visual C++ .NET 2002 with the DirectX 8.1 SDK and the Platform SDK, and your own copy of the game (version 2.03). Set three environment variables, or put them in a `CMakeUserPresets.json`:

- `VC2002_ROOT`: the compiler's folder, with `bin`, `include` and `lib` in it
- `FDNY_ORIGINAL`: the folder with the original `FDNYFirefighter.exe`
- `FDNY_TAS_HOOK`: the `dinput8.dll` of fdny_tas, for the replays

Then:

    cmake --preset default
    cmake --build --preset default
    cmake --build --preset check
    cmake --build --preset replay

The first build command makes `FDNYFirefighter.exe`, `Genesis.dll` and `D3DDrv.dll` in `build/default/matching/`. `check` tells whether each function still compiles to the code it had when it was last compared with the original. `replay` plays a recorded game of 9,690 frames, without showing it, and compares each frame with the original's, and the pictures of 30 of them.

This is the matching build: it has our functions in the places of the original's. The compiler's library, the data and small functions that the compiler makes still come from your copy.

There is also a plain build, which has nothing of the original in it. The compiler's own linker puts the same objects together:

    cmake --build --preset plain
    cmake --build --preset replay-plain

It is in `build/default/plain/`. `D3DDrv.dll` goes into the game's `Drivers` folder.

The replays need fdny_tas 0.5.0 or later.

To play the plain build with fdny_tas, run `cmake --build --preset package-tas`. It makes `build/default/fdny_tas with plain game.zip` from the plain build and the release of fdny_tas that the submodule `external/fdny_tas` is at. `Start plain game.bat` in it tells fdny_tas where the functions are.

## Credits

The name F.D.N.Y. Firefighter: American Hero and its game assets (not shared here) are credited to its respective owners.

Our rebuilt code is licensed under MIT. Various third party libraries have other licenses that can be found under `external/`. The engine is Genesis3D by WildTangent and others. SDL by Sam Lantinga and others gives it a window, mouse and keyboard.
OpenAL Soft by Chris Robinson plays the sound (OpenAL32.dll; its source is at https://github.com/kcat/openal-soft), and
dr_mp3 by David Reid decodes the music. TheoraPlay by Ryan C. Gordon plays the movies, with Xiph.Org's Ogg, Vorbis and
Theora. hltas by Ivan Molodetskikh reads recorded runs. The launcher uses Dear ImGui by Omar Cornut.

Special thanks to Richard Franks who did a lot of the initial RE work on FDNY which helped kickstart this project.
