#include "cabinet.h"
#include <string.h>

// All numbers are little-endian, as this processor has them.
static const unsigned int CABINET_SIGNATURE = 0x28635349; // "ISc("

enum EntryFlags {
    ENTRY_SPLIT = 1, // over two volumes
    ENTRY_SCRAMBLED = 2,
    ENTRY_COMPRESSED = 4,
    ENTRY_NOT_THERE = 8,
};

// Where a volume has the pieces of files that don't fit in one
struct VolumeHeader {
    unsigned __int64 dataOffset;
    unsigned int firstFile, lastFile;
    unsigned __int64 firstOffset, firstSize, firstPackedSize;
    unsigned __int64 lastOffset, lastSize, lastPackedSize;
};
static const int VOLUME_HEADER_AT = 20;

// Unpacks "deflate" data (RFC 1951)
class Inflater {
public:
    Inflater(const unsigned char* data, unsigned int size, std::vector<unsigned char>& out) : at(data), end(data + size), out(out) {}

    bool Run()
    {
        size_t start = out.size();
        for (;;) {
            unsigned int last = Bits(1), kind = Bits(2);
            bool fine = kind == 0 ? Stored() : kind == 1 ? Fixed() : kind == 2 && Dynamic();
            if (!fine || bad)
                return false;
            if (last)
                return out.size() > start || !bad;
        }
    }

private:
    struct Codes {
        unsigned short counts[16];
        unsigned short symbols[288];

        void Build(const unsigned char* lengths, int count)
        {
            unsigned short offsets[16];
            memset(counts, 0, sizeof(counts));
            for (int i = 0; i < count; i++)
                counts[lengths[i]]++;
            counts[0] = 0;
            offsets[1] = 0;
            for (int i = 1; i < 15; i++)
                offsets[i + 1] = offsets[i] + counts[i];
            for (int i = 0; i < count; i++) {
                if (lengths[i])
                    symbols[offsets[lengths[i]]++] = (unsigned short)i;
            }
        }
    };

    unsigned int Bits(int count)
    {
        while (held < count) {
            if (at == end) {
                bad = true;
                return 0;
            }
            bits |= *at++ << held;
            held += 8;
        }
        unsigned int value = bits & ((1u << count) - 1);
        bits >>= count;
        held -= count;
        return value;
    }

    int Symbol(const Codes& codes)
    {
        int code = 0, first = 0, index = 0;
        for (int length = 1; length < 16; length++) {
            code |= Bits(1);
            int count = codes.counts[length];
            if (code - count < first)
                return codes.symbols[index + code - first];
            index += count;
            first = (first + count) << 1;
            code <<= 1;
        }
        bad = true;
        return 0;
    }

    bool Stored()
    {
        bits = held = 0;
        if (end - at < 4)
            return false;
        unsigned int size = at[0] | at[1] << 8;
        at += 4;
        if ((unsigned int)(end - at) < size)
            return false;
        out.insert(out.end(), at, at + size);
        at += size;
        return true;
    }

    bool Fixed()
    {
        unsigned char lengths[288];
        for (int i = 0; i < 288; i++)
            lengths[i] = i < 144 ? 8 : i < 256 ? 9 : i < 280 ? 7 : 8;
        Codes literals, distances;
        literals.Build(lengths, 288);
        memset(lengths, 5, 30);
        distances.Build(lengths, 30);
        return Compressed(literals, distances);
    }

    bool Dynamic()
    {
        static const unsigned char order[] = { 16, 17, 18, 0, 8, 7, 9, 6, 10, 5, 11, 4, 12, 3, 13, 2, 14, 1, 15 };
        int literalCount = Bits(5) + 257, distanceCount = Bits(5) + 1, lengthCount = Bits(4) + 4;
        unsigned char lengths[320] = {};
        for (int i = 0; i < lengthCount; i++)
            lengths[order[i]] = (unsigned char)Bits(3);
        Codes codes;
        codes.Build(lengths, 19);
        memset(lengths, 0, sizeof(lengths));
        for (int i = 0; i < literalCount + distanceCount && !bad;) {
            int symbol = Symbol(codes);
            if (symbol < 16) {
                lengths[i++] = (unsigned char)symbol;
                continue;
            }
            if (symbol == 16 && i == 0)
                return false;
            unsigned char length = symbol == 16 ? lengths[i - 1] : 0;
            int times = symbol == 16 ? 3 + Bits(2) : symbol == 17 ? 3 + Bits(3) : 11 + Bits(7);
            if (i + times > literalCount + distanceCount)
                return false;
            while (times--)
                lengths[i++] = length;
        }
        if (literalCount > 286)
            return false;
        Codes literals, distances;
        literals.Build(lengths, literalCount);
        distances.Build(lengths + literalCount, distanceCount);
        return Compressed(literals, distances);
    }

    bool Compressed(const Codes& literals, const Codes& distances)
    {
        static const unsigned short lengthBase[] = { 3, 4, 5, 6, 7, 8, 9, 10, 11, 13, 15, 17, 19, 23, 27, 31, 35, 43, 51, 59, 67, 83, 99,
            115, 131, 163, 195, 227, 258 };
        static const unsigned char lengthBits[] = { 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2, 2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 0 };
        static const unsigned short distanceBase[] = { 1, 2, 3, 4, 5, 7, 9, 13, 17, 25, 33, 49, 65, 97, 129, 193, 257, 385, 513, 769, 1025,
            1537, 2049, 3073, 4097, 6145, 8193, 12289, 16385, 24577 };
        static const unsigned char distanceBits[] = { 0, 0, 0, 0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12,
            12, 13, 13 };
        while (!bad) {
            int symbol = Symbol(literals);
            if (symbol < 256) {
                out.push_back((unsigned char)symbol);
            } else if (symbol == 256) {
                return !bad;
            } else {
                symbol -= 257;
                if (symbol >= 29)
                    return false;
                int length = lengthBase[symbol] + Bits(lengthBits[symbol]);
                symbol = Symbol(distances);
                if (symbol >= 30)
                    return false;
                size_t distance = distanceBase[symbol] + Bits(distanceBits[symbol]);
                if (distance > out.size())
                    return false;
                while (length--)
                    out.push_back(out[out.size() - distance]);
            }
        }
        return false;
    }

