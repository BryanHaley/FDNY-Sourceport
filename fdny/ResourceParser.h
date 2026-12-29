#pragma once
#include "NameTree.h"
#include <stdio.h>

// The parts a resource file is made of
enum Token {
    TOKEN_END = -1,
    TOKEN_NAME = 1,
    TOKEN_NUMBER = 2,
    TOKEN_SLASH = 3,
    TOKEN_STAR = 4,
    TOKEN_MINUS = 5,
    TOKEN_PLUS = 6,
    TOKEN_EQUALS = 7,
    TOKEN_GREATER = 8,
    TOKEN_LESS = 9,
    TOKEN_NOT = 11,
    TOKEN_AND = 12,
    TOKEN_OR = 13,
    TOKEN_POWER = 14,
    TOKEN_LEFT_PAREN = 20,
    TOKEN_RIGHT_PAREN = 21,
    TOKEN_LEFT_BRACKET = 22,
    TOKEN_RIGHT_BRACKET = 23,
    TOKEN_LEFT_BRACE = 24,
    TOKEN_RIGHT_BRACE = 25,
    TOKEN_QUOTE = 26,
    TOKEN_APOSTROPHE = 27,
    TOKEN_BACKSLASH = 28,
    TOKEN_COMMA = 40,
    TOKEN_COLON = 41,
    TOKEN_SEMICOLON = 42,
    TOKEN_DOT = 43,
};

// How far ReadToken reads: to the end of the token, up to a character, or a number of characters
enum ReadMode { READ_TOKEN, READ_UNTIL, READ_COUNT };

// Loads the models, pictures and sounds that a file lists
class ROCResourceParser {
public:
    ROCResourceParser();

    // 0, or -1 if something is wrong
    int ParseFile(const char* fileName);
    int ParseModel();
    int ParseBitmap();
    int ParseAlphaTexture();
    int ParseSoundBuffer(bool positional);

    int Next() { return ReadToken(file, text, &number, &line, READ_TOKEN, limit); }
    void ReadText() { ReadToken(file, text, &number, &line, READ_UNTIL, '"'); }

    static void Error(int line, char* text);
    static int ReadToken(FILE* file, char* text, float* number, int* line, int mode, char limit);
    static int ReadList(FILE* file, float* values, int* count, int* line);
    static void ReadTextList(FILE* file, char* texts, int* count, int* line, int size);

    FILE* file;
    int line;
    int unused;
    char text[100];
    float number;
    char limit;
};
