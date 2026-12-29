#pragma once
#include "NameTree.h"
#include "Text.h"
#include <fstream.h>

// Block files hold tagged blocks inside each other. The top bits of a tag say what is in the block.
enum BlockTag {
    BLOCK_TAG_MASK = 0x1fffffff,
    BLOCK_KIND_MASK = 0x60000000,
    BLOCK_INT = 0x20000000,
    BLOCK_FLOAT = 0x40000000,
    BLOCK_STRING = 0x60000000,
    BLOCK_HAS_CHILDREN = 0x80000000,
};

enum { MAX_BLOCK_DEPTH = 64 };

enum { NEXT_BLOCK_TAG = -666 };

// The name of a tag
class BlockType {
public:
    BlockType(String name, int tag, bool addToList);

    int tag;
    String name;
};

extern PtrArray<BlockType> blockTypes;
extern int nextBlockTag;

BlockType* FindBlockType(int tag);
BlockType* FindBlockType(const String& name);
void AddBlockType(BlockType* type);

// Where a block file reader is
class BlockFilePlace {
public:
    int position;
    int tag;
    bool hasChildren;
    int kind;
    int size;
    int closed;
    unsigned int ends[MAX_BLOCK_DEPTH];
    int depth;

    void CopyFrom(const BlockFilePlace& other);
};

// Reads a block file
class BlockFileReader : public BlockFilePlace {
public:
    BlockFileReader() {}
    ~BlockFileReader();

    bool Open(String fileName, int unused);
    void Close();
    void ReadRaw(char* data, int size);
    void Rewind();
    void LeaveBlocks();
    void EnterBlock();
    bool NextBlock();
    void ReadBool(bool& value);
    void ReadUInt(unsigned int& value);
    void SkipBlock();
    bool FindFirst(int tag);
    bool FindNext(int tag);
    void GetPlace(BlockFilePlace& place);
    void GoTo(const BlockFilePlace& place);
    bool SaveBlock(String fileName);
    void ReadString(String& text);

    ifstream file;
};

// Writes a block file. The file is put together in memory.
class BlockFileWriter {
public:
    BlockFileWriter() { data = 0; }
    ~BlockFileWriter() { Close(); }

    void Open(String fileName);
    void Close();
    void Append(const char* bytes, int count);
    void AppendInt(unsigned int value) { PutInt(value); }
    __forceinline void PutInt(unsigned int value)
    {
        if (size + 4 >= room) {
            room *= 2;
            data = (char*)realloc(data, room);
        }
        data[size++] = LOBYTE(LOWORD(value));
        data[size++] = HIBYTE(LOWORD(value));
        data[size++] = LOBYTE(HIWORD(value));
        data[size++] = HIBYTE(HIWORD(value));
    }
    void AppendByte(char value)
    {
        if (size + 1 >= room) {
            room *= 2;
            data = (char*)realloc(data, room);
        }
        data[size++] = value;
    }
    void SetInt(int at, unsigned int value)
    {
        data[at] = LOBYTE(LOWORD(value));
        data[at + 1] = HIBYTE(LOWORD(value));
        data[at + 2] = LOBYTE(HIWORD(value));
        data[at + 3] = HIBYTE(HIWORD(value));
    }
    unsigned int GetInt(int at)
    {
        unsigned int value;
        char* bytes = (char*)&value;
        bytes[0] = data[at];
        bytes[1] = data[at + 1];
        bytes[2] = data[at + 2];
        bytes[3] = data[at + 3];
        return value;
    }
    void BeginBlock(int tag);
    void EndBlock();
    void WriteBlock(int tag, const char* bytes, int count);
    void WriteInt(int tag, int value);
    void WriteFloat(int tag, float value);
    void WriteString(int tag, String text);
    void WriteFile(int tag, String fileName);

    ofstream file;
    char* data;
    int size;
    int room;
    int starts[MAX_BLOCK_DEPTH];
    bool hasChildren[MAX_BLOCK_DEPTH];
    int depth;
};
