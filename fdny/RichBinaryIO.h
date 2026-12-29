#pragma once
#include "BlockFile.h"
#include "ByteStream.h"
#include "RichBinary.h"
#include <fstream.h>
#include <fstream>

class RichBinaryNodeReader;
class RichBinaryNodeWriter;

// A line of source code, for messages about badly nested reads and writes
class SourcePlace {
public:
    String ToString() const;

    const char* file;
    int line;
};

// Where the last read or write of a rich binary file was asked for
extern SourcePlace richBinaryPlace;

// Checks that every container a function opens is closed again
class RichBinaryVerifier {
public:
    RichBinaryVerifier(const char* file, int line);
    ~RichBinaryVerifier();

    void Check();

    int depth;
    SourcePlace place;
    bool enabled;
};

// Reading a block: BEGIN_READ, a READ_VALUE for each value it may hold, END_READ. These need a RichBinaryVerifier
// called verifier and SOURCE_FILE. BEGIN_NAMED_READ also checks the name of the block.
#define BEGIN_READ(READER, LINE)           \
    {                                      \
        verifier.depth++;                  \
        richBinaryPlace.file = SOURCE_FILE; \
        richBinaryPlace.line = LINE;       \
        if ((READER).Next()) do {

#define BEGIN_NAMED_READ(READER, NAME, LINE)                                                                       \
    if ((READER).GetName() != NAME)                                                                                \
        (GenErr(SOURCE_FILE, LINE) << "RichBinaryReader (BeginNamedRBR) : "                                        \
                                   << (READER).GetFileName().EnclosedCopy('"', '"', true)                          \
                                   << " : Expected node named \"" << NAME << "\" but got node named "              \
                                   << (READER).GetName().EnclosedCopy('"', '"', true) << " at position "           \
                                   << (READER).GetPosition() << ".\n (file \"" << SOURCE_FILE << "\" line " << LINE \
                                   << ")")                                                                         \
            .Commit(LOG_ERROR);                                                                               \
    BEGIN_READ(READER, LINE)

#define READ_VALUE(READER, NAME, VALUE) \
    if ((READER).GetName() == NAME)     \
        (READER).Read(VALUE);           \
    else

#define END_READ(READER, LINE)             \
        (READER).Skip();                   \
        } while ((READER).Next());         \
        verifier.depth--;                  \
        richBinaryPlace.file = SOURCE_FILE; \
        richBinaryPlace.line = LINE;       \
    }

// Something that can be kept in a rich binary file
class Serializable {
public:
    virtual void ReadBlock(RichBinaryNodeReader& reader) = 0;
    virtual void WriteBlock(RichBinaryNodeWriter& writer) = 0;
};

// Reads a rich binary file node by node
class RichBinaryNodeReader {
public:
    RichBinaryNodeReader() {}

    virtual void Read(SArray<char>& value) = 0;
    virtual void Read(bool& value) = 0;
    virtual void Read(char& value) = 0;
    virtual void Read(unsigned char& value) = 0;
    virtual void Read(short& value) = 0;
    virtual void Read(unsigned short& value) = 0;
    virtual void Read(int& value) = 0;
    virtual void Read(unsigned int& value) = 0;
    virtual void Read(float& value) = 0;
    virtual void Read(double& value) = 0;
    virtual void Read(String& value) = 0;
    virtual void Read(Serializable& value);
    virtual bool Next() = 0;
    virtual void Skip() = 0;
    virtual String GetName() = 0;
    virtual int GetLevel() = 0;
    virtual unsigned int GetPosition() = 0;
    virtual int GetSize() = 0;
    virtual int GetType() = 0;
    virtual String GetFileName() = 0;
    virtual ~RichBinaryNodeReader() {}
};

// Writes a rich binary file node by node
class RichBinaryNodeWriter {
public:
    RichBinaryNodeWriter() {}

    virtual void BeginContainer(const String& name) = 0;
    virtual void EndContainer() = 0;
    virtual void Write(const void* data, int size, const String& name) = 0;
    virtual void Write(bool value, const String& name) = 0;
    virtual void Write(char value, const String& name) = 0;
    virtual void Write(unsigned char value, const String& name) = 0;
    virtual void Write(short value, const String& name) = 0;
    virtual void Write(unsigned short value, const String& name) = 0;
    virtual void Write(int value, const String& name) = 0;
    virtual void Write(unsigned int value, const String& name) = 0;
    virtual void Write(float value, const String& name) = 0;
    virtual void Write(double value, const String& name) = 0;
    virtual void Write(const String& value, const String& name) = 0;
    virtual void Write(const SArray<char>& value, const String& name);
    virtual void Write(Serializable& value, const String& name);
    virtual ~RichBinaryNodeWriter() {}
};

