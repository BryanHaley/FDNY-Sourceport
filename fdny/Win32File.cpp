#include "ByteStream.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp"

bool Win32File::IsOpen()
{
    return file != 0;
}

void Win32File::Write(const void* data, int size)
{
    if (!file)
        ReportError("The file is not open", SOURCE_FILE, 121);
    if (!CanWrite())
        ReportError(NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
    DWORD written;
    while (size > 0) {
        if (!WriteFile(file, data, size, &written, 0))
            ReportError("I/O error writing file", SOURCE_FILE, 129);
        if (written == 0)
            ReportError("I/O error writing file", SOURCE_FILE, 131);
        position += written;
        size -= written;
    }
}

void Win32File::Flush()
{
    if (!file)
        ReportError("The file is not open", SOURCE_FILE, 141);
    if (!CanWrite())
        ReportError(NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
    FlushFileBuffers(file);
}

void Win32File::Seek(int position)
{
    int at = SetFilePointer(file, position, 0, FILE_BEGIN);
    if (at == -1)
        at = GetSize();
    this->position = at;
}

int Win32File::Read(void* data, int size)
{
    if (!file)
        ReportError("The file is not open", SOURCE_FILE, 93);
    if (!CanRead())
        ReportError(NO_SUCH_FUNCTION, BYTE_STREAM_FILE, 69);
    int total = 0;
    DWORD read;
    while (size > 0) {
        if (!ReadFile(file, data, Smaller(size, 1000000), &read, 0))
            ReportError("I/O error reading file", SOURCE_FILE, 103);
        if (read == 0)
            break;
        size -= read;
        total += read;
        data = (char*)data + read;
    }
    position += total;
    return total;
}

void Win32File::Close()
{
    if (file) {
        CloseHandle(file);
        file = 0;
        mode = 0;
        name.Release();
    }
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

void Win32File::Open(const String& name, int mode)
{
    BY_HANDLE_FILE_INFORMATION info;
    Close();
    this->mode = mode;
    this->name = name;
    position = 0;
    flags.Clear();
    flags.hasSize = true;
    flags.canSeek = true;
    DWORD access = 0, share = 0, how = OPEN_EXISTING;
    if (this->mode & MODE_READ) {
        flags.canRead = true;
        access = GENERIC_READ;
        share = FILE_SHARE_READ;
    }
    if (this->mode & MODE_WRITE) {
        access |= GENERIC_WRITE;
        share |= FILE_SHARE_WRITE;
        flags.canWrite = true;
        how = CREATE_ALWAYS;
        if (this->mode & MODE_REPLACE)
            how = TRUNCATE_EXISTING;
        else if (this->mode & MODE_APPEND)
            how = OPEN_ALWAYS;
    }
    file = CreateFile(this->name.Text(), access, share, 0, how, FILE_FLAG_SEQUENTIAL_SCAN, 0);
    if (file == INVALID_HANDLE_VALUE) {
        GenErr err(SOURCE_FILE, 77);
        err << "Unable to open file \"" << this->name << "\"";
        err.Commit(LOG_ERROR);
    }
    if (!GetFileInformationByHandle(file, &info)) {
        GenErr err(SOURCE_FILE, 82);
        err << "Unable to determine size of file \"" << this->name << "\"";
        err.Commit(LOG_ERROR);
    }
    size = info.nFileSizeLow;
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
