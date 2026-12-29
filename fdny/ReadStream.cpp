#include "FileTools.h"
#include "RichBinaryIO.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Reading\\Reader_Stream.cpp"

char ScrambleChar(char c, const String& text, int at);

// Complains when a node is read as something it is not, or twice
#define CHECK_TYPE(TYPE, NAME, LINE)                                                                                  \
    if (GetType() != TYPE) {                                                                                          \
        (GenErr(SOURCE_FILE, LINE) << "TReader_Stream::read() : " << stream->GetName().EnclosedCopy('"', '"', true)   \
            << " Tried to read node " << GetPath().EnclosedCopy('"', '"', true) << " (" << FieldTypeName(GetType())   \
            << ") incorrectly as type " << NAME << " (" << richBinaryPlace.ToString() << ")").Commit(LOG_ERROR); \
    }                                                                                                                 \
    if (stream->GetPosition() >= frames.Edit(level).end) {                                                            \
        (GenErr(SOURCE_FILE, LINE) << "TReader_Stream::read() : " << stream->GetName().EnclosedCopy('"', '"', true)   \
            << " Node " << GetPath().EnclosedCopy('"', '"', true) << "(" << NAME << ") has already been read."        \
            << " (" << richBinaryPlace.ToString() << ")").Commit(LOG_ERROR);                                     \
    }

void TReader_Stream::Skip()
{
    stream->Skip(GetSize());
}

int TReader_Stream::GetLevel()
{
    return level;
}

void TReader_Stream::ReadByte(void* to)
{
    stream->Read(to, 1);
}

void TReader_Stream::ReadWord(void* to)
{
    stream->Read(to, 2);
}

void TReader_Stream::ReadInt(void* to)
{
    stream->Read(to, 4);
}

void TReader_Stream::ReadDouble(void* to)
{
    stream->Read(to, 8);
}

String TReader_Stream::GetFileName()
{
    return stream->GetName();
}

String TReader_Stream::GetName()
{
    return frames[level].name;
}

int TReader_Stream::GetType()
{
    return frames[level].header.type;
}

int TReader_Stream::GetSize()
{
    return frames[level].header.size;
}

int TReader_Stream::GetPosition()
{
    return frames[level].position;
}

void TReader_Stream::ReadText(String& text)
{
    unsigned short length;
    char c;
    stream->Read(&length, sizeof(length));
    text.Release();
    for (int i = 0; i < length; i++) {
        stream->Read(&c, 1);
        text += ScrambleChar(c, text, i);
    }
}

String TReader_Stream::GetStringForId(unsigned short id)
{
    if (id >= strings.Count()) {
        (GenErr(SOURCE_FILE, 229) << "TReader_Stream::getStringForId() : " << stream->GetName().EnclosedCopy('"', '"', true)
            << " String index of " << id << " is out of range in header at position " << stream->GetPosition() << "."
            << " (" << richBinaryPlace.ToString() << ")").Commit(LOG_ERROR);
    }
    return strings[id];
}

String TReader_Stream::GetPath()
{
    String path;
    for (int i = level; i >= 0; i--)
        path = GetStringForId(frames[i].header.name) + (path.Length() != 0 ? " \\\\ " + path : String());
    return path;
}

void TReader_Stream::Read(bool& value)
{
    char number;
    CHECK_TYPE(FIELD_BOOL, "BOOL", 184)
    ReadByte(&number);
    value = number != 0;
}

void TReader_Stream::Read(char& value)
{
    CHECK_TYPE(FIELD_BYTE, "BYTE", 185)
    ReadByte(&value);
}

void TReader_Stream::Read(unsigned char& value)
{
    CHECK_TYPE(FIELD_UBYTE, "UBYTE", 186)
    ReadByte(&value);
}

void TReader_Stream::Read(short& value)
{
    CHECK_TYPE(FIELD_SHORT, "SHORT", 187)
    ReadWord(&value);
}

void TReader_Stream::Read(unsigned short& value)
{
    CHECK_TYPE(FIELD_USHORT, "USHORT", 188)
    ReadWord(&value);
}

void TReader_Stream::Read(int& value)
{
    CHECK_TYPE(FIELD_INT, "INT", 189)
    ReadInt(&value);
}

void TReader_Stream::Read(unsigned int& value)
{
    CHECK_TYPE(FIELD_UINT, "UINT", 190)
    ReadInt(&value);
}

void TReader_Stream::Read(float& value)
{
    CHECK_TYPE(FIELD_FLOAT, "FLOAT", 191)
    ReadInt(&value);
}

void TReader_Stream::Read(double& value)
{
    CHECK_TYPE(FIELD_DOUBLE, "DOUBLE", 192)
    ReadDouble(&value);
}

