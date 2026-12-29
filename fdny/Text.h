#pragma once
#include "GenErr.h"
#include <ctype.h>
#include <iostream.h>
#include <istream>
#include <malloc.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifdef FDNY_MODERN
#include "../modern/platform.h"
#else
#include <windows.h>
#endif

bool CharsEqual(char a, char b);
bool CharsEqualIgnoreCase(char a, char b);

// Copies at most size - 1 characters and ends the text.
inline void CopyText(char* to, const char* from, int size)
{
    if (size > 0) {
        while (*from && --size > 0)
            *to++ = *from++;
        *to = 0;
    }
}

// A copy to be freed
inline char* CopyOf(const char* from)
{
    char *copy = (char*)malloc(strlen(from) + 1), *to = copy;
    while ((*to++ = *from++) != 0)
        ;
    return copy;
}

#define STRING_FILE "..\\BluelAPI/String/Rope_RatStr.h"

extern char numberText[64]; // where gcvt puts numbers

class String;
inline String operator+(char a, const String& b);
inline String operator+(const char* a, const String& b);

// A text to be compared without regard to case: text.NoCase() == "abc"
class NoCase {
public:
    NoCase(const String& text) { this->text = (String*)&text; }
    ~NoCase() {}
    bool operator==(const char* other) const;
    bool operator==(const String& other) const;
    bool operator!=(const char* other) const;
    bool operator!=(const String& other) const;

    String* text;
};

// Adds values to a text: text.Write() << "#" << 3
class TextWriter {
public:
    TextWriter(String& text) { this->text = &text; }
    TextWriter& operator<<(const char* what);
    TextWriter& operator<<(int value);
    TextWriter& operator<<(float value);
    void AddFormat(const char* format, int value);
    void AddFormat(const char* format, float value);

    String* text;
};

// The characters behind a String. Copies share one Rep until one of them changes it.
class SharedText {
public:
    struct Rep {
        int refs;
        int length;
        int capacity;
        char text[4];
    };

    SharedText() { Init(); }
    SharedText(const char* text)
    {
        Init();
        Set(text);
    }
    SharedText(const SharedText& other)
    {
        Init();
        Set(other);
    }
    ~SharedText() { Release(); }

    void Init() { rep = Empty(); }
    void Set(const char* text)
    {
        if (*text == 0)
            Release();
        else if (text != rep->text) {
            int length = strlen(text);
            Resize(length + 1);
            strcpy(rep->text, text);
            rep->length = length;
        }
    }
    void Set(const SharedText& other)
    {
        if (rep != other.rep) {
            Release();
            rep = other.rep;
            if (rep != &empty)
                rep->refs++;
        }
    }
    void Append(const char* text)
    {
        if (*text != 0) {
            int added = strlen(text), length = rep->length + added;
            Reserve(length + 1);
            if (text != rep->text)
                strcpy(rep->text + rep->length, text);
            else {
                char* to = rep->text + rep->length;
                while (added) {
                    *to++ = *text++;
                    added--;
                }
                *to = 0;
            }
            rep->length = length;
        }
    }
    void Release()
    {
        if (rep == &empty)
            return;
        rep->refs--;
        if (rep->refs > 0)
            rep = &empty;
        else
            FreeRep();
    }
    void FreeRep()
    {
        Rep* old = rep;
        rep = &empty;
        if (old->refs < 0) 
                FATAL("Invalid reference count", STRING_FILE, 208)
        free(old);
    }
    void Resize(int size)
    {
        if (size < 1) 
                FATAL("Invalid bufSize parm", STRING_FILE, 239)
        size |= 15;
        if (rep->refs > 1) {
            if (rep != &empty)
                rep->refs--;
            rep = (Rep*)malloc(size + 16);
            rep->refs = 1;
            rep->capacity = size;
        } else if (size != rep->capacity) {
            rep = (Rep*)realloc(rep, size + 16);
            rep->capacity = size;
        }
    }
    void Reserve(int size)
    {
        if (size < 1) 
                FATAL("Invalid BufSize parm", STRING_FILE, 264)
        int capacity = size | 15;
        if (rep->refs > 1) {
            if (rep != &empty)
                rep->refs--;
            Rep* old = rep;
            rep = (Rep*)malloc(capacity + 16);
            rep->refs = 1;
            rep->capacity = capacity;
            CopyText(rep->text, old->text, rep->capacity);
            rep->length = strlen(rep->text);
        } else {
            if (capacity != rep->capacity) {
                rep = (Rep*)realloc(rep, capacity + 16);
                rep->capacity = capacity;
            }
            rep->text[size - 1] = 0;
            rep->length = strlen(rep->text);
        }
    }
    void Detach()
    {
        Rep* old = rep;
        if (old != &empty)
            old->refs--;
        int capacity = old->length + 1 | 15;
        rep = (Rep*)malloc(capacity + 16);
        rep->refs = 1;
        rep->capacity = capacity;
        strcpy(rep->text, old->text);
        rep->length = old->length;
    }

