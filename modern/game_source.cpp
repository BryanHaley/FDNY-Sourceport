#include "game_source.h"
#include "cabinet.h"
#include "md5.h"
#include "movie_patch.h"
#include <algorithm>
#include <cctype>
#include <fstream>
#include <system_error>

typedef std::vector<unsigned char> Bytes;

namespace fs = std::filesystem;

static bool IsSame(const std::string& a, const std::string& b)
{
    return a.size() == b.size()
        && std::equal(a.begin(), a.end(), b.begin(), [](unsigned char a, unsigned char b) { return tolower(a) == tolower(b); });
}

// Where one of the game's files is
static fs::path Join(const fs::path& folder, std::string name)
{
    std::replace(name.begin(), name.end(), '\\', '/');
    return folder / name;
}

static bool Exists(const fs::path& path)
{
    std::error_code error;
    return fs::exists(path, error);
}

class DiskFile : public Stream {
public:
    DiskFile(const fs::path& path) : file(path, std::ios_base::binary)
    {
        std::error_code error;
        size = IsOpen() ? fs::file_size(path, error) : 0;
    }
    bool IsOpen() const { return file.is_open(); }
    bool Read(uint64_t at, void* data, unsigned int count) override
    {
        file.clear();
        return file.seekg(at) && file.read((char*)data, count);
    }
    uint64_t size;

private:
    std::ifstream file;
};

static bool ReadWhole(const fs::path& path, Bytes& data)
{
    DiskFile file(path);
    if (!file.IsOpen() || file.size > 0x40000000)
        return false;
    data.resize((size_t)file.size);
    return data.empty() || file.Read(0, data.data(), (unsigned int)data.size());
}

// A disc image: the files in its first folder (ISO 9660)
class DiscImage {
public:
    bool Open(const fs::path& path)
    {
        file.reset(new DiskFile(path));
        // Either only the data of each sector, or everything that is on the disc
        static const struct {
            unsigned int size, start;
        } shapes[] = { { 2048, 0 }, { 2352, 16 }, { 2352, 24 }, { 2336, 8 }, { 2448, 16 } };
        unsigned char volume[2048];
        for (auto& shape : shapes) {
            sectorSize = shape.size;
            sectorStart = shape.start;
            if (ReadSectors(16, volume, 1) && !memcmp(volume + 1, "CD001", 5)) {
                rootAt = *(unsigned int*)(volume + 156 + 2);
                rootSize = *(unsigned int*)(volume + 156 + 10);
                return true;
            }
        }
        return false;
    }

    bool Find(const std::string& name, unsigned int& at, unsigned int& size)
    {
        if (rootSize > 0x100000)
            return false;
        Bytes folder((rootSize + 2047) / 2048 * 2048);
        if (folder.empty() || !ReadSectors(rootAt, folder.data(), (unsigned int)folder.size() / 2048))
            return false;
        for (size_t i = 0; i + 33 < folder.size();) {
            unsigned int length = folder[i];
            if (!length) {
                i = (i / 2048 + 1) * 2048;
                continue;
            }
            std::string found((const char*)&folder[i + 33], (std::min)((size_t)folder[i + 32], folder.size() - i - 33));
            found = found.substr(0, found.find(';'));
            if (IsSame(found, name)) {
                at = *(unsigned int*)&folder[i + 2];
                size = *(unsigned int*)&folder[i + 10];
                return true;
            }
            i += length;
        }
        return false;
    }

    bool ReadSectors(unsigned int first, void* data, unsigned int count)
    {
        if (sectorSize == 2048)
            return file->Read((uint64_t)first * 2048, data, count * 2048);
        const unsigned int MOST = 256;
        Bytes raw(MOST * sectorSize);
        unsigned char* out = (unsigned char*)data;
        while (count) {
            unsigned int now = (std::min)(count, MOST);
            if (!file->Read((uint64_t)first * sectorSize, raw.data(), now * sectorSize - (sectorSize - sectorStart - 2048)))
                return false;
            for (unsigned int i = 0; i < now; i++, out += 2048)
                memcpy(out, &raw[i * sectorSize + sectorStart], 2048);
            first += now;
            count -= now;
        }
        return true;
    }

private:
    std::unique_ptr<DiskFile> file;
    unsigned int sectorSize = 0, sectorStart = 0, rootAt = 0, rootSize = 0;
};

