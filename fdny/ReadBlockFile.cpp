#include "FileTools.h"
#include "RichBinaryIO.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Reading\\Reader_BlockFile.cpp"

// Complains when a node is read as something it is not
#define CHECK_TYPE(TYPE, NAME, LINE)                                                                                  \
    if (GetType() != TYPE) {                                                                                          \
        (GenErr(SOURCE_FILE, LINE) << "TReader_BlockFile::read() : " << GetFileName().EnclosedCopy('"', '"', true)    \
            << " Tried to read node " << GetName().EnclosedCopy('"', '"', true) << " (" << FieldTypeName(GetType())   \
            << ") incorrectly as type " << NAME << " (" << richBinaryPlace.ToString() << ")").Commit(LOG_ERROR); \
    }

void TReader_BlockFile::Skip()
{
    reader->SkipBlock();
}

void RichBinaryNodeReader::Read(Serializable& value)
{
    value.ReadBlock(*this);
}

TReader_BlockFile::~TReader_BlockFile()
{
    reader->Close();
    delete reader;
}

TReader_BlockFile::TReader_BlockFile(String fileName)
{
    reader = new BlockFileReader();
    reader->Open(fileName, -1);
    this->fileName = fileName;
}

String TReader_BlockFile::GetFileName()
{
    return fileName;
}

bool TReader_BlockFile::Next()
{
    bool found = reader->NextBlock();
    if (!found)
        return found;
    if (reader->hasChildren)
        type = FIELD_CONTAINER;
    else if (reader->kind == BLOCK_INT)
        type = FIELD_INT;
    else if (reader->kind == BLOCK_FLOAT)
        type = FIELD_FLOAT;
    else if (reader->kind == BLOCK_STRING)
        type = FIELD_STRING;
    else
        type = FIELD_CUSTOM;
    name = FindBlockType(reader->tag)->name;
    name += String().Format(" (%d)", reader->tag);
    size = reader->size;
    level = reader->depth;
    position = reader->position;
    return true;
}

String TReader_BlockFile::GetName()
{
    return name;
}

void TReader_BlockFile::Read(bool& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_INT, "INT", 76)
    reader->ReadUInt(number);
    value = number != 0;
}

void TReader_BlockFile::Read(char& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_INT, "INT", 77)
    reader->ReadUInt(number);
    value = number;
}

void TReader_BlockFile::Read(unsigned char& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_INT, "INT", 78)
    reader->ReadUInt(number);
    value = number;
}

void TReader_BlockFile::Read(short& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_INT, "INT", 79)
    reader->ReadUInt(number);
    value = number;
}

void TReader_BlockFile::Read(unsigned short& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_INT, "INT", 80)
    reader->ReadUInt(number);
    value = number;
}

void TReader_BlockFile::Read(int& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_INT, "INT", 81)
    reader->ReadUInt(number);
    value = number;
}

void TReader_BlockFile::Read(unsigned int& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_INT, "INT", 82)
    reader->ReadUInt(number);
    value = number;
}

void TReader_BlockFile::Read(float& value)
{
    float number;
    CHECK_TYPE(FIELD_FLOAT, "FLOAT", 83)
    reader->ReadUInt((unsigned int&)number);
    value = number;
}

void TReader_BlockFile::Read(double& value)
{
    float number;
    CHECK_TYPE(FIELD_FLOAT, "FLOAT", 84)
    reader->ReadUInt((unsigned int&)number);
    value = number;
}

void TReader_BlockFile::Read(String& value)
{
    CHECK_TYPE(FIELD_STRING, "STRING", 85)
    reader->ReadString(value);
}

void TReader_BlockFile::Read(SArray<char>& value)
{
    CHECK_TYPE(FIELD_CUSTOM, "CUSTOM", 93)
    value.Resize(GetSize());
    reader->ReadRaw(value.EditAll(), GetSize());
}