// Copies a file from one form to another
class RBCopier {
public:
    RBCopier(RichBinaryNodeReader* reader, RichBinaryNodeWriter* writer);

    void Set(RichBinaryNodeReader* reader, RichBinaryNodeWriter* writer);
    void CopyChildren();

    RichBinaryNodeReader* reader;
    RichBinaryNodeWriter* writer;
};

// Steps through a tree of nodes in memory
class TReader_Image : public RichBinaryNodeReader {
public:
    TReader_Image(RBNode* root);

    virtual void Read(SArray<char>& value);
    virtual void Read(bool& value);
    virtual void Read(char& value);
    virtual void Read(unsigned char& value);
    virtual void Read(short& value);
    virtual void Read(unsigned short& value);
    virtual void Read(int& value);
    virtual void Read(unsigned int& value);
    virtual void Read(float& value);
    virtual void Read(double& value);
    virtual void Read(String& value);
    virtual bool Next();
    virtual void Skip() {}
    virtual String GetName();
    virtual int GetLevel() { return 0; }
    virtual unsigned int GetPosition() { return 0; }
    virtual int GetSize() { return 0; }
    virtual int GetType();
    virtual String GetFileName();

    RBNode* root;
    RBNode* node;
    bool atStart;
    bool leaving;
};

#pragma pack(push, 1)
// What a node starts with in a file
struct NodeHeader {
    unsigned char type; // a FieldType, with 0x40 when a size follows and 0x80 when a name does
    unsigned short name;
    int size;
};

// What a rich binary file starts with
struct RichBinaryHeader {
    char magic[11];
    int version;
    unsigned int nodesEnd;
    unsigned int fileSize;
};
#pragma pack(pop)

// A node that is being read, with the ones around it
struct NodeFrame {
    NodeHeader& GetHeader() { return header; }

    String name;
    unsigned int position;
    unsigned int end;
    int level;
    NodeHeader header;
};

// Reads the compiled form
class TReader_Stream : public RichBinaryNodeReader {
public:
    TReader_Stream(ByteStream* stream, bool ownsStream);
    virtual ~TReader_Stream();

    using RichBinaryNodeReader::Read;
    virtual void Read(SArray<char>& value);
    virtual void Read(bool& value);
    virtual void Read(char& value);
    virtual void Read(unsigned char& value);
    virtual void Read(short& value);
    virtual void Read(unsigned short& value);
    virtual void Read(int& value);
    virtual void Read(unsigned int& value);
    virtual void Read(float& value);
    virtual void Read(double& value);
    virtual void Read(String& value);
    virtual bool Next();
    virtual void Skip();
    virtual String GetName();
    virtual int GetLevel();
    virtual unsigned int GetPosition();
    virtual int GetSize();
    virtual int GetType();
    virtual String GetFileName();

    void ReadByte(void* to);
    void ReadWord(void* to);
    void ReadInt(void* to);
    void ReadDouble(void* to);
    void ReadText(String& text);
    String GetStringForId(unsigned short id);
    String GetPath();

    ByteStream* stream;
    bool ownsStream;
    RichBinaryHeader header;
    String unused20;
    int level;
    SArray<NodeFrame> frames;
    SArray<String> strings;
};

// Reads the form people write
class TReader_Text : public RichBinaryNodeReader {
public:
    TReader_Text(String fileName);
    virtual ~TReader_Text();

    virtual void Read(SArray<char>& value);
    virtual void Read(bool& value);
    virtual void Read(char& value);
    virtual void Read(unsigned char& value);
    virtual void Read(short& value);
    virtual void Read(unsigned short& value);
    virtual void Read(int& value);
    virtual void Read(unsigned int& value);
    virtual void Read(float& value);
    virtual void Read(double& value);
    virtual void Read(String& value);
    virtual bool Next();
    virtual void Skip();
    virtual String GetName();
    virtual int GetLevel();
    virtual unsigned int GetPosition();
    virtual int GetSize();
    virtual int GetType();
    virtual String GetFileName();

    String& InternString(const String& text);
    String GetPath();

    std::ifstream file;
    String fileName;
    String line;
    bool atEnd;
    String unusedAc;
    int level;
    SArray<NodeFrame> frames;
    SArray<String> strings;
};

// Reads a block file
class TReader_BlockFile : public RichBinaryNodeReader {
public:
    TReader_BlockFile(String fileName);
    virtual ~TReader_BlockFile();

