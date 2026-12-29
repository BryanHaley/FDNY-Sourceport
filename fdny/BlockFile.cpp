#include "BlockFile.h"
#include <fstream.h>

extern PtrArray<BlockType> blockTypes;
extern int nextBlockTag;

void BlockFilePlace::CopyFrom(const BlockFilePlace& other)
{
    position = other.position;
    depth = other.depth;
    tag = other.tag;
    hasChildren = other.hasChildren;
    kind = other.kind;
    closed = other.closed;
    for (int i = 0; i <= depth; i++)
        ends[i] = other.ends[i];
}

void BlockFileReader::Close()
{
    if (file.is_open())
        file.close();
}

void BlockFileReader::ReadRaw(char* data, int size)
{
    file.read(data, size);
    position += size;
}

void BlockFileReader::Rewind()
{
    file.seekg(0);
    position = 0;
    tag = -1;
    depth = 0;
    ends[0] = -1;
    closed = 0;
}

void BlockFileReader::LeaveBlocks()
{
    int last = depth;
    for (int i = 0; i <= last; i++) {
        if (position >= ends[i])
            depth--;
    }
}

void BlockFileReader::EnterBlock()
{
    ends[++depth] = position + size;
}

bool BlockFileReader::NextBlock()
{
    if (closed <= 0) {
        int before = depth;
        LeaveBlocks();
        closed = before - depth;
    }
    closed--;
    if (closed > 0)
        return false;
    ReadRaw((char*)&tag, sizeof(tag));
    if (file.eof())
        return false;
    ReadRaw((char*)&size, sizeof(size));
    if (file.eof())
        return false;
    EnterBlock();
    kind = tag & BLOCK_KIND_MASK;
    hasChildren = (tag & BLOCK_HAS_CHILDREN) != 0;
    tag &= BLOCK_TAG_MASK;
    return true;
}

void BlockFileReader::ReadBool(bool& value)
{
    unsigned int number;
    ReadUInt(number);
    value = number != 0;
}

void BlockFileReader::ReadUInt(unsigned int& value)
{
    ReadRaw((char*)&value, sizeof(value));
}

void BlockFileReader::SkipBlock()
{
    file.seekg(size, ios::cur);
    position += size;
}

bool BlockFileReader::FindFirst(int tag)
{
    Rewind();
    NextBlock();
    while (NextBlock()) {
        if (this->tag == tag)
            return true;
        SkipBlock();
    }
    return false;
}

bool BlockFileReader::FindNext(int tag)
{
    while (NextBlock()) {
        if (this->tag == tag)
            return true;
        SkipBlock();
    }
    return false;
}

void BlockFileReader::GetPlace(BlockFilePlace& place)
{
    place.CopyFrom(*this);
}

void BlockFileReader::GoTo(const BlockFilePlace& place)
{
    Rewind();
    CopyFrom(place);
    file.seekg(position, ios::cur);
}

BlockFileReader::~BlockFileReader()
{
    Close();
}

BlockType* FindBlockType(int tag)
{
    int low = 0, high = blockTypes.count - 1;
    while (high != low) {
        int middle = (int)((low + high + 1.0) * 0.5);
        if (blockTypes[middle]->tag > tag)
            high = middle;
        else if (blockTypes[middle]->tag < tag)
            low = middle;
        else
            return blockTypes[middle];
    }
    return 0;
}

void AddBlockType(BlockType* type)
{
    for (int i = 0; i < blockTypes.count; i++) {
        if (type->tag < blockTypes[i]->tag) {
            blockTypes.Insert(type, i);
            return;
        }
    }
    blockTypes.Append(type);
}

BlockType* FindBlockType(const String& name)
{
    for (int i = 0; i < blockTypes.count; i++) {
        if (blockTypes[i]->name.NoCase() == name)
            return blockTypes[i];
    }
    return 0;
}

bool BlockFileReader::Open(String fileName, int unused)
{
    file.open(fileName.Text(), ios::in | ios::binary | ios::nocreate);
    if (!file.fail() && file.is_open()) {
        Rewind();
        return true;
    }
    Close();
    return false;
}

bool BlockFileReader::SaveBlock(String fileName)
{
    char c;
    bool whole = true;
    ofstream out(fileName.Text(), ios::out | ios::binary);
    for (int i = 0; i < size; i++) {
        ReadRaw(&c, 1);
        if (file.eof()) {
            whole = false;
            break;
        }
        out.write(&c, 1);
    }
    out.close();
    return whole;
}

void BlockFileReader::ReadString(String& text)
{
    char c;
    text = "";
    for (int i = 0; i < size; i++) {
        ReadRaw(&c, 1);
        text += c;
    }
}

BlockType::BlockType(String name, int tag, bool addToList)
{
    if (tag == NEXT_BLOCK_TAG)
        tag = nextBlockTag;
    this->tag = tag;
    nextBlockTag = tag + 1;
    this->name = name.SplitOffRight(name.Length() - 1);
    this->name.ToLower();
    name.ToUpper();
    this->name = name + this->name;
    if (addToList)
        AddBlockType(this);
}

void BlockFileWriter::Close()
{
    if (file.is_open()) {
        file.write(data, size);
        file.close();
    }
    if (data) {
        free(data);
        data = 0;
    }
}

void BlockFileWriter::Append(const char* bytes, int count)
{
    if (size + count >= room) {
        room *= 2;
        data = (char*)realloc(data, room);
    }
    for (int i = 0; i < count; i++)
        data[size++] = bytes[i];
}

void BlockFileWriter::AppendInt(unsigned int value)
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

void BlockFileWriter::EndBlock()
{
    int length = size - starts[depth] - 4;
    if (hasChildren[depth])
        SetInt(starts[depth] - 4, GetInt(starts[depth] - 4) | BLOCK_HAS_CHILDREN);
    SetInt(starts[depth], length);
    depth--;
}

void BlockFileWriter::BeginBlock(int tag)
{
    AppendInt(tag);
    if (depth >= 0)
        hasChildren[depth] = true;
    hasChildren[++depth] = false;
    starts[depth] = size;
    AppendInt(0);
}

void BlockFileWriter::WriteBlock(int tag, const char* bytes, int count)
{
    BeginBlock(tag);
    Append(bytes, count);
    EndBlock();
}

void BlockFileWriter::WriteInt(int tag, int value)
{
    BeginBlock(tag | BLOCK_INT);
    AppendInt(value);
    EndBlock();
}

void BlockFileWriter::WriteFloat(int tag, float value)
{
    BeginBlock(tag | BLOCK_FLOAT);
    AppendInt(*(unsigned int*)&value);
    EndBlock();
}

void BlockFileWriter::Open(String fileName)
{
    file.open(fileName.Text(), ios::binary);
    room = 1024000;
    data = (char*)malloc(room);
    size = 0;
    depth = -1;
}

void BlockFileWriter::WriteString(int tag, String text)
{
    BeginBlock(tag | BLOCK_STRING);
    for (int i = 0; i < text.Length(); i++)
        AppendByte(text.Text()[i]);
    EndBlock();
}

void BlockFileWriter::WriteFile(int tag, String fileName)
{
    char c;
    ifstream in(fileName.Text(), ios::in | ios::binary | ios::nocreate);
    if (!in.fail()) {
        BeginBlock(tag);
        while (true) {
            in.read(&c, 1);
            if (in.eof())
                break;
            AppendByte(c);
        }
        EndBlock();
        in.close();
    }
}
