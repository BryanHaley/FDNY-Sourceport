# FDNY Sourceport

The source of FDNY Firefighter: American Hero, decompiled and written by hand as C++, with the Genesis3D engine it uses.

- `fdny/`: the game
- `genesis3d/`: the engine (submodule)
- `modern/`: what only the version for today's Windows has
- `external/`: other people's code
- `names.csv`: the address of each function in the original exe; those of the engine are in `tests/`
- `tools/`, `tests/`: put the exe together and compare it with the original

## Playing

Take the modern build's zip (see [Building](#building)) and unpack it into a folder you can write to. Start `FDNYFirefighter.exe`. The first time, it asks for your own copy of the game:

- the CD,
- an image of it (ISO, or BIN with its CUE), or
- a folder with the files of the CD or the installed game.

It unpacks the files and checks each against the disc's. Then choose between full screen and a window. Alt+Enter switches while you play. Hold Shift while the game starts to see these choices again.

It needs Windows 10 or later and a graphics card with Direct3D 11. Nothing has to be installed.

### What differs from the original

The modern build plays as the original does: the replay below gives the same result in every frame. These things differ:

- It is drawn by [dgVoodoo 2](https://dege.freeweb.hu), at your screen's resolution unless you turn that off. The shape stays 4:3.
- It can run in a window, and leaves the mouse and keyboard alone while you use another program.
- Movies keep their shape on wide screens. The publisher's logo movie is skipped, because Windows no longer has the decoder it needs.
- Memory that the original read without setting it is zero. So a few things that were left to chance are now always the same.
- Three faults of the engine are gone: it hung when a light was black, and drew wrong shadows and blended light maps in cases that this game's levels don't have.
- Pictures can differ by one step of brightness in a few pixels.

## Match with the original

<!-- match: written by tools/match.py -->
| | Total match | Functions that match exactly | |
|---|---|---|---|
| D3DDrv.dll | 99.1% | 96.1% | 172 of 179 |
| Genesis.dll | 99.8% | 98.5% | 1,423 of 1,444 |
| FDNYFirefighter.exe | 91.2% | 86.1% | 2,790 of 3,242 |
| **All three** | 93.9% | 90.1% | 4,385 of 4,865 |
<!-- /match -->

Total match is how much of the original's code ours is the same as, by size. A function that isn't exact counts for the part of its instructions that is the same, and one without source here counts as nothing. The compiler's library isn't counted. The figure for each function is in `tests/`.

The engine's source started as a later version than the game's. It has been brought back to the version FDNY used, under `GENESIS_FDNY_MATCHING`. What of that changes how the game behaves is also under `GENESIS_FDNY_BEHAVIOR`, for the modern build.

`cmake --build --preset match` updates this table. Run it before each commit.

## Building

The same source builds three ways:

| | How | Result |
|---|---|---|
| **Matching** (the default) | Visual C++ .NET 2002, and our own linker script | Each function is where the original had it |
| **Plain** | Visual C++ .NET 2002 and its linker | Behaves the same, with nothing of the original in it |
| **Modern** | Visual Studio 2026 | Behaves the same, for Windows 10 and later |

### Modern

You need the Visual Studio 2026 build tools with C++, and CMake 4.2 or later. In a clone made with `--recursive`:

    cmake --preset modern
    cmake --build --preset modern

This makes `FDNYFirefighter.exe`, `Genesis.dll` and `D3DDrv.dll` in `build/modern/bin/Release/`. It's a 32-bit program, because the game keeps addresses in 32-bit numbers. With `FDNY_ORIGINAL` and `FDNY_TAS_HOOK` set as below, `cmake --build --preset replay-modern` plays the recorded game on it.

To make the zip, set `DGVOODOO_ROOT` to a folder with the 32-bit `DDraw.dll` and `D3DImm.dll` of dgVoodoo 2 before the first command, and then:

    cmake --build --preset package

It is `build/modern/FDNY Firefighter.zip`. It has none of the game's files.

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

The replay needs fdny_tas with `tools/fdny_tas.patch` applied. The patch lets it play without a visible window or a sound card, play an exe that has none of the original's code, and save pictures.

## Credits

Many names come from RichardFranksComputer's work on the game.