    virtual void Read(SArray<char>& value);
    virtual void Read(bool& value);
    virtual void Read(char& value);
    virtual void Read(unsigned char& value);
    virtual void Read(short& value);
    virtual void Read(unsigned short& value);
    virtual void Read(int& value);
    virtual void Read(unsigned int& value);
    virtual void Read(float& value);
    virtual void Read(double& value);
    virtual void Read(String& value);
    virtual bool Next();
    virtual void Skip();
    virtual String GetName();
    virtual int GetLevel() { return level; }
    virtual unsigned int GetPosition() { return position; }
    virtual int GetSize() { return size; }
    virtual int GetType() { return type; }
    virtual String GetFileName();

    BlockFileReader* reader;
    int type;
    String name;
    int size;
    int level;
    int position;
    String fileName;
};

// Writes a block file
class TWriter_BlockFile : public RichBinaryNodeWriter {
public:
    TWriter_BlockFile(const String& fileName, const String& rootName);
    virtual ~TWriter_BlockFile();

    virtual void BeginContainer(const String& name);
    virtual void EndContainer();
    virtual void Write(const void* data, int size, const String& name);
    virtual void Write(bool value, const String& name);
    virtual void Write(char value, const String& name);
    virtual void Write(unsigned char value, const String& name);
    virtual void Write(short value, const String& name);
    virtual void Write(unsigned short value, const String& name);
    virtual void Write(int value, const String& name);
    virtual void Write(unsigned int value, const String& name);
    virtual void Write(float value, const String& name);
    virtual void Write(double value, const String& name);
    virtual void Write(const String& value, const String& name);

    int GetTag(const String& name);

    BlockFileWriter* writer;
    String fileName;
};

// Builds a tree of nodes in memory
class TWriter_Image : public RichBinaryNodeWriter {
public:
    TWriter_Image(RBContainer* root);

    virtual void BeginContainer(const String& name);
    virtual void EndContainer();
    virtual void Write(const void* data, int size, const String& name);
    virtual void Write(bool value, const String& name);
    virtual void Write(char value, const String& name);
    virtual void Write(unsigned char value, const String& name);
    virtual void Write(short value, const String& name);
    virtual void Write(unsigned short value, const String& name);
    virtual void Write(int value, const String& name);
    virtual void Write(unsigned int value, const String& name);
    virtual void Write(float value, const String& name);
    virtual void Write(double value, const String& name);
    virtual void Write(const String& value, const String& name);

    RBContainer* root;
    RBContainer* node;
};

// A place in a file where the size of a node still has to go
struct SizeToWrite {
    int position;
    int size;
};

// Writes the compiled form
class TWriter_Stream : public RichBinaryNodeWriter {
public:
    TWriter_Stream(ByteStream* stream, bool ownsStream, const String& rootName);
    virtual ~TWriter_Stream();

    virtual void BeginContainer(const String& name);
    virtual void EndContainer();
    using RichBinaryNodeWriter::Write;
    virtual void Write(const void* data, int size, const String& name);
    virtual void Write(bool value, const String& name);
    virtual void Write(char value, const String& name);
    virtual void Write(unsigned char value, const String& name);
    virtual void Write(short value, const String& name);
    virtual void Write(unsigned short value, const String& name);
    virtual void Write(int value, const String& name);
    virtual void Write(unsigned int value, const String& name);
    virtual void Write(float value, const String& name);
    virtual void Write(double value, const String& name);
    virtual void Write(const String& value, const String& name);

    void PutByte(char value) { stream->Write(&value, 1); }
    void PutWord(short value) { stream->Write(&value, 2); }
    void PutInt(int value) { stream->Write(&value, 4); }
    void WriteText(const String& text);
    unsigned short InternName(const String& name);

    ByteStream* stream;
    bool ownsStream;
    int level;
    SArray<NodeFrame> frames;
    bool closing;
    SArray<SizeToWrite> sizes;
    NameTree<unsigned short> names;
};

// Writes the form people read
class TWriter_Text : public RichBinaryNodeWriter {
public:
    TWriter_Text(ByteStream* stream, bool ownsStream, const String& rootName);
    virtual ~TWriter_Text();

    virtual void BeginContainer(const String& name);
    virtual void EndContainer();
    virtual void Write(const void* data, int size, const String& name);
    virtual void Write(bool value, const String& name);
    virtual void Write(char value, const String& name);
    virtual void Write(unsigned char value, const String& name);
    virtual void Write(short value, const String& name);
    virtual void Write(unsigned short value, const String& name);
    virtual void Write(int value, const String& name);
    virtual void Write(unsigned int value, const String& name);
    virtual void Write(float value, const String& name);
    virtual void Write(double value, const String& name);
    virtual void Write(const String& value, const String& name);

    FormatterStream out;
    String indent;
};
