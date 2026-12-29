#include "sha1.h"
#include <cstdint>
#include <cstdio>
#include <cstring>

static uint32_t Rotate(uint32_t value, int bits)
{
    return value << bits | value >> (32 - bits);
}

static void AddBlock(uint32_t* sum, const uint8_t* block)
{
    uint32_t words[80];
    for (int i = 0; i < 16; i++)
        words[i] = block[i * 4] << 24 | block[i * 4 + 1] << 16 | block[i * 4 + 2] << 8 | block[i * 4 + 3];
    for (int i = 16; i < 80; i++)
        words[i] = Rotate(words[i - 3] ^ words[i - 8] ^ words[i - 14] ^ words[i - 16], 1);
    uint32_t a = sum[0], b = sum[1], c = sum[2], d = sum[3], e = sum[4];
    for (int i = 0; i < 80; i++) {
        uint32_t mixed = i < 20 ? (b & c | ~b & d) + 0x5a827999
            : i < 40            ? (b ^ c ^ d) + 0x6ed9eba1
            : i < 60            ? (b & c | b & d | c & d) + 0x8f1bbcdc
                                : (b ^ c ^ d) + 0xca62c1d6;
        uint32_t next = Rotate(a, 5) + mixed + e + words[i];
        e = d;
        d = c;
        c = Rotate(b, 30);
        b = a;
        a = next;
    }
    sum[0] += a;
    sum[1] += b;
    sum[2] += c;
    sum[3] += d;
    sum[4] += e;
}

std::string GetSha1(const std::string& path)
{
    FILE* file = fopen(path.c_str(), "rb");
    if (!file)
        return "?";
    uint32_t sum[5] = {0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, 0xc3d2e1f0};
    uint8_t block[128];
    uint64_t length = 0;
    size_t size;
    while ((size = fread(block, 1, 64, file)) == 64) {
        AddBlock(sum, block);
        length += size;
    }
    fclose(file);
    length = (length + size) * 8;
    size_t end = size < 56 ? 64 : 128;
    memset(block + size, 0, end - size);
    block[size] = 0x80;
    for (int i = 0; i < 8; i++)
        block[end - 1 - i] = (uint8_t)(length >> i * 8);
    AddBlock(sum, block);
    if (end == 128)
        AddBlock(sum, block + 64);
    char text[41];
    for (int i = 0; i < 5; i++)
        snprintf(text + i * 8, 9, "%08x", sum[i]);
    return text;
}
