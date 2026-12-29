#include "Config.h"
#include "CrashReport.h"
#include "FileTools.h"
#include "Window.h"
#include <fstream.h>
#include <stdio.h>

#define SOURCE_FILE "main\\GenErr-Everblaze.cpp"

static bool logOpen;
bool throwErrors;
static ofstream logFile;
static bool inError;

void ErrorException::SetText(const char* text)
{
    free(this->text);
    this->text = (char*)malloc(strlen(text) + 1);
    strcpy(this->text, text);
}

ErrorException::ErrorException(const char* text)
{
    this->text = NULL;
    SetText(text);
}

void TextWriter::AddFormat(const char* format, int value)
{
    char buffer[1024];
    sprintf(buffer, format, value);
    *text += buffer;
}

TextWriter& TextWriter::operator<<(int value)
{
    AddFormat("%i", value);
    return *this;
}

void OpenLog()
{
    if (logErrorsToFile && !logOpen) {
        String path(GetFolder(programFolder) + "FDNYFirefighter.log");
        logFile.open(path.Text());
        logOpen = true;
    }
}

void ReportError(ErrorReport* report)
{
    OpenLog();
    if (inError) {
        if (report->kind == ERROR_MESSAGE)
            return;
        throw 0;
    }
    if (report->kind == ERROR_MESSAGE) {
        if (developerMode && report->watch) {
            Console::Watch(report->text);
            return;
        }
        if (logErrorsToFile) {
            logFile << report->text << '\n' << flush;
            logFile.flush();
        }
        if (developerMode)
            Console::Print(report->text);
        return;
    }
    if (throwErrors && report->kind == ERROR_CRITICAL)
        throw ErrorException(report->text);
    if (logErrorsToFile) {
        String place;
        if (report->file) {
            place = "[" + GetFileName(report->file);
            if (report->line)
                place.Write() << "#" << report->line;
            place += "]";
        }
        logFile << "FATAL ERROR " << place.Text() << ": " << report->text << '\n' << flush;
#ifndef FDNY_MODERN
        logFile << GetCallStack().Text();
#endif
        logFile << '\n' << flush;
        logFile.close();
    }
    try {
        inError = true;
        if (mainWindow) {
            mainWindow->DestroyEngine();
#ifndef FDNY_MODERN
            ShowCursor(TRUE);
#endif
        }
    } catch (...) {
    }
#ifdef FDNY_MODERN
    ShowError(report->text, "FATAL ERROR");
#else
    MessageBox(NULL, report->text, "FATAL ERROR", MB_ICONERROR);
#endif
    exit(1);
}

ErrorException::ErrorException(const ErrorException& other)
{
    text = NULL;
    SetText(other.text);
}

void EngineError(unsigned int flags, const char* text, const char* file, int line)
{
    OpenLog();
    int kind = LOG_MESSAGE;
    if (flags & 8)
        kind = LOG_FATAL;
    else if (flags & 2)
        kind = LOG_WATCH;
    else if (flags & 16)
        kind = LOG_WATCH;
    else if (flags & 4)
        kind = LOG_QUIET;
    (GenErr(SOURCE_FILE, 111) << "ENGINE [" << GetFileName(file) << "#" << line << "]: " << text).Commit(kind);
}

void Force(ostream& s) { ThrowErrors e; s << flush << endl; }
