#include "sha1.h"
#include <cstdio>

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

void Sha1::Add(const void* data, size_t size)
{
    const uint8_t* bytes = (const uint8_t*)data;
    for (size_t i = 0; i < size; i++) {
        block[length++ % sizeof(block)] = bytes[i];
        if (length % sizeof(block) == 0)
            AddBlock(sum, block);
    }
}

bool Sha1::AddFile(const std::string& path)
{
    FILE* file = fopen(path.c_str(), "rb");
    if (!file)
        return false;
    uint8_t part[4096];
    while (size_t size = fread(part, 1, sizeof(part), file))
        Add(part, size);
    fclose(file);
    return true;
}

std::string Sha1::GetText()
{
    const uint64_t bits = length * 8;
    const uint8_t mark = 0x80, zero = 0;
    Add(&mark, 1);
    while (length % sizeof(block) != sizeof(block) - sizeof(bits))
        Add(&zero, 1);
    uint8_t end[sizeof(bits)];
    for (int i = 0; i < 8; i++)
        end[7 - i] = (uint8_t)(bits >> i * 8);
    Add(end, sizeof(end));
    char text[41];
    for (int i = 0; i < 5; i++)
        snprintf(text + i * 8, 9, "%08x", sum[i]);
    return text;
}

std::string GetSha1(const std::string& path)
{
    Sha1 sha;
    return sha.AddFile(path) ? sha.GetText() : "?";
}