    const unsigned char *at, *end;
    std::vector<unsigned char>& out;
    unsigned int bits = 0;
    int held = 0;
    bool bad = false;
};

template<class T>
static T ReadAt(const std::vector<unsigned char>& data, size_t at)
{
    T value = {};
    if (at < data.size() && data.size() - at >= sizeof(T))
        memcpy(&value, &data[at], sizeof(T));
    return value;
}

static std::string TextAt(const std::vector<unsigned char>& data, size_t at)
{
    std::string text;
    while (at < data.size() && data[at])
        text += (char)data[at++];
    return text;
}

bool Cabinet::Open(const std::vector<unsigned char>& header, std::vector<std::unique_ptr<Stream>> newVolumes)
{
    entries.clear();
    volumes = std::move(newVolumes);
    if (ReadAt<unsigned int>(header, 0) != CABINET_SIGNATURE || (ReadAt<unsigned int>(header, 4) >> 12 & 15) != 6)
        return false;
    size_t descriptor = ReadAt<unsigned int>(header, 12);
    size_t table = descriptor + ReadAt<unsigned int>(header, descriptor + 0x0c);
    unsigned int folders = ReadAt<unsigned int>(header, descriptor + 0x1c);
    unsigned int files = ReadAt<unsigned int>(header, descriptor + 0x28);
    size_t fileTable = table + ReadAt<unsigned int>(header, descriptor + 0x2c);
    const int ROW = 87;
    if (files > header.size() / ROW)
        return false;
    for (unsigned int i = 0; i < files; i++) {
        size_t row = fileTable + ROW * i;
        Entry entry;
        entry.index = i;
        entry.flags = ReadAt<unsigned short>(header, row);
        entry.size = ReadAt<unsigned int>(header, row + 2);
        entry.packedSize = ReadAt<unsigned int>(header, row + 10);
        entry.offset = ReadAt<unsigned int>(header, row + 18);
        unsigned int name = ReadAt<unsigned int>(header, row + 58), folder = ReadAt<unsigned short>(header, row + 62);
        entry.volume = ReadAt<unsigned short>(header, row + 85);
        if (!name || folder >= folders || entry.flags & (ENTRY_NOT_THERE | ENTRY_SCRAMBLED))
            continue;
        entry.path = TextAt(header, table + ReadAt<unsigned int>(header, table + 4 * folder));
        if (!entry.path.empty())
            entry.path += '\\';
        entry.path += TextAt(header, table + name);
        entries.push_back(entry);
    }
    return !entries.empty();
}

bool Cabinet::ReadPacked(const Entry& entry, std::vector<unsigned char>& data)
{
    unsigned int size = entry.flags & ENTRY_COMPRESSED ? entry.packedSize : entry.size;
    const unsigned int MOST = 512 * 1024 * 1024;
    if (size > MOST || !entry.volume)
        return false;
    data.resize(size);
    unsigned int done = 0;
    for (unsigned int volume = entry.volume; done < size; volume++) {
        if (volume > volumes.size() || !volumes[volume - 1])
            return false;
        unsigned __int64 offset = entry.offset;
        unsigned __int64 part = size - done;
        if (entry.flags & ENTRY_SPLIT) {
            VolumeHeader header;
            if (!volumes[volume - 1]->Read(VOLUME_HEADER_AT, &header, sizeof(header)))
                return false;
            bool starts = !done && entry.index == header.lastFile;
            offset = starts ? header.lastOffset : header.firstOffset;
            part = entry.flags & ENTRY_COMPRESSED ? (starts ? header.lastPackedSize : header.firstPackedSize)
                                                  : (starts ? header.lastSize : header.firstSize);
            if (!part || part > size - done)
                return false;
        }
        if (!volumes[volume - 1]->Read(offset, &data[done], (unsigned int)part))
            return false;
        done += (unsigned int)part;
    }
    return true;
}

bool Cabinet::Read(const std::string& path, std::vector<unsigned char>& data)
{
    data.clear();
    for (const Entry& entry : entries) {
        if (_stricmp(entry.path.c_str(), path.c_str()))
            continue;
        std::vector<unsigned char> packed;
        if (!ReadPacked(entry, packed))
            return false;
        if (!(entry.flags & ENTRY_COMPRESSED)) {
            data.swap(packed);
            return true;
        }
        data.reserve(entry.size);
        // Pieces of their own, each with its size in front
        for (size_t at = 0; at + 2 <= packed.size();) {
            unsigned int size = packed[at] | packed[at + 1] << 8;
            at += 2;
            if (size > packed.size() - at)
                return false;
            std::vector<unsigned char> piece;
            if (!Inflater(&packed[at], size, piece).Run())
                return false;
            data.insert(data.end(), piece.begin(), piece.end());
            at += size;
        }
        return data.size() == entry.size;
    }
    return false;
}
