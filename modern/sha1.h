#pragma once
#include <cstdint>
#include <string>

class Sha1 {
public:
    void Add(const void* data, size_t size);
    bool AddFile(const std::string& path);
    std::string GetText();

private:
    uint32_t sum[5] = {0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, 0xc3d2e1f0};
    uint8_t block[64];
    uint64_t length = 0;
};

// The SHA-1 sum of a file, or "?"
std::string GetSha1(const std::string& path);
