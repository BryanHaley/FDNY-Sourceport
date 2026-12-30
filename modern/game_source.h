// Where the player's copy of the game is: its disc, an image of it, a copy of either in a folder, or the installed game.
#pragma once
#include <cstdint>
#include <filesystem>
#include <functional>
#include <memory>
#include <string>
#include <vector>

struct GameFile {
    const char* path; // from the game's folder
    unsigned int size;
    const char* md5;
};

// Every file of the game that isn't built from source here, as it is on the disc
extern const GameFile gameFiles[];
extern const int gameFileCount;
extern const GameFile smallEditionFiles[];
extern const int smallEditionFileCount;

// Bytes that can be read at any place
class Stream {
public:
    virtual ~Stream() {}
    virtual bool Read(uint64_t at, void* data, unsigned int size) = 0;
};

class GameSource {
public:
    virtual ~GameSource() {}
    // The whole file, or false
    virtual bool Read(const GameFile& file, std::vector<unsigned char>& data) = 0;
};

// Takes a folder, a drive or an image file. Gives nothing, and says why, when there's no game in it.
std::unique_ptr<GameSource> OpenGameSource(const std::filesystem::path& path, std::string& problem);

// The first file of the game that is missing in a folder, or NULL
const GameFile* FindMissingFile(const std::filesystem::path& folder);

struct CopyResult {
    std::string problem; // empty when all files are there
    int different = 0;   // files that aren't as in any edition we know
    int noMovies = 0;    // movies that couldn't be made
};

// Puts all files that are missing into a folder. Progress gets the part done, and stops the work by returning false.
CopyResult CopyGame(GameSource& source, const std::filesystem::path& folder, const std::function<bool(float)>& progress);
