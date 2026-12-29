#include "RichBinaryIO.h"
#include "TextTools.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Writing\\Writer_BlockFile.cpp"

void TWriter_BlockFile::EndContainer()
{
    writer->EndBlock();
}

TWriter_BlockFile::~TWriter_BlockFile()
{
    writer->EndBlock();
    writer->Close();
    delete writer;
}

int TWriter_BlockFile::GetTag(const String& name)
{
    int at = name.Find("(", 0, true);
    if (at >= 0) {
        int tag;
        String number = name.Right(name.Length() - at);
        number.Trim();
        TrimToBrackets(number, "(", ")");
        number.ScanInt(&tag);
        return tag;
    }
    BlockType* type = FindBlockType(name);
    if (!type) {
        (GenErr(SOURCE_FILE, 50) << "TWriter_BlockFile::beginContainer() : " << fileName.EnclosedCopy('"', '"', true)
            << " Unable to convert " << name.EnclosedCopy('"', '"', true) << " to a valid BlockFile tag id.").Commit(LOG_ERROR);
    }
    return type->tag;
}

void TWriter_BlockFile::Write(bool value, const String& name)
{
    writer->WriteInt(GetTag(name), value);
}

void TWriter_BlockFile::Write(char value, const String& name)
{
    writer->WriteInt(GetTag(name), value);
}

void TWriter_BlockFile::Write(unsigned char value, const String& name)
{
    writer->WriteInt(GetTag(name), value);
}

void TWriter_BlockFile::Write(short value, const String& name)
{
    writer->WriteInt(GetTag(name), value);
}

void TWriter_BlockFile::Write(unsigned short value, const String& name)
{
    writer->WriteInt(GetTag(name), value);
}

void TWriter_BlockFile::Write(int value, const String& name)
{
    writer->WriteInt(GetTag(name), value);
}

void TWriter_BlockFile::Write(unsigned int value, const String& name)
{
    writer->WriteInt(GetTag(name), value);
}

void TWriter_BlockFile::Write(float value, const String& name)
{
    writer->WriteFloat(GetTag(name), value);
}

void TWriter_BlockFile::Write(double value, const String& name)
{
    writer->WriteFloat(GetTag(name), value);
}

void TWriter_BlockFile::Write(const String& value, const String& name)
{
    writer->WriteString(GetTag(name), value);
}

void TWriter_BlockFile::Write(const void* data, int size, const String& name)
{
    writer->WriteBlock(GetTag(name), (const char*)data, size);
}

TWriter_BlockFile::TWriter_BlockFile(const String& fileName, const String& rootName)
{
    writer = new BlockFileWriter();
    this->fileName = fileName;
    writer->Open(this->fileName);
    writer->BeginBlock(GetTag(rootName));
}

void TWriter_BlockFile::BeginContainer(const String& name)
{
    writer->BeginBlock(GetTag(name));
}
