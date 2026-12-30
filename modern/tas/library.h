// The recordings on the disk: finds, deletes, packs and unpacks them
#pragma once
#include <filesystem>
#include <string>
#include <vector>

namespace tas::library {

struct Recording {
    std::string path, name, date;
    std::filesystem::file_time_type time;
};

// The newest first
std::vector<Recording> Find();

// These give what went wrong, if anything
std::string Delete(const Recording& recording);
// With all that another copy of the game needs to play it
std::string Export(const Recording& recording, const std::string& zip);
// name is the new recording's, or that of the same one if it was here before
std::string Import(const std::string& zip, std::string& name);

}
