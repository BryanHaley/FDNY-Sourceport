#include "RichBinaryIO.h"

// The start of a line: indentation, name and type
#define WRITE_HEADER(TYPE)                                                                                            \
    out << indent << name.EnclosedCopy('"', '"', true) << " (" << TYPE << ") = "

void RichBinaryNodeWriter::Write(Serializable& value, const String& name)
{
    BeginContainer(name);
    value.WriteBlock(*this);
    EndContainer();
}

void TWriter_Text::EndContainer()
{
    indent.EraseBack(2);
    out << indent << "}" << NewLine;
}

TWriter_Text::~TWriter_Text()
{
    EndContainer();
}

void TWriter_Text::BeginContainer(const String& name)
{
    out << indent << name.EnclosedCopy('"', '"', true) << " {" << NewLine;
    indent += "  ";
}

void TWriter_Text::Write(bool value, const String& name)
{
    WRITE_HEADER("BOOL");
    out << String().FormatInt(value) << NewLine;
}

void TWriter_Text::Write(char value, const String& name)
{
    WRITE_HEADER("BYTE");
    out << String().FormatInt(value) << NewLine;
}

void TWriter_Text::Write(unsigned char value, const String& name)
{
    WRITE_HEADER("UBYTE");
    out << String().FormatInt(value) << NewLine;
}

void TWriter_Text::Write(short value, const String& name)
{
    WRITE_HEADER("SHORT");
    out << String().FormatInt(value) << NewLine;
}

void TWriter_Text::Write(unsigned short value, const String& name)
{
    WRITE_HEADER("USHORT");
    out << String().FormatInt(value) << NewLine;
}

void TWriter_Text::Write(int value, const String& name)
{
    WRITE_HEADER("INT");
    out << String().FormatInt(value) << NewLine;
}

void TWriter_Text::Write(unsigned int value, const String& name)
{
    WRITE_HEADER("UINT");
    out << String().FormatUInt(value) << NewLine;
}

void TWriter_Text::Write(float value, const String& name)
{
    WRITE_HEADER("FLOAT");
    String text(String().Format("%g", value));
    out << text << NewLine;
}

void TWriter_Text::Write(double value, const String& name)
{
    WRITE_HEADER("DOUBLE");
    out << String().FormatDouble(value) << NewLine;
}

void TWriter_Text::Write(const void* data, int size, const String& name)
{
    WRITE_HEADER("CUSTOM");
    String digits;
    for (unsigned int i = 0; i < size; i++) {
        digits.FormatUInt(((const unsigned char*)data)[i], true, 2);
        out << digits;
    }
    out << NewLine;
}

void TWriter_Text::Write(const String& value, const String& name)
{
    WRITE_HEADER("STRING");
    String text = value;
    EscapeCEscapes(text);
    out << text.EnclosedCopy('"', '"', true) << NewLine;
}

TWriter_Text::TWriter_Text(ByteStream* stream, bool ownsStream, const String& rootName)
    : out(stream, ownsStream, LINES_AS_GIVEN)
{
    BeginContainer(rootName);
}