void TReader_Stream::Read(String& value)
{
    unsigned short id;
    CHECK_TYPE(FIELD_STRING, "STRING", 195)
    ReadWord(&id);
    value = GetStringForId(id);
}

void TReader_Stream::Read(SArray<char>& value)
{
    CHECK_TYPE(FIELD_CUSTOM, "CUSTOM", 203)
    value.Resize(GetSize());
    stream->Read(value.EditAll(), GetSize());
}

bool TReader_Stream::Next()
{
    ByteStream* from = stream;
    if (from->GetPosition() >= from->GetSize() || stream->GetPosition() >= header.nodesEnd) {
        level = -1;
        return false;
    }
    for (int i = level; i >= 0; i--) {
        if (stream->GetPosition() >= frames.Edit(i).end) {
            level--;
            if (frames.Edit(i).header.type == FIELD_CONTAINER)
                return false;
        }
        if (level < 0)
            return false;
    }
    level++;
    while (level >= frames.Count())
        frames.Add(NodeFrame());
    unsigned int size;
    int type;
    unsigned short name;
    frames.Edit(level).position = stream->GetPosition();
    frames.Edit(level).level = level;
    ReadByte(&type);
    frames.Edit(level).header.type = type & 0x3f;
    if (!IsKnownFieldType(type)) {
        (GenErr(SOURCE_FILE, 107) << "TReader_Stream::iterateNode() : " << stream->GetName().EnclosedCopy('"', '"', true)
            << " Invalid header at position " << (unsigned long)GetPosition() << ". Type information is incorrect."
            << " (" << richBinaryPlace.ToString() << ")").Commit(LOG_ERROR);
    }
    if (type & 0x80) {
        ReadWord(&name);
        frames.Edit(level).name = GetStringForId(name);
        frames.Edit(level).header.name = name;
    } else {
        frames.Edit(level).name = "";
    }
    if (type & 0x40) {
        ReadInt(&size);
    } else {
        switch (type & 0x3f) {
        case FIELD_BOOL:
        case FIELD_BYTE:
        case FIELD_UBYTE:
            size = 1;
            break;
        case FIELD_INT:
        case FIELD_UINT:
        case FIELD_FLOAT:
            size = 4;
            break;
        case FIELD_DOUBLE:
            size = 8;
            break;
        case FIELD_SHORT:
        case FIELD_USHORT:
        case FIELD_STRING:
            size = 2;
            break;
        }
    }
    if (size >= stream->GetSize() || level >= 1 && size >= (unsigned int)frames.Edit(level - 1).header.size) {
        (GenErr(SOURCE_FILE, 147) << "TReader_Stream::iterateNode() : " << stream->GetName().EnclosedCopy('"', '"', true)
            << " Invalid header at position " << (unsigned long)GetPosition()
            << ". Size information is incorrect for node of type " << FieldTypeName(GetType()).EnclosedCopy('"', '"', true) << "."
            << " (" << richBinaryPlace.ToString() << ")").Commit(LOG_ERROR);
    }
    frames.Edit(level).header.size = size;
    frames.Edit(level).end = frames.Edit(level).position + 1 + (type & 0x80 ? 2 : 0) + (type & 0x40 ? 4 : 0) + size;
    return true;
}

TReader_Stream::TReader_Stream(ByteStream* stream, bool ownsStream)
{
    level = -1;
    this->stream = stream;
    this->ownsStream = ownsStream;
    stream->Read(&header, sizeof(header));
    if (String(header.magic) != "RICHBINARY") {
        (GenErr(SOURCE_FILE, 20) << "TReader_Stream::open() : " << this->stream->GetName().EnclosedCopy('"', '"', true)
            << " is not a valid RichBinary file.").Commit(LOG_ERROR);
    }
    if (this->stream->GetSize() != header.fileSize) {
        (GenErr(SOURCE_FILE, 27) << "TReader_Stream::open() : " << this->stream->GetName().EnclosedCopy('"', '"', true)
            << " is the wrong length. Expected filesize of " << (unsigned long)header.fileSize << " bytes but actual file is "
            << this->stream->GetSize() << " bytes.").Commit(LOG_ERROR);
    }
    unsigned short count;
    this->stream->Seek(header.nodesEnd);
    this->stream->Read(&count, sizeof(count));
    strings.SetCount(count);
    for (int i = 0; i < count; i++)
        ReadText(strings.Edit(i));
    this->stream->Seek(sizeof(header));
    Next();
}

TReader_Stream::~TReader_Stream()
{
    if (ownsStream)
        delete stream;
}