class ImagePart : public Stream {
public:
    ImagePart(std::shared_ptr<DiscImage> image, unsigned int sector, unsigned int size) : image(image), sector(sector), size(size) {}
    bool Read(uint64_t at, void* data, unsigned int count) override
    {
        if (at > size || count > size - at)
            return false;
        unsigned int skip = (unsigned int)(at % 2048);
        Bytes sectors((skip + count + 2047) / 2048 * 2048);
        if (sectors.empty())
            return true;
        if (!image->ReadSectors(sector + (unsigned int)(at / 2048), sectors.data(), (unsigned int)sectors.size() / 2048))
            return false;
        memcpy(data, &sectors[skip], count);
        return true;
    }

private:
    std::shared_ptr<DiscImage> image;
    unsigned int sector, size;
};

class DiscSource : public GameSource {
public:
    bool Read(const GameFile& file, Bytes& data) override { return cabinet.Read(file.path, data); }
    Cabinet cabinet;
};

class InstalledSource : public GameSource {
public:
    InstalledSource(const fs::path& folder) : folder(folder) {}
    bool Read(const GameFile& file, Bytes& data) override { return ReadWhole(Join(folder, file.path), data); }

private:
    fs::path folder;
};

// The image that a .cue file is about
static fs::path ImageOfCue(const fs::path& path)
{
    Bytes data;
    if (!ReadWhole(path, data))
        return path;
    std::string text(data.begin(), data.end());
    size_t start = text.find('"'), end = start == std::string::npos ? start : text.find('"', start + 1);
    if (end == std::string::npos)
        return path;
    std::string name = text.substr(start + 1, end - start - 1);
    fs::path image = path.parent_path() / name;
    return Exists(image) ? image : fs::path(path).replace_extension(".bin");
}

std::unique_ptr<GameSource> OpenGameSource(const fs::path& path, std::string& problem)
{
    problem.clear();
    std::unique_ptr<DiscSource> disc(new DiscSource);
    Bytes header;
    std::vector<std::unique_ptr<Stream>> volumes;
    if (!Exists(path)) {
        problem = "That can't be opened.";
        return nullptr;
    }
    std::error_code error;
    if (fs::is_directory(path, error)) {
        if (ReadWhole(Join(path, "data1.hdr"), header)) {
            for (int i = 1; Exists(Join(path, "data" + std::to_string(i) + ".cab")); i++)
                volumes.emplace_back(new DiskFile(Join(path, "data" + std::to_string(i) + ".cab")));
        } else if (Exists(Join(path, "texture.dat")) && Exists(Join(path, "Data"))) {
            if (const GameFile* missing = FindMissingFile(path)) {
                problem = std::string("That copy of the game isn't complete: ") + missing->path + " is missing.";
                return nullptr;
            }
            return std::unique_ptr<GameSource>(new InstalledSource(path));
        } else {
            problem = "The game isn't in that folder.";
            return nullptr;
        }
    } else {
        bool cue = IsSame(path.extension().string(), ".cue");
        std::shared_ptr<DiscImage> image(new DiscImage);
        if (!image->Open(cue ? ImageOfCue(path) : path)) {
            problem = "That isn't a disc image this can read. It has to be an ISO, or a BIN with its CUE.";
            return nullptr;
        }
        unsigned int at, size;
        if (image->Find("data1.hdr", at, size) && size < 0x1000000) {
            header.resize(size);
            if (!ImagePart(image, at, size).Read(0, header.data(), size))
                header.clear();
        }
        for (int i = 1; image->Find("data" + std::to_string(i) + ".cab", at, size); i++)
            volumes.emplace_back(new ImagePart(image, at, size));
        if (header.empty()) {
            problem = "That's the image of another disc.";
            return nullptr;
        }
    }
    Bytes test;
    if (!disc->cabinet.Open(header, std::move(volumes)) || !disc->cabinet.Read("texture.dat", test)) {
        problem = "That's the disc of another game, or it's damaged.";
        return nullptr;
    }
    return disc;
}

