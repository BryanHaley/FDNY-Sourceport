#pragma once
#include <array>
#include <string>

typedef std::array<unsigned char, 16> Md5;

Md5 GetMd5Bytes(const unsigned char* data, size_t size);

// The MD5 sum in hexadecimal
std::string GetMd5(const unsigned char* data, size_t size);
