// The game's own functions for files, on top of the C++ library
#include "../fdny/FileTools.h"
#include "../fdny/Regions.h"
#include <SDL3/SDL.h>
#include <algorithm>
#include <filesystem>
#include <string>

namespace fs = std::filesystem;

bool IsFileNewer(const char* a, const char* b)
{
    std::error_code error;
    fs::file_time_type timeA = fs::last_write_time(a, error), timeB = fs::last_write_time(b, error);
    return timeA > timeB;
}

bool FileExists(String path)
{
    std::error_code error;
    return fs::exists(path.Text(), error);
}

bool CreateFolders(String path)
{
    std::error_code error;
    fs::create_directories(FolderOf(path).Text(), error);
    return !error;
}

String GetFolder(SystemFolder which)
{
    std::error_code error;
    if (which == programFolder)
        return AddSlash(SDL_GetBasePath(), '\\');
    if (which == currentFolder)
        return AddSlash(fs::current_path(error).string().c_str(), '\\');
    return "";
}

// Whether a name is one of a pattern like "*.act"
static bool IsLike(const char* name, const char* pattern)
{
    if (*pattern == '*')
        return IsLike(name, pattern + 1) || *name && IsLike(name + 1, pattern);
    if (!*pattern || !*name)
        return *pattern == *name;
    return (*pattern == '?' || CharsEqualIgnoreCase(*pattern, *name)) && IsLike(name + 1, pattern + 1);
}

void FindFiles(SArray<String>& found, const String& folder, const String& prefix, const String& pattern, bool deep)
{
    std::vector<std::string> files, folders;
    std::error_code error;
    for (auto& entry : fs::directory_iterator(folder.Text(), error))
        (entry.is_directory(error) ? folders : files).push_back(entry.path().filename().string());
    // Windows sorts them like this
    auto isBefore = [](const std::string& a, const std::string& b) { return SDL_strcasecmp(a.c_str(), b.c_str()) < 0; };
    std::sort(files.begin(), files.end(), isBefore);
    std::sort(folders.begin(), folders.end(), isBefore);
    for (const std::string& name : files) {
        if (pattern == "*.*" || IsLike(name.c_str(), pattern.Text()))
            found.Add(prefix + name.c_str());
    }
    for (const std::string& name : folders) {
        if (deep)
            FindFiles(found, folder + name.c_str() + '\\', prefix + name.c_str() + '\\', pattern, deep);
    }
}