const GameFile* FindMissingFile(const fs::path& folder)
{
    for (int i = 0; i < gameFileCount; i++) {
        // The game writes this one itself
        if (!IsSame(gameFiles[i].path, "FDNYFireFighter.cfg") && !Exists(Join(folder, gameFiles[i].path)))
            return &gameFiles[i];
    }
    return NULL;
}

// Under another name until it is complete, so that a file that is there is a whole one
static bool WriteWhole(const fs::path& path, const Bytes& data)
{
    std::error_code error;
    fs::create_directories(path.parent_path(), error);
    fs::path part = path;
    part += ".part";
    std::ofstream file(part, std::ios_base::binary);
    file.write((const char*)data.data(), data.size());
    file.close();
    if (!file.fail())
        fs::rename(part, path, error);
    if (!file.fail() && !error)
        return true;
    fs::remove(part, error);
    return false;
}

static std::string GetWriteProblem(const fs::path& folder, size_t size)
{
    std::error_code error;
    fs::space_info space = fs::space(folder, error);
    return !error && space.available < size ? "The disk is full."
                                            : "This folder can't be written to. Move the game to another one, such as Documents.";
}

// The movie from the disc's one and our patch, or as it is in another folder of this version
static bool GetMovie(GameSource& source, const fs::path& folder, const MoviePatch& movie, Bytes& data)
{
    Bytes original;
    if (source.Read(movie.original, original) && ReadWhole(Join(folder, movie.patch), data) && ApplyMoviePatch(movie, original, data))
        return true;
    return source.Read(movie.movie, data) && GetMd5(data.data(), data.size()) == movie.movie.md5;
}

static bool IsOfSmallEdition(const char* path, const Bytes& data)
{
    std::string md5 = GetMd5(data.data(), data.size());
    for (int i = 0; i < smallEditionFileCount; i++) {
        if (IsSame(smallEditionFiles[i].path, path))
            return md5 == smallEditionFiles[i].md5;
    }
    return false;
}

// Whether the movie is only a black picture there. The game does without it.
static bool IsPlaceholder(GameSource& source, const MoviePatch& movie)
{
    Bytes data;
    return source.Read(movie.original, data) && IsOfSmallEdition(movie.original.path, data);
}

CopyResult CopyGame(GameSource& source, const fs::path& folder, const std::function<bool(float)>& progress)
{
    CopyResult result;
    double total = 0, done = 0;
    for (int i = 0; i < gameFileCount; i++)
        total += gameFiles[i].size;
    for (const MoviePatch& movie : moviePatches)
        total += movie.original.size;
    // First, as the game is taken to be complete when all its files are there. It can do without movies.
    for (const MoviePatch& movie : moviePatches) {
        fs::path path = Join(folder, movie.movie.path);
        if (!progress((float)(done / total)))
            return result.problem = "Stopped.", result;
        done += movie.original.size;
        if (Exists(path))
            continue;
        Bytes data;
        if (!GetMovie(source, folder, movie, data))
            result.noMovies += !IsPlaceholder(source, movie);
        else if (!WriteWhole(path, data))
            return result.problem = GetWriteProblem(folder, data.size()), result;
    }
    for (int i = 0; i < gameFileCount; i++) {
        const GameFile& file = gameFiles[i];
        fs::path path = Join(folder, file.path);
        if (!progress((float)(done / total)))
            return result.problem = "Stopped.", result;
        done += file.size;
        if (Exists(path))
            continue;
        Bytes data;
        bool settings = IsSame(file.path, "FDNYFireFighter.cfg");
        if (!source.Read(file, data)) {
            if (settings)
                continue;
            return result.problem = std::string(file.path) + " can't be read.", result;
        }
        if (!settings && GetMd5(data.data(), data.size()) != file.md5 && !IsOfSmallEdition(file.path, data))
            result.different++;
        if (!WriteWhole(path, data))
            return result.problem = GetWriteProblem(folder, data.size()), result;
    }
    std::error_code error;
    fs::create_directories(folder / "Saves", error);
    progress(1.0f);
    return result;
}
