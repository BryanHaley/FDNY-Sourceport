#include "movie_patch.h"
#include "md5.h"

const MoviePatch moviePatches[moviePatchCount] = {
    {{"Data\\Movies\\ActiValue.avi", 2259968, "4c61f1d071bd0e157894ddbbdee18adf"},
        {"Movies\\ActiValue.ogv", 825589, "75fa554aad8fe3780985aab01ef7bdf0"}, "Movies\\ActiValue.patch"},
    {{"Data\\Movies\\Mekada.avi", 2158994, "b0a8802305c32d4e7ac3926caf5c5c06"},
        {"Movies\\Mekada.ogv", 714895, "2a7848919b36588d0af8a94e08b040bf"}, "Movies\\Mekada.patch"},
    {{"Data\\Movies\\End.avi", 13153898, "0b6260b93483b166a952ab9c9d1ded1d"},
        {"Movies\\End.ogv", 6928157, "fc9b32d459c552a8109441d18372c7c0"}, "Movies\\End.patch"},
};

typedef std::vector<unsigned char> Bytes;

static bool IsFile(const Bytes& data, const GameFile& file)
{
    return data.size() == file.size && GetMd5(data.data(), data.size()) == file.md5;
}

// The two files have no bytes in common to leave out, as they are packed in different ways. So the patch has as many as the movie,
// each changed by a mask. Every byte of the original goes into the mask. tools/movie_patch.py does the same.
bool ApplyMoviePatch(const MoviePatch& movie, const Bytes& original, Bytes& patch)
{
    if (!IsFile(original, movie.original) || patch.size() != movie.movie.size)
        return false;
    const size_t BLOCK = 16;
    uint64_t blocks = (patch.size() + BLOCK - 1) / BLOCK;
    Md5 mask = GetMd5Bytes(original.data(), original.size());
    Bytes mixed;
    for (uint64_t i = 0; i < blocks; i++) {
        mixed.assign(mask.begin(), mask.end());
        mixed.insert(mixed.end(), original.begin() + (size_t)(i * original.size() / blocks),
            original.begin() + (size_t)((i + 1) * original.size() / blocks));
        mask = GetMd5Bytes(mixed.data(), mixed.size());
        for (size_t j = 0, at = (size_t)i * BLOCK; j < BLOCK && at + j < patch.size(); j++)
            patch[at + j] ^= mask[j];
    }
    return IsFile(patch, movie.movie);
}
