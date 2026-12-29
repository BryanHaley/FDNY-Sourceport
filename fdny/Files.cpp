#include "FileTools.h"
#include "Regions.h"
#include "TextTools.h"
#include <fstream>

String GetUrlHost(const String& url)
{
    if (url.Length() == 0)
        return "";
    String host(url);
    int at = host.Find("//", 0, true);
    if (at < 0)
        return "";
    host.EraseFront(at + 2);
    String result(host);
    at = result.Find("/", 0, true);
    if (at >= 0)
        result.EraseBack(result.Length() - at);
    return result;
}

String AddSlash(const String& path, char slash)
{
    if (path.IsEmpty())
        return "";
    char last = path[path.Length() - 1];
    if (last == '\\' || last == '/')
        return path;
    return path + slash;
}

void TrimToBrackets(String& text, const char* open, const char* close)
{
    int from = text.Find(open, 0, true), to = text.ReverseFind(close, -1, true);
    if (from != to && from >= 0 && to >= 0) {
        int length = text.Length();
        text.EraseFront(from + 1);
        text.EraseBack(length - to);
    }
}

String WithCommas(float value)
{
    String text;
    text.Format("%g", value);
    int at = text.ReverseFind(".", -1, true);
    if (at < 0)
        at = text.Length();
    at -= 3;
    while (at > 0) {
        text = text.Left(at) + "," + text.Right(text.Length() - at);
        at -= 3;
    }
    return text;
}

String WithCommas(int value)
{
    String text;
    text.Format("%i", value);
    int at = text.Length() - 3;
    while (at > 0) {
        text = text.Left(at) + "," + text.Right(text.Length() - at);
        at -= 3;
    }
    return text;
}

String DescribeDuration(int time)
{
    int seconds = time % 60;
    int minutes = (time - seconds) / 60, hours = (minutes - minutes % 60) / 60;
    minutes %= 60;
    if (hours)
        return String().Format("About %d hours and %d minutes", hours, minutes);
    if (minutes == 0) {
        if (seconds < 30)
            return String().Format("%d seconds", seconds);
        return seconds < 50 ? "Less than a minute" : "About a minute";
    }
    if (minutes == 1)
        return "About a minute";
    return String().Format("About %d minutes", minutes);
}

String FolderOf(const String& path)
{
    if (path.Length() == 0)
        return "";
    int at;
    for (at = path.Length() - 1; at >= 0; at--)
        if (path[at] == '\\' || path[at] == '/')
            break;
    return path.Left(at + 1);
}

#ifndef FDNY_MODERN // see modern/files.cpp
static int GetSystemFolder(SystemFolder which, int size, char* path)
{
    switch (which) {
    case currentFolder:
        return GetCurrentDirectory(size, path);
    case windowsFolder:
        return GetWindowsDirectory(path, size);
    case systemFolder:
        return GetSystemDirectory(path, size);
    }
    return 0;
}

bool IsFileNewer(const char* a, const char* b)
{
    WIN32_FIND_DATA foundA, foundB;
    HANDLE findA = FindFirstFile(a, &foundA), findB = FindFirstFile(b, &foundB);
    int order = CompareFileTime(&foundA.ftLastWriteTime, &foundB.ftLastWriteTime);
    FindClose(findA);
    FindClose(findB);
    return order == 1;
}

bool FileExists(String path)
{
    WIN32_FIND_DATA found;
    HANDLE find = FindFirstFile(path.Text(), &found);
    FindClose(find);
    return find != INVALID_HANDLE_VALUE;
}

std::ostream& operator<<(std::ostream& stream, const String& text)
{
    stream << text.Text();
    return stream;
}

bool CreateFolders(String path)
{
    String folder;
    for (int i = 0; i < path.Length(); i++) {
        folder += path[i];
        if ((path[i] == '\\' || path[i] == '/') && !CreateDirectory(folder.Text(), NULL) && GetLastError() == ERROR_CANNOT_MAKE)
            return false;
    }
    return true;
}
#endif

String EndWith(const String& text, char c)
{
    String result(text);
    if (result.IsEmpty())
        return result;
    if (result[result.Length() - 1] != c)
        result += c;
    return result;
}

#ifndef FDNY_MODERN
String GetFolder(SystemFolder which)
{
    if (which == programFolder) {
        char path[65536];
        GetModuleFileName(GetModuleHandle(NULL), path, 65535);
        path[65535] = 0;
        String folder(path);
        int at = folder.ReverseFind("\\", -1, true);
        if (at > 0)
            folder.EraseBack(folder.Length() - at);
        return EndWith(folder, '\\');
    }
    int length = GetSystemFolder(which, 0, "");
    int size = Larger(length, MAX_PATH) + 1;
    if (length) {
        String folder;
        char* path = folder.Edit(size - 1);
        if (GetSystemFolder(which, size, path))
            path[length] = 0;
        else
            *path = 0;
        folder.EndEdit();
        return EndWith(folder, '\\');
    }
    return "";
}

void FindFiles(SArray<String>& found, const String& folder, const String& prefix, const String& pattern, bool deep)
{
    WIN32_FIND_DATA file;
    String search(folder + pattern);
    HANDLE find = FindFirstFile(search.Text(), &file);
    if (find != INVALID_HANDLE_VALUE) {
        do {
            if (!(file.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY))
                found.Add(prefix + file.cFileName);
        } while (FindNextFile(find, &file));
        FindClose(find);
    }
    search = folder + "*.*";
    find = FindFirstFile(search.Text(), &file);
    if (deep && find != INVALID_HANDLE_VALUE) {
        do {
            if (file.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
                String name(file.cFileName);
                if (name != "." && name != "..")
                    FindFiles(found, folder + file.cFileName + '\\', prefix + file.cFileName + '\\', pattern, deep);
            }
        } while (FindNextFile(find, &file));
        FindClose(find);
    }
}
#endif

void ListFiles(SArray<String>& found, const String& folder, const String& pattern, bool deep)
{
    found.Clear();
    String path(folder);
    if (!path.IsEmpty() && path[path.Length() - 1] != '\\')
        path += '\\';
    FindFiles(found, path, "", pattern, deep);
}

String ReadFileLines(const String& path, const String& between)
{
    std::ifstream file(path.Text());
    if (!file.fail() && file.is_open()) {
        String line, text;
        while (!file.eof()) {
            line.ReadLine(file);
            text += line;
            text += between;
        }
        return text;
    }
    return "";
}

void WriteTextFile(const String& text, const String& path)
{
    std::ofstream file(path.Text());
    file << text;
    file.close();
}
