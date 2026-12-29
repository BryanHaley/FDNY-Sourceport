#include "Text.h"

String String::NextToken(bool quotes, const char** stops, const char* space)
{
    if (!space)
        space = " \t\r\n";
    if (IsEmpty())
        return String();

    const char* start = Text();
    while (*start && strchr(space, *start))
        start++;
    if (*start == 0) {
        *this = String(start);
        return String();
    }

    int length = 0;
    const char* at = start;
    while (true) {
        // A quote takes everything up to the next one with it and ends the word
        if (quotes && *at == '"') {
            at++;
            while (*at && *at++ != '"')
                ;
            length = at - start;
            break;
        }
        const char** stop = stops;
        while (*stop && **stop && strncmp(at, *stop, strlen(*stop)) != 0)
            stop++;
        if (*stop && **stop) {
            length = at == start ? strlen(*stop) : at - start;
            break;
        }
        if (strchr(space, *at) || *++at == 0) {
            length = at - start;
            break;
        }
    }

    String word;
    word = start;
    word.Truncate(length);
    String rest;
    rest = start + length;
    *this = rest;
    return word;
}

// The same with stops of one character each
String String::NextTokenStopChars(bool quotes, const char* stops, const char* space)
{
    char texts[50][2];
    const char* list[51];
    int count = 0;
    if (stops) {
        for (; *stops; stops++) {
            texts[count][0] = *stops;
            texts[count][1] = 0;
            list[count] = texts[count];
            count++;
            if (count >= 50)
                ReportError(ERROR_CRITICAL, "Too many tokens -- rewrite me", "..\\BluelAPI/String/Rope.hxx", 338);
        }
    }
    list[count] = NULL;
    return NextToken(quotes, list, space);
}
