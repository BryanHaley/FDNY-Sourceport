#include "FileTools.h"
#include "RichBinaryIO.h"
#include "TextTools.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Reading\\Reader_Text.cpp"

// Complains when a node is read as something it is not
#define CHECK_TYPE(TYPE, NAME, LINE)                                                                                  \
    if (GetType() != TYPE) {                                                                                          \
        (GenErr(SOURCE_FILE, LINE) << "TReader_Text::read() : " << fileName.EnclosedCopy('"', '"', true)              \
            << " Tried to read node " << GetPath().EnclosedCopy('"', '"', true) << " (" << FieldTypeName(GetType())   \
            << ") incorrectly as type " << NAME << " (" << richBinaryPlace.ToString() << ")").Commit(LOG_ERROR); \
    }

int TReader_Text::GetLevel()
{
    return level;
}

String TReader_Text::GetFileName()
{
    return fileName;
}

String TReader_Text::GetName()
{
    return frames[level].name;
}

int TReader_Text::GetType()
{
    return frames[level].header.type;
}

int TReader_Text::GetSize()
{
    return frames[level].header.size;
}

unsigned int TReader_Text::GetPosition()
{
    return frames[level].position;
}

String TReader_Text::GetPath()
{
    String path;
    for (int i = level; i >= 0; i--)
        path = frames[i].name + (path.Length() != 0 ? " \\\\ " + path : String());
    return path;
}

void TReader_Text::Read(bool& value)
{
    CHECK_TYPE(FIELD_BOOL, "BOOL", 109)
    line.ScanBool(&value);
}

void TReader_Text::Read(char& value)
{
    int number;
    CHECK_TYPE(FIELD_BYTE, "BYTE", 115)
    line.ScanInt(&number);
    value = number;
}

void TReader_Text::Read(unsigned char& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_UBYTE, "UBYTE", 123)
    line.ScanInt((int*)&number);
    value = number;
}

void TReader_Text::Read(short& value)
{
    int number;
    CHECK_TYPE(FIELD_SHORT, "SHORT", 131)
    line.ScanInt(&number);
    value = number;
}

void TReader_Text::Read(unsigned short& value)
{
    unsigned int number;
    CHECK_TYPE(FIELD_USHORT, "USHORT", 139)
    line.ScanInt((int*)&number);
    value = number;
}

void TReader_Text::Read(int& value)
{
    CHECK_TYPE(FIELD_INT, "INT", 147)
    line.ScanInt(&value);
}

void TReader_Text::Read(unsigned int& value)
{
    CHECK_TYPE(FIELD_UINT, "UINT", 153)
    line.ScanUInt(&value);
}

void TReader_Text::Read(float& value)
{
    CHECK_TYPE(FIELD_FLOAT, "FLOAT", 159)
    line.ScanFloat(&value);
}

void TReader_Text::Read(double& value)
{
    CHECK_TYPE(FIELD_DOUBLE, "DOUBLE", 165)
    line.ScanDouble(&value);
}

void TReader_Text::Read(SArray<char>& value)
{
    CHECK_TYPE(FIELD_CUSTOM, "CUSTOM", 178)
    String rest = line;
    String digits;
    value.Resize(rest.Length() / 2);
    for (int i = 0; i < value.Count(); i++) {
        unsigned int number;
        digits = 'x' + rest.SplitOffLeft(2);
        digits.ScanUInt(&number);
        value.Edit(i) = number;
    }
}

void TReader_Text::Skip()
{
    int open = 1;
    if (frames.Edit(level).header.type == FIELD_CONTAINER) {
        do {
            String text;
            text.ReadLine(file);
            text.Trim();
            if (text.Right(1) == "{")
                open++;
            else if (text.Right(1) == "}")
                open--;
        } while (open != 0);
    }
}

String& TReader_Text::InternString(const String& text)
{
    for (int i = 0; i < strings.Count(); i++) {
        if (strings.Edit(i) == text)
            return strings.Edit(i);
    }
    return strings.Edit(strings.Add(text));
}

bool TReader_Text::Next()
{
    if (!file.eof() && !atEnd) {
        String text;
        text.ReadLine(file);
        text.Trim();
        if (level >= 0 && GetType() != FIELD_CONTAINER)
            level--;
        if (text.Right(1) == "}") {
            level--;
            if (level == -1)
                atEnd = true;
            return false;
        }
        level++;
        while (level >= frames.Count())
            frames.Add(NodeFrame());
        String name = text;
        TrimToBrackets(name, "\"", "\"");
        frames.Edit(level).name = InternString(name);
        frames.Edit(level).position = 0;
        frames.Edit(level).level = level;
        frames.Edit(level).header.size = 0;
        frames.Edit(level).end = 0;
        if (text.Right(1) == "{") {
            frames.Edit(level).header.type = FIELD_CONTAINER;
        } else {
            String type = text;
            TrimToBrackets(type, "(", ")");
            frames.Edit(level).header.type = FieldTypeFromName(type);
            if (text.NextTokenStopChars(0, 0, 0) != "=") {
                (GenErr(SOURCE_FILE, 71) << "TReader_Text::iterateNode() : " << GetFileName().EnclosedCopy('"', '"', true)
                    << " Expected equals sign (=) following " << GetPath().EnclosedCopy('"', '"', true) << ".").Commit(LOG_ERROR);
            }
        }
        (GenErr(SOURCE_FILE, 75) << GetPath()).Commit(LOG_MESSAGE);
        line = text;
        line.Trim();
        UnescapeCEscapes(line);
        return true;
    }
    return false;
}

void TReader_Text::Read(String& value)
{
    CHECK_TYPE(FIELD_STRING, "STRING", 171)
    TrimToBrackets(line, "\"", "\"");
    value = InternString(line);
}

TReader_Text::~TReader_Text()
{
    file.close();
}

TReader_Text::TReader_Text(String fileName)
{
    this->fileName = fileName;
    level = -1;
    atEnd = false;
    file.open(this->fileName.Text());
    if (file.fail() || !file.is_open()) {
        (GenErr(SOURCE_FILE, 16) << "TReader_Text::TReader_Text() : " << this->fileName.EnclosedCopy('"', '"', true)
            << " Error opening file.").Commit(LOG_ERROR);
    }
    Next();
}