    static Rep* Empty()
    {
        if (!emptyReady) {
            emptyReady = true;
            empty.refs = 2;
            empty.length = 0;
            empty.capacity = 1;
            empty.text[0] = 0;
        }
        return &empty;
    }

    char* Edit(int size = -1)
    {
        if (size != -1)
            Reserve(size + 1);
        if (rep->refs > 1)
            Detach();
        return rep->text;
    }
    void EndEdit(int length = -1)
    {
        if (length != -1)
            rep->length = length;
        else
            rep->length = strlen(rep->text);
    }

    const char* Text() const { return rep->text; }
    int Length() const { return rep->length; }
    bool IsEmpty() const { return rep->text[0] == 0; }
    bool Equals(const SharedText& other) const
    {
        if (rep == other.rep)
            return true;
        if (rep->length != other.rep->length)
            return false;
        return strcmp(rep->text, other.rep->text) == 0;
    }


    Rep* rep;
    static Rep empty;
    static bool emptyReady;
};

class String : public SharedText {
public:
    String() {}
    String(const char* text) : SharedText(text) {}
    String(const String& other) : SharedText(other) {}
    explicit String(char c) { *this = c; }
    explicit String(int value) { FormatInt(value); }

    String& operator=(const char* text)
    {
        Set(text);
        return *this;
    }
    String& operator=(char c)
    {
        char text[2] = {c, 0};
        Set(text);
        return *this;
    }
    String& operator=(const String& other)
    {
        Set(other);
        return *this;
    }

    String& operator+=(const char* text)
    {
        Append(text);
        return *this;
    }
    String& operator+=(const String& other)
    {
        const char* text = other.Text();
        Append(text);
        return *this;
    }
    String& operator+=(char c)
    {
        char text[2] = {c, 0};
        Append(text);
        return *this;
    }
    String& operator+=(int value)
    {
        Append(String(value).Text());
        return *this;
    }
    String operator+(int value) const;
    String operator+(const char* text) const
    {
        return String(*this) += text;
    }
    String operator+(char c) const
    {
        return String(*this) += c;
    }
    String operator+(const String& other) const { return *this + other.Text(); }

    void Truncate(int length)
    {
        if (length <= 0)
            Release();
        else if (length < rep->length) {
            Edit(length)[length] = 0;
            EndEdit();
        }
    }
    void EraseBack(int count)
    {
        if (count <= 0 || IsEmpty())
            return;
        if (count >= rep->length)
            Release();
        else
            Truncate(rep->length - count);
    }
    void EraseFront(int count)
    {
        if (count > 0 && !IsEmpty()) {
            if (count >= rep->length)
                Release();
            else {
                String rest(rep->text + count);
                *this = rest;
            }
        }
    }
    String Mid(int start, int count) const
    {
        String result;
        if (start < 0)
            start = 0;
        if (start >= rep->length)
            return String();
        if (count <= 0)
            return String();
        if (start + count > rep->length)
            count = rep->length - start;
        CopyText(result.Edit(count), rep->text + start, count + 1);
        result.EndEdit(count);
        return result;
    }
    String& Reverse()
    {
        if (!IsEmpty()) {
            int length = rep->length;
            char *a = Edit(), *b = a + length - 1;
            for (int i = length >> 1; i; i--) {
                char c = *a;
                *a++ = *b;
                *b-- = c;
            }
            EndEdit();
        }
        return *this;
    }
    String GetReversed() const { return String(*this).Reverse(); }
    String& Trim()
    {
        if (IsEmpty())
            return *this;
        int length = rep->length;
        char *text = Edit(), *from = text;
        while (*from && isspace(*from)) {
            from++;
            length--;
        }
        while (length && isspace(from[length - 1]))
            length--;
        for (int i = length; i; i--)
            *text++ = *from++;
        *text = 0;
        EndEdit(length);
        return *this;
    }
    bool operator==(const char* text) const { return strcmp(rep->text, text) == 0; }
    bool operator!=(const char* text) const { return strcmp(rep->text, text) != 0; }
    bool operator==(const String& other) const { return Equals(other); }
    bool operator!=(const String& other) const { return strcmp(rep->text, other.rep->text) != 0; }
    BOOL operator==(char c) const { return rep->length == 1 && rep->text[0] == c; }
    bool operator!=(char c) const { return !(char)(*this == c); }
    char operator[](int i) const { return rep->text[i]; }
    NOINLINE ::NoCase NoCase() const { return ::NoCase(*this); }
    NOINLINE TextWriter Write() { return TextWriter(*this); }
    int CompareNoCase(const char* other) const
    {
        const char* text = rep->text;
        return stricmp(text, other);
    }
    void CopyTo(char* to, int size) const
    {
        if (size > 0) {
            if (IsEmpty())
                *to = 0;
            else
                CopyText(to, rep->text, size);
        }
    }

