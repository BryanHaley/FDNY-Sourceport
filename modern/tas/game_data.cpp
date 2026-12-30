// What tells whether two copies of the game have the same data, as fdny_tas calculates it
#include "../sha1.h"
#include "session.h"
#include <algorithm>
#include <filesystem>
#include <map>

namespace fs = std::filesystem;

// By their names in lower case
static std::map<std::string, fs::directory_entry> ListFiles(const char* folder)
{
    std::map<std::string, fs::directory_entry> files;
    std::error_code error;
    for (const fs::directory_entry& file : fs::directory_iterator(folder, error)) {
        std::string name = file.path().filename().string();
        std::transform(name.begin(), name.end(), name.begin(), [](unsigned char c) { return (char)tolower(c); });
        if (file.is_regular_file(error))
            files[name] = file;
    }
    return files;
}

std::string tas::GetDataSha1()
{
    static std::string text;
    if (!text.empty())
        return text;
    Sha1 sha;
    for (const auto& [name, file] : ListFiles("Data/ResDefs")) {
        sha.Add(name.data(), name.size());
        sha.AddFile(file.path().string());
    }
    for (const auto& [name, file] : ListFiles("Data/Maps")) {
        if (fs::path(name).extension() != ".bsp")
            continue;
        std::string line = name + " " + std::to_string(file.file_size()) + "\n";
        sha.Add(line.data(), line.size());
    }
    return text = sha.GetText();
}
