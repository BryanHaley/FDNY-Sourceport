# FDNY Sourceport

The source of FDNY Firefighter: American Hero, decompiled and written by hand as C++, with the Genesis3D engine it uses.

- `fdny/`: the game
- `genesis3d/`: the engine (submodule)
- `modern/`: what only the version for today's computers has
- `external/`: other people's code
- `names.csv`: the address of each function in the original exe; those of the engine are in `tests/`
- `tools/`, `tests/`: put the exe together and compare it with the original

## Playing

Take the modern build's zip (see [Building](#building)) and unpack it into a folder you can write to. Start `FDNYFirefighter.exe`. The first time, it asks for your own copy of the game:

- the CD,
- an image of it (ISO, or BIN with its CUE), or
- a folder with the files of the CD or the installed game.

It unpacks the files and checks each against the disc's. Then choose how to show the game: borderless, in a window or in full screen. Alt+Enter switches while you play. Hold Shift while the game starts to see these choices again.

### Display

F10 opens these settings while you play, and so does Display in the game's options. The launcher has them too. They show at once and are kept in `FDNYFirefighter.ini`.

- **Screen**: borderless, a window or full screen, with the resolution of the last two. The window can have any size and shape.
- **Field of view**: 71 degrees is the original's. It counts across a 4:3 screen: a wider window shows more at the sides, and a taller one more above and below.
- **3D resolution**: of the view alone, from 25% to 200% of the window's. The HUD stays sharp.
- **HUD size**: down to half. Each part stays in its corner.
- **Vsync** and **raw mouse input**.

Menus and movies are 4:3 pictures, so they get black bars on two sides in other shapes. With `MenusFit=0` in the file the menus are as small as in the original.

None of this changes what happens in the game: recorded runs play the same with any settings.

### Speedrunning options

The launcher has the two rules that FDNY's speedrunners play with. Both are off at first, and are kept in `FDNYFirefighter.ini`.

- **Survivors always in the same places**: each mission has its survivors in the places that the runners agreed on, instead of random ones.
- **Skip the hose missions**: the four missions with the fire engine are left out. A saved career goes on at the same mission with or without them.

A recording keeps the rules it was made with. It plays the same whatever is chosen here.

It needs Windows 10 or later and a graphics card with OpenGL 3.3. Nothing has to be installed.

### Tool-assisted runs

The modern build records and plays `.fdnytas` files, the format of fdny_tas. The same file gives the same run here and in the original with fdny_tas.

- F11 starts the game again and records everything you do. F11 again stops. A red dot and the number of frames are in the upper right corner while it records.
- F12 opens the menu of recordings. Choose one of yours or another file, and it plays. Export saves one as a zip, with all that another copy of the game needs to play it, Import adds such a zip, and Delete asks first. While it does, the menu is a bar to pause, go one frame ahead, change the speed, restart or stop. The keys for all this can be changed there too.
- F9 plays `tas/run.fdnytas`, or the last recording if there is no such file. A file dropped on `FDNYFirefighter.exe` is played too.
- F5 pauses, F6 goes one frame ahead, F7 goes on. F8 is as fast as possible while you hold it. F1, F2 and F3 switch between normal speed and 2, 5 and 10 times as fast.

Each recording has a folder in `tas/recordings`, named after the time and a random number, such as `20261003_134526_DEADBEEF`. The script, the state of the game after each frame, the saved games it starts with and the settings are in it: all that another copy of the game needs to play it. It is written while you play, so nothing is lost if the game is closed.

`fdnytas.ini` has more settings. Your saved games aren't touched: a run has its own.

### What differs from the original

The modern build plays as the original does: the replay below gives the same result in every frame. These things differ:

- It uses [SDL 3](https://libsdl.org) for its window, mouse, keyboard and time, and draws with OpenGL 3.3 instead of Direct3D. The launcher and the game share one window.
- The picture can have any size and shape, with the settings [above](#display). The settings of the screen replace the video driver and resolution in the options.
- [OpenAL Soft](https://openal-soft.org) plays the sound instead of FMOD, as loud and from the same side as FMOD did. FMOD mixed at 22,050 Hz with a simple conversion, which made high tones harsher or duller. Here they are clean.
- It can run in a window, and leaves the mouse and keyboard alone while you use another program.
- The disc's three movies are converted to Ogg Theora, and TheoraPlay plays them in the game's window. Any key skips them. Neither the repository nor the zip has the movies: `modern/movies` has patches that turn your disc's movies into the converted ones when the game's files are copied. Without the disc's movies they are of no use. `tools/movie_patch.py` makes them.
- Memory that the original read without setting it is zero. So a few things that were left to chance are now always the same.
- Three faults of the engine are gone: it hung when a light was black, and drew wrong shadows and blended light maps in cases that this game's levels don't have.
- The picture has 8 bits per colour, where the original's had 5. Fewer than 1% of the pixels are off by more than 8 of 255.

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

### Releases

Pushing a version tag, such as `v0.1.0`, makes a GitHub release with the modern build. A tag such as `v0.1.0-beta` makes a pre-release. The workflow `Release` can also be started by hand; then the zip is at the end of the run's page.

## Credits

Many names come from RichardFranksComputer's work on the game.
