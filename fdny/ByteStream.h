#pragma once
#include "Regions.h"

#define BYTE_STREAM_FILE "..\\BluelAPI/Stream/ByteStream.h"
#define NO_SUCH_FUNCTION "Function not available for this type of stream"

// What a stream allows
struct ByteStreamFlags {
    ByteStreamFlags() { Clear(); }
    void Clear() { memset(this, 0, sizeof(*this)); }

    bool canRead : 1;
    bool canWrite : 1;
    bool hasSize : 1;
    bool unused3 : 1;
    bool canSeek : 1;
};

inline void ReportError(const char* text, const char* file, int line)
{
    ErrorReport report;
    report.kind = ERROR_CRITICAL;
    report.text = text;
    report.file = file;
    report.line = line;
    ReportError(&report);
}

NOINLINE inline void AssertFail(int kind, const char* text, const char* file, int line)
{
    ReportError(kind, text, file, line);
}

// Bytes from a file, from memory or from another stream
class ByteStream {
public:
    ByteStream() {}

    virtual String GetName() { return "ByteStream"; }
    virtual int Read(void* data, int size)
    {
        if (!CanRead())
            AssertFail(ERROR_CRITICAL, NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
        ReportError("read() not implemented", BYTE_STREAM_FILE, 77);
        return 0;
    }
    virtual void Write(const void* data, int size)
    {
        if (!CanWrite())
            AssertFail(ERROR_CRITICAL, NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
        ReportError("write() not implemented", BYTE_STREAM_FILE, 85);
    }
    virtual void Flush()
    {
        if (!CanWrite())
            AssertFail(ERROR_CRITICAL, NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
    }
    virtual int GetPosition() = 0;
    virtual void Seek(int position);
    virtual void Skip(int count) { Seek(GetPosition() + count); }
    virtual int GetSize()
    {
        if (!HasSize())
            AssertFail(ERROR_CRITICAL, NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
        ReportError("getSize() not implemented", BYTE_STREAM_FILE, 117);
        return 0;
    }
    virtual bool IsAtEnd() { return GetPosition() == GetSize(); }
    virtual ~ByteStream() {}

    ByteStreamFlags GetFlags() { return flags; }
    bool CanRead() { return flags.canRead; }
    bool CanWrite() { return flags.canWrite; }
    bool HasSize() { return flags.hasSize; }
    bool CanSeek() { return flags.canSeek; }
    void Need(bool can)
    {
        if (!can)
            ReportError(ERROR_CRITICAL, NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
    }
    void CopyFrom(ByteStream* from, int count);
    bool TryConsumeBytes(const void* expected, int count);

    ByteStreamFlags flags;
};

// A block of memory that grows as it is written
class MallocStream : public ByteStream {
public:
    MallocStream();
    virtual ~MallocStream();

    virtual String GetName();
    virtual int Read(void* data, int size);
    virtual void Write(const void* data, int size);
    virtual int GetPosition() { return position; }
    virtual void Seek(int position);
    virtual int GetSize() { return size; }

    void SetSize(int size);
    String ReadAllToString();

    char* data;
    int capacity;
    int size;
    int position;
};

// Passes everything on to another stream
class ByteStreamWrapper : public ByteStream {
public:
    ByteStreamWrapper(ByteStream* stream, bool ownsStream)
    {
        this->stream = stream;
        this->ownsStream = ownsStream;
        flags = stream->flags;
    }

    virtual String GetName() { return stream->GetName() + "\\ByteStreamWrapper"; }
    virtual int Read(void* data, int size) { return stream->Read(data, size); }
    virtual void Write(const void* data, int size) { stream->Write(data, size); }
    virtual void Flush() { stream->Flush(); }
    virtual int GetPosition() { return stream->GetPosition(); }
    virtual void Seek(int position) { stream->Seek(position); }
    virtual int GetSize() { return stream->GetSize(); }
    virtual bool IsAtEnd() { return stream->IsAtEnd(); }
    virtual ~ByteStreamWrapper()
    {
        if (ownsStream)
            delete stream;
    }

    ByteStream* stream;
    bool ownsStream;
};

// How text goes into a stream
enum LineEnds {
    LINES_WITH_LENGTH, // each text with its length before it
    LINES_AS_GIVEN,
    LINES_DOS,
    LINES_NONE,
};

// Writes text
class FormatterStream : public ByteStreamWrapper {
public:
    FormatterStream(ByteStream* stream, bool ownsStream, int lineEnds) : ByteStreamWrapper(stream, ownsStream)
    {
        this->lineEnds = lineEnds;
    }
    virtual ~FormatterStream() {}

    virtual String GetName() { return ByteStreamWrapper::GetName() + "\\Formatter"; }
    virtual void Write(const void* data, int size);

    FormatterStream& operator<<(const char* text)
    {
        int length = strlen(text);
        if (lineEnds == LINES_WITH_LENGTH)
            Write(&length, sizeof(length));
        Write(text, length);
        return *this;
    }
    FormatterStream& operator<<(const String& text) { return *this << text.Text(); }
    FormatterStream& operator<<(ByteStream& (*change)(ByteStream&))
    {
        change(*this);
        return *this;
    }

    int lineEnds;
};

inline ByteStream& NewLine(ByteStream& stream)
{
    stream.Write("\n", 1);
    return stream;
}

// A part of another stream
class SubStream : public ByteStreamWrapper {
public:
    SubStream(ByteStream* stream, bool ownsStream, int start, int size);

    virtual String GetName();
    virtual int Read(void* data, int size);
    virtual void Write(const void* data, int size);
    virtual void Seek(int position);

    int start;
    int size;
};

// Scrambles another stream with a key
class XorByteStream : public ByteStreamWrapper {
public:
    XorByteStream(ByteStream* stream, bool ownsStream, const SArray<char>& key);

    virtual int Read(void* data, int size);
    virtual void Write(const void* data, int size);

    void ApplyCipher(char* data, int size, int position);

    SArray<char> key;
    int keyStart;
    bool usePosition;
};

// A file
class Win32File : public ByteStream {
public:
    enum Mode {
        MODE_READ = 1,
        MODE_WRITE = 2,
        MODE_REPLACE = 4,
        MODE_APPEND = 8,
    };

    Win32File();
    Win32File(const String& name, int mode);
    virtual ~Win32File();

    virtual String GetName();
    virtual int Read(void* data, int size);
    virtual void Write(const void* data, int size);
    virtual void Flush();
    virtual int GetPosition() { return position; }
    virtual void Seek(int position);
    virtual int GetSize() { return size; }

    void Open(const String& name, int mode);
    void Close();
    bool IsOpen();

    String name;
    int mode;
#ifdef FDNY_MODERN
    FILE* file; // see modern/file_stream.cpp
#else
    HANDLE file;
#endif
    int size;
    int position;
};
