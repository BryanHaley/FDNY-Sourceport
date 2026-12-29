#include "FileTools.h"
#include "RichTextLabel.h"
#include "TextTools.h"

char numberText[64];
SharedText::Rep SharedText::empty;
bool SharedText::emptyReady;

// Characters that C writes with a backslash
struct EscapedCharacter {
    const char* name;
    const char* character;
};

static EscapedCharacter escapes[] = {
    {"\\'", "'"},
    {"\\\"", "\""},
    {"\\\\", "\\"},
    {"\\a", "\a"},
    {"\\b", "\b"},
    {"\\f", "\f"},
    {"\\n", "\n"},
    {"\\r", "\r"},
    {"\\t", "\t"},
    {"\\v", "\v"},
    {NULL, NULL},
};

bool IsPathSeparator(char c)
{
    return c == '\\' || c == '/';
}

static char vowels[] = "aeiouAEIOU";

bool IsVowel(char c, bool withY)
{
    const char* vowel = vowels;
    while (*vowel) {
        if (c == *vowel)
            return true;
        vowel++;
    }
    if (!withY)
        return false;
    return c == 'y' || c == 'Y';
}

bool CharsEqualIgnoreCase(char a, char b)
{
    return toupper(a) == toupper(b);
}

bool CharsEqual(char a, char b)
{
    return a == b;
}

String FormatTime(int seconds, bool digits, bool hideHours)
{
    String number;
    String text;
    int s = seconds % 60;
    int minutes = (seconds - s) / 60;
    int m = minutes % 60;
    int h = (minutes - m) / 60;
    if (digits) {
        if (hideHours && h == 0) {
            if (m == 0)
                return number.Format(":%02i", s);
            return number.Format("%02i:%02i", m, s);
        }
        return number.Format("%02i:%02i:%02i", h, m, s);
    }
    if (h != 0) {
        number.Format("%i", h);
        text += number;
        text += h == 1 ? " hour and " : " hours and ";
    }
    if (m != 0) {
        number.Format("%i", m);
        text += number;
        text += m == 1 ? " minute and " : " minutes and ";
    }
    number.Format("%i", s);
    text += number;
    text += s == 1 ? " second" : " seconds";
    return text;
}

String GetFileName(const String& path)
{
    if (path.Length() == 0)
        return "";
    String name;
    String rest = path;
    do {
        char last = rest.Text()[rest.Length() - 1];
        if (IsPathSeparator(last))
            break;
        String old = name;
        name = last;
        name += old;
        rest.EraseBack(1);
    } while (rest.Length() != 0);
    return name;
}

void WordWrap(String& text, int width, const char* newLine)
{
    if (width < 1)
        return;
    String rest(text);
    text.Release();
    while (!rest.IsEmpty()) {
        const char* chars = rest.Text();
        bool wrap = true;
        int column = 0;
        int at = -1;
        while (column < width) {
            at++;
            if (at >= rest.Length()) {
                text += rest.Text();
                rest = "";
                wrap = false;
                break;
            }
            if (chars[at] == '\n') {
                text += rest.SplitOffLeft(at + 1).Text();
                wrap = false;
                break;
            }
            if (chars[at] == '\r')
                continue;
            if (chars[at] == '\t')
                column += 8 - column % 8;
            else
                column++;
        }
        if (!wrap)
            continue;
        int space = at;
        while (space > 0 && chars[space] != ' ' && chars[space] != '\t')
            space--;
        text += rest.SplitOffLeft((space > 0 ? space : at) + 1).Text();
        text += newLine;
    }
}

void String::VFormat(const char* format, va_list values)
{
    char text[200 * 1024];
    if (_vsnprintf(text, sizeof(text) - 1, format, values) == -1)
        *this = "#ERROR#";
    else
        *this = text;
}

String& String::Format(const char* format, ...)
{
    va_list values;
    va_start(values, format);
    VFormat(format, values);
    return *this;
}

// Turns \n and its like into the characters they stand for
void UnescapeCEscapes(String& text)
{
    for (int i = 0; escapes[i].character; i++)
        text.Replace(escapes[i].name, escapes[i].character, true);
}

// The other way. The backslash is not the first in the list, so quotes end up with two of them.
void EscapeCEscapes(String& text)
{
    for (int i = 0; escapes[i].character; i++)
        text.Replace(escapes[i].character, escapes[i].name, true);
}

SArray<String> SplitText(const String& text, const String& between, bool trim)
{
    SArray<String> parts;
    int start = 0;
    int end = text.Find(between.Text(), 0, true);
    while (end >= 0) {
        if (trim)
            parts.Add(text.Mid(start, end - start).Trim());
        else
            parts.Add(text.Mid(start, end - start));
        start = end + between.Length();
        end = text.Find(between.Text(), start, true);
    }
    if (trim)
        parts.Add(text.Mid(start, text.Length() - start).Trim());
    else
        parts.Add(text.Mid(start, text.Length() - start));
    return parts;
}

// Meant to hide the texts in a file, but leaves them as they are
char ScrambleChar(char c, const String& text, int at)
{
    return c;
}

String String::operator+(int value) const
{
    return String(*this) += value;
}
