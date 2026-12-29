#include "ByteStream.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Stream\\ByteStream.cpp"

void MallocStream::SetSize(int size)
{
    this->size = size;
    size |= 0xff;
    if (size != capacity) {
        data = (char*)realloc(data, size);
        capacity = size;
    }
}

void ByteStream::CopyFrom(ByteStream* from, int count)
{
    char block[4096];
    while (count == -1 || count > 0) {
        int read = from->Read(block, sizeof(block));
        Write(block, read);
        if (read != sizeof(block))
            break;
        if (count != -1)
            count -= read;
    }
}

MallocStream::MallocStream()
{
    data = 0;
    capacity = 0;
    size = 0;
    position = 0;
    flags.canRead = true;
    flags.canWrite = true;
    flags.hasSize = true;
    flags.canSeek = true;
}

void MallocStream::Seek(int position)
{
    if (position < 0)
        position = 0;
    if (position > size)
        position = size;
    this->position = position;
}

MallocStream::~MallocStream()
{
    if (data)
        free(data);
}

int MallocStream::Read(void* data, int size)
{
    if (size > this->size - position)
        size = this->size - position;
    memcpy(data, this->data + position, size);
    position += size;
    return size;
}

void MallocStream::Write(const void* data, int size)
{
    if (position + size > this->size)
        SetSize(position + size);
    memcpy(this->data + position, data, size);
    position += size;
}

void ByteStream::Seek(int position)
{
    if (position < 0)
        position = 0;
    if (HasSize())
        position = Smaller(position, GetSize());
    int distance = position - GetPosition();
    if (distance == 0)
        return;
    if (distance < 0)
        Need(CanSeek());
    if (distance > 0) {
        char block[4096];
        if (CanRead()) {
            while (distance) {
                int size = Smaller(distance, (int)sizeof(block));
                int read = Read(block, size);
                distance -= read;
                if (read != size)
                    break;
            }
            return;
        }
        if (HasSize()) {
            memset(block, 0, sizeof(block));
            while (distance) {
                int size = Smaller(distance, (int)sizeof(block));
                Write(block, size);
                distance -= size;
            }
            return;
        }
    }
    ReportError("seek() not implemented", SOURCE_FILE, 59);
}

// Memory for the length of a function
struct ScopedBuffer {
    ScopedBuffer(int size) { data = (char*)malloc(size); }
    ~ScopedBuffer() { free(data); }

    char* data;
};

bool ByteStream::TryConsumeBytes(const void* expected, int count)
{
    int position = GetPosition();
    ScopedBuffer read(count);
    if (Read(read.data, count) == count && memcmp(read.data, expected, count) == 0)
        return true;
    Seek(position);
    return false;
}

String MallocStream::ReadAllToString()
{
    String result;
    int size = GetSize();
    char* text = result.Edit(size);
    memcpy(text, data, size);
    text[size] = 0;
    result.EndEdit();
    return result;
}

String MallocStream::GetName()
{
    return ByteStream::GetName() + "\\MallocStream";
}

void FormatterStream::Write(const void* data, int size)
{
    bool unchanged = lineEnds != LINES_NONE && lineEnds != LINES_DOS;
    if (unchanged) {
        stream->Write(data, size);
        return;
    }
    String text((const char*)data);
    text.Replace("\n", "", true);
    if (lineEnds == LINES_DOS)
        text.Replace("\r", "\r\n", true);
    stream->Write(text.Text(), text.Length());
}