    String Left(int count) const
    {
        if (count <= 0 || IsEmpty())
            return String();
        if (count >= rep->length)
            return *this;
        String result(*this);
        result.Truncate(count);
        return result;
    }
    String Right(int count) const
    {
        if (count > 0 && rep->text[0]) {
            int length = rep->length;
            if (count >= length)
                return *this;
            return rep->text + (length - count);
        }
        return String();
    }
    // Cuts the first characters off and returns them
    String SplitOffLeft(int count)
    {
        if (count <= 0 || IsEmpty())
            return String();
        if (count >= rep->length) {
            String result(*this);
            Release();
            return result;
        }
        String result(*this);
        Release();
        *this = result.Text() + count;
        result.Truncate(count);
        return result;
    }
    // Cuts the last characters off and returns them
    String SplitOffRight(int count)
    {
        if (count <= 0 || IsEmpty())
            return String();
        if (count >= rep->length) {
            String result(*this);
            Release();
            return result;
        }
        int start = rep->length - count;
        String result(rep->text + start);
        Truncate(start);
        return result;
    }
    // Cuts off and returns what stands before a character, which goes too
    String SplitAtChar(char c)
    {
        String result;
        if (IsEmpty())
            return String();
        char *text = Edit(), *at = text;
        while (*at && *at != c)
            at++;
        if (*at == 0) {
            EndEdit();
            result = *this;
            Release();
        } else {
            *at = 0;
            at++;
            result = text;
            while (*at)
                *text++ = *at++;
            *text = 0;
            EndEdit();
        }
        return result;
    }

    // Puts characters around the text
    String& Enclose(char before, char after, bool trim)
    {
        if (trim)
            Trim();
        *this = before + *this + after;
        return *this;
    }
    String EnclosedCopy(char before, char after, bool trim) const { return String(*this).Enclose(before, after, trim); }

    bool ScanInt(int* value) const
    {
        int at = Find("0x", 0, false);
        char* text = CopyOf(Text());
        bool found;
        if (at >= 0)
            found = sscanf(text + at + 1, "%x", value) == 1;
        else
            found = sscanf(text, "%i", value) == 1;
        free(text);
        return found;
    }
    bool ScanUInt(unsigned int* value) const
    {
        int at = Find("0x", 0, false);
        char* text = CopyOf(Text());
        bool found;
        if (at >= 0)
            found = sscanf(text + at + 1, "%x", value) == 1;
        else
            found = sscanf(text, "%u", value) == 1;
        free(text);
        return found;
    }
    bool ScanFloat(float* value) const
    {
        char* text = CopyOf(Text());
        if (sscanf(text, "%f", value) == 1) {
            free(text);
            return true;
        }
        if (sscanf(text, "%g", value) == 1) {
            free(text);
            return true;
        }
        free(text);
        return false;
    }
    bool ScanDouble(double* value) const
    {
        String number(*this);
        number.Trim();
        if (!isdigit(number[0]) && number[0] != '-' && number[0] != '+' && number[0] != '.')
            return false;
        char* text = CopyOf(number.Text());
        char* end;
        *value = strtod(text, &end);
        if (end && isalnum(*end)) {
            free(text);
            return false;
        }
        free(text);
        return true;
    }
    bool ScanBool(bool* value) const
    {
        if (*this == "true" || *this == "yes") {
            *value = true;
            return true;
        }
        if (*this == "false" || *this == "no") {
            *value = false;
            return true;
        }
        return false;
    }

