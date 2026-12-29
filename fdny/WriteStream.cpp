#include "RichBinaryIO.h"

// How deep calls are written in place, as in the original
#pragma inline_depth(4)

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Writing\\Writer_Stream.cpp"

char ScrambleChar(char c, const String& text, int at);

// Writes the type of a node, and its name when it has one
#define WRITE_HEADER(TYPE)                                                                                            \
    if (name.Length() != 0) {                                                                                         \
        PutByte((TYPE) | 0x80);                                                                                       \
        PutWord(InternName(name));                                                                                    \
    } else {                                                                                                          \
        PutByte(TYPE);                                                                                                \
    }

void TWriter_Stream::WriteText(const String& text)
{
    unsigned short length = text.Length();
    stream->Write(&length, sizeof(length));
    for (int i = 0; i < text.Length(); i++) {
        char c = ScrambleChar(text.Text()[i], text, i);
        stream->Write(&c, 1);
    }
}

unsigned short TWriter_Stream::InternName(const String& name)
{
    unsigned short* found = names.Find(name.Text());
    if (found)
        return *found;
    unsigned short id = names.count;
    names.Set(name.Text(), id);
    return id;
}

void TWriter_Stream::Write(bool value, const String& name)
{
    char number = value;
    WRITE_HEADER(FIELD_BOOL)
    stream->Write(&number, sizeof(number));
}

void TWriter_Stream::Write(char value, const String& name)
{
    WRITE_HEADER(FIELD_BYTE)
    stream->Write(&value, sizeof(value));
}

void TWriter_Stream::Write(unsigned char value, const String& name)
{
    WRITE_HEADER(FIELD_UBYTE)
    stream->Write(&value, sizeof(value));
}

void TWriter_Stream::Write(short value, const String& name)
{
    WRITE_HEADER(FIELD_SHORT)
    stream->Write(&value, sizeof(value));
}

void TWriter_Stream::Write(unsigned short value, const String& name)
{
    WRITE_HEADER(FIELD_USHORT)
    stream->Write(&value, sizeof(value));
}

void TWriter_Stream::Write(int value, const String& name)
{
    WRITE_HEADER(FIELD_INT)
    stream->Write(&value, sizeof(value));
}

void TWriter_Stream::Write(unsigned int value, const String& name)
{
    WRITE_HEADER(FIELD_UINT)
    stream->Write(&value, sizeof(value));
}

void TWriter_Stream::Write(float value, const String& name)
{
    WRITE_HEADER(FIELD_FLOAT)
    stream->Write(&value, sizeof(value));
}

void TWriter_Stream::Write(double value, const String& name)
{
    WRITE_HEADER(FIELD_DOUBLE)
    stream->Write(&value, sizeof(value));
}

void TWriter_Stream::Write(const void* data, int size, const String& name)
{
    if (name.Length() != 0) {
        PutByte((FIELD_CUSTOM | 0x40) | 0x80);
        PutWord(InternName(name));
    } else {
        PutInt(FIELD_CUSTOM | 0x40);
    }
    PutInt(size);
    stream->Write(data, size);
}

void RichBinaryNodeWriter::Write(const SArray<char>& value, const String& name)
{
    int size = value.Count();
    Write(((SArray<char>&)value).EditAll(), size, name);
}

void TWriter_Stream::Write(const String& value, const String& name)
{
    WRITE_HEADER(FIELD_STRING)
    PutWord(InternName(value));
}

void TWriter_Stream::EndContainer()
{
    int at = frames.Edit(level).position
        + ((char*)&frames.Edit(level).header.size - (char*)&frames.Edit(level).header);
    frames.Edit(level).header.size = stream->GetPosition() - at - 4;
    SizeToWrite size;
    size.position = at;
    size.size = frames.Edit(level).header.size;
    sizes.Add(size);
    level--;
    if (!closing && level < 0) {
        (GenErr(SOURCE_FILE, 93) << "TWriter_Stream::endContainer() : " << stream->GetName().EnclosedCopy('"', '"', true)
            << " Too many calls to endContainer().").Commit(LOG_ERROR);
    }
    if (closing && level >= 0) {
        (GenErr(SOURCE_FILE, 100) << "TWriter_Stream::endContainer() : " << stream->GetName().EnclosedCopy('"', '"', true)
            << " Not enough calls to endContainer().").Commit(LOG_FATAL);
    }
}

void TWriter_Stream::BeginContainer(const String& name)
{
    level++;
    while (level >= frames.Count())
        frames.Add(NodeFrame());
    frames.Edit(level).position = stream->GetPosition();
    frames.Edit(level).header.name = InternName(name);
    frames.Edit(level).header.type = FIELD_CONTAINER | 0x40 | 0x80;
    frames.Edit(level).header.size = 0;
    stream->Write(&frames.Edit(level).header, sizeof(NodeHeader));
}

TWriter_Stream::TWriter_Stream(ByteStream* stream, bool ownsStream, const String& rootName) : names(true)
{
    RichBinaryHeader header;
    closing = false;
    level = -1;
    this->stream = stream;
    this->ownsStream = ownsStream;
    stream->Write(&header, sizeof(header));
    BeginContainer(rootName);
}

TWriter_Stream::~TWriter_Stream()
{
    closing = true;
    EndContainer();
    RichBinaryHeader header;
    strcpy(header.magic, "RICHBINARY");
    header.version = 1;
    header.nodesEnd = stream->GetPosition();
    PtrArray<const char> texts;
    for (NameTreeIter<unsigned short> i(&names); !i.AtEnd(); i.Next())
        texts.Put(i.Name(), i.Value());
    PutWord(texts.count);
    for (int j = 0; j < texts.count; j++)
        WriteText(texts[j]);
    header.fileSize = stream->GetPosition();
    stream->Seek(0);
    stream->Write(&header, sizeof(header));
    for (int k = 0; k < sizes.Count(); k++) {
        stream->Seek(sizes.Edit(k).position);
        stream->Write(&sizes.Edit(k).size, 4);
    }
    if (ownsStream)
        delete stream;
}
