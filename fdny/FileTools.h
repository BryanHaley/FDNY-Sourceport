#pragma once
#include "Files.h"
#include "PtrArray.h"
#include "Text.h"

String GetFolder(SystemFolder which);
bool FileExists(String path);
bool IsFileNewer(const char* a, const char* b);
bool CreateFolders(String path);
void FindFiles(SArray<String>& found, const String& folder, const String& prefix, const String& pattern, bool deep);
void ListFiles(SArray<String>& found, const String& folder, const String& pattern, bool deep);
String ReadFileLines(const String& path, const String& between);
void WriteTextFile(const String& text, const String& path);
String GetFileName(const String& path);
String AddSlash(const String& path, char slash);
String FolderOf(const String& path);
