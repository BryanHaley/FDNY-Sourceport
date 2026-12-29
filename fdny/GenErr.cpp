#include "PtrArray.h"
#include "Text.h"

#define UNUSED_ERROR "Invalid GenErr pipeline"

// A message must be committed, exactly once
GenErr::~GenErr()
{
    if (!committed)
        ReportError(ERROR_CRITICAL, UNUSED_ERROR, file, line);
}

GenErr& GenErr::Commit(int kind)
{
    if (committed)
        ReportError(ERROR_CRITICAL, UNUSED_ERROR, file, line);
    committed = true;

    char message[1024 + 1];
    int length = min((int)text.pcount(), 1024);
    strncpy(message, text.str(), length);
    message[length] = 0;

    ErrorReport report;
    if (kind == LOG_ERROR)
        report.kind = ERROR_CRITICAL;
    else if (kind != LOG_FATAL)
        report.kind = ERROR_MESSAGE;
    report.text = message;
    report.file = file;
    report.line = line;
    if (kind == LOG_NOTE)
        report.unused = 2;
    else if (kind == LOG_QUIET)
        report.unused = 1;
    else if (kind == LOG_WATCH)
        report.watch = true;
    ReportError(&report);
    return *this;
}

GenErr& GenErr::operator<<(String what)
{
    text << what;
    return *this;
}

// What an array that does not own its items does with them
void KeepItem(void* item, void* context) {}
