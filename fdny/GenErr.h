#pragma once
#include <stdio.h>
#include <string.h>
#include <strstrea.h>

// The original calls these instead of writing them out in place.
#define NOINLINE __declspec(noinline)

// What ReportError does: end the game, throw if ThrowErrors is in force or else end the game, or only log
enum ErrorKind {
    ERROR_FATAL = 0,
    ERROR_CRITICAL = 1,
    ERROR_MESSAGE = 2,
};

// The same for GenErr::Commit
enum LogKind {
    LOG_MESSAGE,
    LOG_ERROR, // ERROR_CRITICAL
    LOG_FATAL, // ERROR_FATAL
    LOG_NOTE,
    LOG_QUIET,
    LOG_WATCH, // shown for one frame in the console
};

struct ErrorReport {
    int kind;
    const char* text;
    const char* file;
    int line;
    int unused;
    bool watch; // shown on the screen while it is true

    ErrorReport() { memset(this, 0, sizeof(*this)); }
};

void ReportError(ErrorReport* report);

// What a critical error throws while throwErrors is set
class ErrorException {
public:
    ErrorException(const char* text);
    ErrorException(const ErrorException& other);

    void SetText(const char* text);

    char* text;
};

extern bool throwErrors;

// Makes critical errors throw for as long as it exists
class ThrowErrors {
public:
    ThrowErrors()
    {
        before = throwErrors;
        throwErrors = true;
    }
    ~ThrowErrors() { throwErrors = before; }

    bool before;
};

inline void ReportError(int kind, const char* text, const char* file, int line)
{
    ErrorReport report;
    report.kind = kind;
    report.text = text;
    report.file = file;
    report.line = line;
    ReportError(&report);
}

#define FATAL(TEXT, FILE, LINE)       \
    {                                 \
        ErrorReport report;           \
        report.kind = ERROR_FATAL;    \
        report.text = TEXT;           \
        report.file = FILE;           \
        report.line = LINE;           \
        ReportError(&report);         \
    }


class String;
class Vec3;

// A message for the log, written like a stream: GenErr err(FILE, LINE); err << "..."; err.Commit(LOG_FATAL);
class GenErr {
public:
    GenErr(const char* file, int line) : text()
    {
        this->file = file;
        this->line = line;
        committed = false;
    }
    virtual ~GenErr();

    GenErr& operator<<(const char* what)
    {
        text << what;
        return *this;
    }
    GenErr& operator<<(char what)
    {
        text << what;
        return *this;
    }
    GenErr& operator<<(int what)
    {
        text << what;
        return *this;
    }
    GenErr& operator<<(long what)
    {
        text << what;
        return *this;
    }
    GenErr& operator<<(unsigned long what)
    {
        text << what;
        return *this;
    }
    GenErr& operator<<(unsigned short what)
    {
        text << what;
        return *this;
    }
    GenErr& operator<<(unsigned int what)
    {
        text << what;
        return *this;
    }
    GenErr& operator<<(float what)
    {
        text << (double)what;
        return *this;
    }
    GenErr& operator<<(String what);
    GenErr& operator<<(Vec3 what);
    GenErr& Commit(int kind);
    String GetPlace();

    const char* file;
    int line;
    bool committed;
    strstream text;
};
