#include "RichBinaryIO.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\General.cpp"

SourcePlace richBinaryPlace;

void RBCopier::CopyChildren()
{
    while (reader->Next()) {
        if (reader->GetType() == FIELD_CONTAINER) {
            writer->BeginContainer(reader->GetName());
            CopyChildren();
            writer->EndContainer();
        } else {
            int type = reader->GetType();
            if (type == FIELD_BOOL) {
                bool value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_BYTE) {
                char value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_UBYTE) {
                unsigned char value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_SHORT) {
                short value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_USHORT) {
                unsigned short value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_INT) {
                int value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_UINT) {
                unsigned int value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_FLOAT) {
                float value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_DOUBLE) {
                double value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_STRING) {
                String value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            } else if (type == FIELD_CUSTOM) {
                SArray<char> value;
                reader->Read(value);
                writer->Write(value, reader->GetName());
            }
        }
    }
}

RBCopier::RBCopier(RichBinaryNodeReader* reader, RichBinaryNodeWriter* writer)
{
    this->reader = reader;
    this->writer = writer;
    CopyChildren();
}

void RBCopier::Set(RichBinaryNodeReader* reader, RichBinaryNodeWriter* writer)
{
    this->reader = reader;
    this->writer = writer;
}

RichBinaryVerifier::RichBinaryVerifier(const char* file, int line)
{
    place.file = file;
    place.line = line;
    depth = 0;
    enabled = true;
}

RichBinaryVerifier::~RichBinaryVerifier()
{
}

String SourcePlace::ToString() const
{
    return String().Format("file \"%s\" near line %i.", file, line);
}

void RichBinaryVerifier::Check()
{
    if (enabled) {
        if (depth == 0) {
            enabled = false;
        } else {
            String message("TRichBinary access verifier failed in ");
            message += place.ToString();
            message += "\n";
            if (depth > 0)
                message += String().Format("There are %i missing \"EndXXX\" macros.", depth);
            else
                message += String().Format("There are %i too many \"EndXXX\" macros.", -depth);
            GenErr err(SOURCE_FILE, 110);
            err << message.Text();
            err.Commit(LOG_ERROR);
        }
    }
}
