// Reads the InstallShield cabinets of the game's disc.
#pragma once
#include "game_source.h"

class Cabinet {
public:
    // The header (data1.hdr) and the volumes (data1.cab, data2.cab...)
    bool Open(const std::vector<unsigned char>& header, std::vector<std::unique_ptr<Stream>> volumes);
    bool Read(const std::string& path, std::vector<unsigned char>& data);

private:
    struct Entry {
        std::string path;
        unsigned int flags, size, packedSize, offset, volume, index;
    };

    bool ReadPacked(const Entry& entry, std::vector<unsigned char>& data);

    std::vector<Entry> entries;
    std::vector<std::unique_ptr<Stream>> volumes;
};