    void VFormat(const char* format, va_list values);
    String& Format(const char* format, ...);
    String& FormatInt(int value, bool hex = false, int width = 0)
    {
        String format('%');
        if (width) {
            format += '0';
            format += String().FormatInt(width).Text();
        }
        format += hex ? 'x' : 'i';
        Format(format.Text(), value);
        return *this;
    }
    String& FormatUInt(unsigned int value, bool hex = false, int width = 0)
    {
        String format('%');
        if (width) {
            format += '0';
            format += String().FormatInt(width);
        }
        format += hex ? 'x' : 'u';
        Format(format.Text(), value);
        return *this;
    }
    String& FormatDouble(double value, int digits = 12)
    {
        if (digits > 60)
            digits = 60;
        return *this = gcvt(value, digits, numberText);
    }
    String& FormatBool(bool value, const char* yes = "true", const char* no = "false") { return *this = value ? yes : no; }
    String& Repeat(const String& text, int count)
    {
        Release();
        while (count > 0) {
            *this += text.Text();
            count--;
        }
        return *this;
    }
    String& ToUpper()
    {
        for (char* c = Edit(); *c; c++)
            *c = toupper(*c);
        EndEdit();
        return *this;
    }
    String& ToLower()
    {
        for (char* c = Edit(); *c; c++)
            *c = tolower(*c);
        EndEdit();
        return *this;
    }
    // Turns every run of white space into one space or line end
    String& CollapseWhitespace();
    void Replace(const String& what, const String& with, bool matchCase);
#ifndef FDNY_MODERN
    void ReadLine(istream& stream);
#endif
    void ReadLine(std::istream& stream);

    // Takes the next word off the front. A stop text also ends a word, and is a word itself.
    String NextToken(bool quotes, const char** stops, const char* space);
    String NextTokenStopChars(bool quotes, const char* stops, const char* space);

    int Find(const char* what, int from, bool matchCase) const
    {
        int length = rep->length, size = strlen(what);
        if (what && *what && length && length >= size && from < length && size + from <= length) {
            bool (*equal)(char, char) = matchCase ? CharsEqual : CharsEqualIgnoreCase;
            for (; from < length; from++) {
                if (equal(rep->text[from], *what)) {
                    int i;
                    for (i = 0; i < size; i++)
                        if (!equal(rep->text[from + i], what[i]))
                            break;
                    if (i >= size)
                        return from;
                }
            }
        }
        return -1;
    }
    int ReverseFind(const char* what, int from, bool matchCase) const
    {
        String reversed(what);
        int start = 0;
        reversed.Reverse();
        if (from != -1)
            start = rep->length - from - 1;
        int at = GetReversed().Find(reversed.Text(), start, matchCase);
        if (at == -1)
            return -1;
        return rep->length - reversed.Length() - at;
    }

};
inline String operator+(char a, const String& b)
{
    return String(a) += b;
}
inline String operator+(const char* a, const String& b)
{
    return String(a) += b;
}
inline ostream& operator<<(ostream& stream, const String& text)
{
    stream << text.Text();
    return stream;
}
void EscapeCEscapes(String& text);
void UnescapeCEscapes(String& text);

inline bool NoCase::operator==(const char* other) const
{
    return text->CompareNoCase(other) == 0;
}
inline bool NoCase::operator==(const String& other) const { return *this == other.Text(); }
inline bool NoCase::operator!=(const char* other) const { return text->CompareNoCase(other) != 0; }
inline bool NoCase::operator!=(const String& other) const { return *this != other.Text(); }
inline TextWriter& TextWriter::operator<<(const char* what)
{
    text->Append(what);
    return *this;
}

inline void String::Replace(const String& what, const String& with, bool matchCase)
{
    int at = Find(what.Text(), 0, matchCase);
    while (at >= 0) {
        String before = SplitOffLeft(at);
        EraseFront(what.Length());
        String rest = *this;
        *this = before + with;
        at = Length();
        *this += rest;
        at = Find(what.Text(), at, matchCase);
    }
}

inline void String::ReadLine(std::istream& stream)
{
    char part[1024];
    Release();
    while (true) {
        stream.getline(part, sizeof(part), '\n');
        *this += part;
        if (!stream.fail() || stream.eof())
            break;
        // The line is longer than part
        stream.clear();
    }
}

#ifndef FDNY_MODERN // today there is only one kind of stream
inline void String::ReadLine(istream& stream)
{
    char part[1024];
    Release();
    while (true) {
        stream.getline(part, sizeof(part));
        *this += part;
        if (!stream.fail() || stream.eof())
            break;
        stream.clear();
    }
}
#endif

inline String& String::CollapseWhitespace()
{
    bool started = false, space = false, newLine = false;
    char *from = Edit(), *to = from;
    for (; *from; from++) {
        if (*from == ' ' || *from == '\t')
            space = true;
        else if (*from == '\n')
            newLine = true;
        else {
            if (started) {
                if (newLine)
                    *to++ = '\n';
                else if (space)
                    *to++ = ' ';
            }
            *to++ = *from;
            started = true;
            space = false;
            newLine = false;
        }
    }
    *to = 0;
    EndEdit();
    return *this;
}

// Puts line breaks into a text so that no line is longer than width
void WordWrap(String& text, int width, const char* newLine);
