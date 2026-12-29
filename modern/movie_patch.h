// The movies that Movies has patches for. Only somebody who has the disc's movies can make them.
#pragma once
#include "game_source.h"

struct MoviePatch {
    GameFile original; // on the disc
    GameFile movie;    // the same one, as Ogg Theora
    const char* patch;
};

const int moviePatchCount = 3;
extern const MoviePatch moviePatches[moviePatchCount];

// Turns a patch into the movie. False if the original isn't the disc's or the patch is damaged.
bool ApplyMoviePatch(const MoviePatch& movie, const std::vector<unsigned char>& original, std::vector<unsigned char>& patch);
