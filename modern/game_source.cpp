#include "game_source.h"
#include "cabinet.h"
#include <windows.h>
#include <bcrypt.h>
#include <algorithm>

typedef std::vector<unsigned char> Bytes;

static std::wstring Wide(const std::string& text)
{
    return std::wstring(text.begin(), text.end()); // the game's names are plain ASCII
}

static std::wstring Join(const std::wstring& folder, const std::wstring& name)
{
    return folder.empty() || folder.back() == L'\\' ? folder + name : folder + L"\\" + name;
}

static std::string Md5(const Bytes& data)
{
    unsigned char sum[16] = {};
    unsigned char none = 0;
    BCryptHash(BCRYPT_MD5_ALG_HANDLE, NULL, 0, data.empty() ? &none : const_cast<unsigned char*>(data.data()), (ULONG)data.size(), sum,
        sizeof(sum));
    std::string text;
    for (unsigned char byte : sum) {
        text += "0123456789abcdef"[byte >> 4];
        text += "0123456789abcdef"[byte & 15];
    }
    return text;
}

class DiskFile : public Stream {
public:
    DiskFile(const std::wstring& path)
    {
        file = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, NULL);
        LARGE_INTEGER length = {};
        if (IsOpen())
            GetFileSizeEx(file, &length);
        size = length.QuadPart;
    }
    ~DiskFile()
    {
        if (IsOpen())
            CloseHandle(file);
    }
    bool IsOpen() const { return file != INVALID_HANDLE_VALUE; }
    bool Read(unsigned __int64 at, void* data, unsigned int count) override
    {
        LARGE_INTEGER place;
        place.QuadPart = at;
        DWORD done = 0;
        return IsOpen() && SetFilePointerEx(file, place, NULL, FILE_BEGIN) && ReadFile(file, data, count, &done, NULL) && done == count;
    }
    unsigned __int64 size;

private:
    HANDLE file;
};

static bool ReadWhole(const std::wstring& path, Bytes& data)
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
    bool Open(const std::wstring& path)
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
            if (!_stricmp(found.c_str(), name.c_str())) {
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
            return file->Read((unsigned __int64)first * 2048, data, count * 2048);
        const unsigned int MOST = 256;
        Bytes raw(MOST * sectorSize);
        unsigned char* out = (unsigned char*)data;
        while (count) {
            unsigned int now = (std::min)(count, MOST);
            if (!file->Read((unsigned __int64)first * sectorSize, raw.data(), now * sectorSize - (sectorSize - sectorStart - 2048)))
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
    bool Read(unsigned __int64 at, void* data, unsigned int count) override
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
    InstalledSource(const std::wstring& folder) : folder(folder) {}
    bool Read(const GameFile& file, Bytes& data) override { return ReadWhole(Join(folder, Wide(file.path)), data); }

private:
    std::wstring folder;
};

static bool Exists(const std::wstring& path)
{
    return GetFileAttributesW(path.c_str()) != INVALID_FILE_ATTRIBUTES;
}

// The image that a .cue file is about
static std::wstring ImageOfCue(const std::wstring& path)
{
    Bytes data;
    if (!ReadWhole(path, data))
        return path;
    std::string text(data.begin(), data.end());
    size_t start = text.find('"'), end = start == std::string::npos ? start : text.find('"', start + 1);
    if (end == std::string::npos)
        return path;
    std::string name = text.substr(start + 1, end - start - 1);
    wchar_t wide[MAX_PATH] = {};
    MultiByteToWideChar(CP_ACP, 0, name.c_str(), -1, wide, MAX_PATH);
    std::wstring folder = path.substr(0, path.find_last_of(L"\\/") + 1);
    return Exists(folder + wide) ? folder + wide : path.substr(0, path.rfind(L'.')) + L".bin";
}

std::unique_ptr<GameSource> OpenGameSource(const std::wstring& path, std::string& problem)
{
    problem.clear();
    std::unique_ptr<DiscSource> disc(new DiscSource);
    Bytes header;
    std::vector<std::unique_ptr<Stream>> volumes;
    DWORD attributes = GetFileAttributesW(path.c_str());
    if (attributes == INVALID_FILE_ATTRIBUTES) {
        problem = "That can't be opened.";
        return nullptr;
    }
    if (attributes & FILE_ATTRIBUTE_DIRECTORY) {
        if (ReadWhole(Join(path, L"data1.hdr"), header)) {
            for (int i = 1; Exists(Join(path, L"data" + std::to_wstring(i) + L".cab")); i++)
                volumes.emplace_back(new DiskFile(Join(path, L"data" + std::to_wstring(i) + L".cab")));
        } else if (Exists(Join(path, L"texture.dat")) && Exists(Join(path, L"Data"))) {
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
        bool cue = path.size() > 4 && !_wcsicmp(path.c_str() + path.size() - 4, L".cue");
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

const GameFile* FindMissingFile(const std::wstring& folder)
{
    for (int i = 0; i < gameFileCount; i++) {
        // The game writes this one itself
        if (_stricmp(gameFiles[i].path, "FDNYFireFighter.cfg") && !Exists(Join(folder, Wide(gameFiles[i].path))))
            return &gameFiles[i];
    }
    return NULL;
}

// Under another name until it is complete, so that a file that is there is a whole one
static bool WriteWhole(const std::wstring& path, const Bytes& data)
{
    for (size_t i = path.find(L'\\', 3); i != std::wstring::npos; i = path.find(L'\\', i + 1))
        CreateDirectoryW(path.substr(0, i).c_str(), NULL);
    std::wstring part = path + L".part";
    HANDLE file = CreateFileW(part.c_str(), GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (file == INVALID_HANDLE_VALUE)
        return false;
    DWORD done = 0;
    bool fine = data.empty() || WriteFile(file, data.data(), (DWORD)data.size(), &done, NULL) && done == data.size();
    CloseHandle(file);
    if (fine && MoveFileExW(part.c_str(), path.c_str(), MOVEFILE_REPLACE_EXISTING))
        return true;
    DeleteFileW(part.c_str());
    return false;
}

CopyResult CopyGame(GameSource& source, const std::wstring& folder, const std::function<bool(float)>& progress)
{
    CopyResult result;
    double total = 0, done = 0;
    for (int i = 0; i < gameFileCount; i++)
        total += gameFiles[i].size;
    for (int i = 0; i < gameFileCount; i++) {
        const GameFile& file = gameFiles[i];
        std::wstring path = Join(folder, Wide(file.path));
        if (!progress((float)(done / total)))
            return result.problem = "Stopped.", result;
        done += file.size;
        if (Exists(path))
            continue;
        Bytes data;
        bool settings = !_stricmp(file.path, "FDNYFireFighter.cfg");
        if (!source.Read(file, data)) {
            if (settings)
                continue;
            return result.problem = std::string(file.path) + " can't be read.", result;
        }
        if (!settings && Md5(data) != file.md5)
            result.different++;
        if (!WriteWhole(path, data)) {
            result.problem = GetLastError() == ERROR_DISK_FULL ? "The disk is full."
                                                              : "This folder can't be written to. Move the game to another one, such as Documents.";
            return result;
        }
    }
    CreateDirectoryW(Join(folder, L"Saves").c_str(), NULL);
    progress(1.0f);
    return result;
}
