#include "ByteStream.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Stream\\StdStreams.cpp"

void SubStream::Write(const void* data, int size)
{
    if (HasSize() && size > this->size - GetPosition())
        ReportError("Attempt to write past end of buffer", SOURCE_FILE, 37);
    if (size)
        stream->Write(data, size);
}

int SubStream::Read(void* data, int size)
{
    if (HasSize())
        size = Smaller(size, this->size - GetPosition());
    if (size)
        return stream->Read(data, size);
    return size;
}

void SubStream::Seek(int position)
{
    if (position < 0)
        position = 0;
    position += start;
    if (HasSize())
        position = Smaller(position, size);
    stream->Seek(position);
}

void XorByteStream::ApplyCipher(char* data, int size, int position)
{
    char mask = position;
    if (key.Count() != 0) {
        const char* bytes = &key.Edit(0);
        int count = key.Count();
        int at = (position - keyStart) % count;
        if (at < 0)
            at += count;
        if (!usePosition) {
            while (size > 0) {
                *data++ ^= bytes[at++];
                if (at >= count)
                    at = 0;
                size--;
            }
        } else {
            while (size > 0) {
                *data++ ^= bytes[at++] ^ mask++;
                if (at >= count)
                    at = 0;
                size--;
            }
        }
    }
}

int XorByteStream::Read(void* data, int size)
{
    int position = GetPosition();
    int read = stream->Read(data, size);
    ApplyCipher((char*)data, read, position);
    return read;
}

void XorByteStream::Write(const void* data, int size)
{
    char block[4096];
    while (size > 0) {
        int part = Smaller(size, (int)sizeof(block));
        memcpy(block, data, part);
        ApplyCipher(block, part, GetPosition());
        stream->Write(block, part);
        size -= part;
        data = (const char*)data + part;
    }
}

String SubStream::GetName()
{
    return ByteStreamWrapper::GetName() + String().Format("\\SubStream\\%d->%d", start, start + size);
}
