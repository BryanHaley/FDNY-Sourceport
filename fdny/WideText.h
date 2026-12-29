#pragma once
#include "PtrArray.h"
#include <stdlib.h>
#include <string.h>
#include <wchar.h>

// A copy of a text in wide characters
class WideCopy {
public:
    WideCopy(const char* text)
    {
        int size = strlen(text) + 1;
        copy = (wchar_t*)malloc(size * sizeof(wchar_t));
        for (int i = 0; i < size; i++)
            copy[i] = text[i];
    }
    ~WideCopy() { free(copy); }

    wchar_t* copy;
};

// A text of wide characters, for the parts of Windows that need them
class WideText {
public:
    WideText(const char* text)
    {
        this->text = 0;
        Assign(text);
    }
    ~WideText() { free(text); }

    void Assign(const char* from)
    {
        WideCopy wide(from);
        text = (wchar_t*)realloc(text, (wcslen(wide.copy) + 1) * sizeof(wchar_t));
        wcscpy(text, wide.copy);
    }
    const wchar_t* Text() const { return text; }

private:
    wchar_t* text;
};
