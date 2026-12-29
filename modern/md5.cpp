#include "md5.h"
#include <cmath>
#include <cstdint>
#include <cstring>

static uint32_t Turn(uint32_t value, int bits)
{
    return value << bits | value >> (32 - bits);
}

struct State {
    uint32_t a = 0x67452301, b = 0xefcdab89, c = 0x98badcfe, d = 0x10325476;

    void Add(const unsigned char* block)
    {
        static const int turns[4][4] = {{7, 12, 17, 22}, {5, 9, 14, 20}, {4, 11, 16, 23}, {6, 10, 15, 21}};
        static uint32_t sines[64];
        if (!sines[0]) {
            for (int i = 63; i >= 0; i--)
                sines[i] = (uint32_t)(int64_t)std::floor(std::fabs(std::sin(i + 1.0)) * 4294967296.0);
        }
        uint32_t words[16];
        memcpy(words, block, 64);
        State before = *this;
        for (int i = 0; i < 64; i++) {
            uint32_t mix;
            int word;
            switch (i / 16) {
            case 0:
                mix = b & c | ~b & d;
                word = i;
                break;
            case 1:
                mix = d & b | ~d & c;
                word = (5 * i + 1) % 16;
                break;
            case 2:
                mix = b ^ c ^ d;
                word = (3 * i + 5) % 16;
                break;
            default:
                mix = c ^ (b | ~d);
                word = 7 * i % 16;
            }
            uint32_t next = b + Turn(a + mix + sines[i] + words[word], turns[i / 16][i % 4]);
            a = d;
            d = c;
            c = b;
            b = next;
        }
        a += before.a;
        b += before.b;
        c += before.c;
        d += before.d;
    }
};

Md5 GetMd5Bytes(const unsigned char* data, size_t size)
{
    State state;
    size_t at = 0;
    for (; at + 64 <= size; at += 64)
        state.Add(data + at);
    unsigned char rest[128] = {};
    size_t left = size - at, length = left < 56 ? 64 : 128;
    if (left)
        memcpy(rest, data + at, left);
    rest[left] = 0x80;
    uint64_t bits = (uint64_t)size * 8;
    memcpy(rest + length - 8, &bits, 8);
    for (at = 0; at < length; at += 64)
        state.Add(rest + at);
    Md5 sum;
    memcpy(sum.data(), &state, sum.size());
    return sum;
}

std::string GetMd5(const unsigned char* data, size_t size)
{
    std::string text;
    for (unsigned char value : GetMd5Bytes(data, size)) {
        text += "0123456789abcdef"[value >> 4];
        text += "0123456789abcdef"[value & 15];
    }
    return text;
}
