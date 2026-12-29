// The game's files, by way of the C library. See fdny/Win32File.cpp
#include "../fdny/ByteStream.h"
#include <SDL3/SDL_filesystem.h>
#include <stdio.h>

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp"

bool Win32File::IsOpen()
{
    return file != 0;
}

Win32File::Win32File()
{
    mode = 0;
    file = 0;
    size = 0;
}

Win32File::~Win32File()
{
    Close();
}

Win32File::Win32File(const String& name, int mode)
{
    this->mode = 0;
    file = 0;
    size = 0;
    position = 0;
    Open(name, mode);
}

String Win32File::GetName()
{
    return ByteStream::GetName() + "\\Win32File\\" + name;
}

void Win32File::Open(const String& name, int mode)
{
    Close();
    this->mode = mode;
    this->name = name;
    position = 0;
    flags.Clear();
    flags.hasSize = true;
    flags.canSeek = true;
    flags.canRead = (mode & MODE_READ) != 0;
    flags.canWrite = (mode & MODE_WRITE) != 0;
    bool exists = SDL_GetPathInfo(this->name.Text(), NULL);
    const char* how = "rb";
    if (mode & MODE_WRITE) {
        // Only the last of these keeps what is in the file. MODE_REPLACE needs one
        how = "w+b";
        if (mode & MODE_REPLACE)
            how = exists ? "w+b" : "r+b";
        else if (mode & MODE_APPEND)
            how = exists ? "r+b" : "w+b";
    }
    file = fopen(this->name.Text(), how);
    if (!file) {
        (GenErr(SOURCE_FILE, 77) << "Unable to open file \"" << this->name << "\"").Commit(LOG_ERROR);
        return;
    }
    fseek(file, 0, SEEK_END);
    size = ftell(file);
    fseek(file, 0, SEEK_SET);
}

void Win32File::Close()
{
    if (file) {
        fclose(file);
        file = NULL;
        mode = 0;
        name.Release();
    }
}

int Win32File::Read(void* data, int size)
{
    if (!file)
        ReportError("The file is not open", SOURCE_FILE, 93);
    if (!CanRead())
        ReportError(NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
    int total = size > 0 ? (int)fread(data, 1, size, file) : 0;
    if (ferror(file))
        ReportError("I/O error reading file", SOURCE_FILE, 103);
    position += total;
    return total;
}

void Win32File::Write(const void* data, int size)
{
    if (!file)
        ReportError("The file is not open", SOURCE_FILE, 121);
    if (!CanWrite())
        ReportError(NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
    if (size <= 0)
        return;
    if ((int)fwrite(data, 1, size, file) != size)
        ReportError("I/O error writing file", SOURCE_FILE, 129);
    position += size;
}

void Win32File::Flush()
{
    if (!file)
        ReportError("The file is not open", SOURCE_FILE, 141);
    if (!CanWrite())
        ReportError(NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
    fflush(file);
}

void Win32File::Seek(int position)
{
    this->position = fseek(file, position, SEEK_SET) == 0 ? position : GetSize();
}
