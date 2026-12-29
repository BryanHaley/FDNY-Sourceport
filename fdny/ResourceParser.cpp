#include "ResourceParser.h"
#include "Window.h"
#include <ctype.h>
#include <stdio.h>

#define SOURCE_FILE "ROC\\Parsing\\resparse.cpp"

enum LexerState { LEX_START, LEX_UNUSED, LEX_NAME, LEX_NUMBER, LEX_MINUS };

ROCResourceParser::ROCResourceParser()
{
    line = 0;
    unused = 0;
}

#ifdef FDNY_MODERN
#define StepBack(file) (feof(file) ? 0 : ungetc(c, file))
#else
void StepBack(FILE* file)
{
    file->_ptr--;
    file->_cnt++;
}
#endif

void ROCResourceParser::Error(int line, char* text)
{
    (GenErr(SOURCE_FILE, 724) << "ROCResourceParser [line " << line << "]: " << text).Commit(LOG_FATAL);
}

int ROCResourceParser::ReadToken(FILE* file, char* text, float* number, int* line, int mode, char limit)
{
    char digits[4096];
    int length = 0;
    int state = LEX_START;
    while (!feof(file)) {
        char c = fgetc(file);
        switch (state) {
        case LEX_NAME:
            if (!isalpha(c) && !isdigit(c)) {
                if (c == '_') {
                    text[length++] = c;
                } else {
                    text[length] = '\0';
                    StepBack(file);
                    return TOKEN_NAME;
                }
            } else {
                text[length++] = c;
            }
            break;
        case LEX_NUMBER:
            if (isdigit(c)) {
                digits[length++] = c;
            } else if (c == '.') {
                digits[length++] = c;
            } else {
                digits[length] = '\0';
                sscanf(digits, "%f", number);
                StepBack(file);
                return TOKEN_NUMBER;
            }
            break;
        case LEX_MINUS:
            if (isdigit(c)) {
                digits[0] = '-';
                digits[1] = c;
                length = 2;
                state = LEX_NUMBER;
            } else {
                StepBack(file);
                return TOKEN_MINUS;
            }
            break;
        case LEX_START:
            switch (mode) {
            case READ_COUNT:
                if (length < limit) {
                    text[length++] = c;
                } else {
                    text[length] = '\0';
                    return TOKEN_NAME;
                }
                break;
            case READ_UNTIL:
                if (c != limit) {
                    text[length++] = c;
                } else {
                    text[length] = '\0';
                    return TOKEN_NAME;
                }
                break;
            case READ_TOKEN:
                if (isdigit(c)) {
                    digits[0] = c;
                    length = 1;
                    state = LEX_NUMBER;
                } else if (!isalpha(c) && c != '_') {
                switch (c) {
                case EOF:
                case '\0':
                case '\t':
                case '\r':
                case ' ':
                    break;
                case '-':
                    state = LEX_MINUS;
                    break;
                case '\n':
                    (*line)++;
                    break;
                case '/':
                    return TOKEN_SLASH;
                case '+':
                    return TOKEN_PLUS;
                case '*':
                    return TOKEN_STAR;
                case '=':
                    return TOKEN_EQUALS;
                case '>':
                    return TOKEN_GREATER;
                case '<':
                    return TOKEN_LESS;
                case '!':
                    return TOKEN_NOT;
                case '|':
                    return TOKEN_OR;
                case '^':
                    return TOKEN_POWER;
                case '&':
                    return TOKEN_AND;
                case '{':
                    return TOKEN_LEFT_BRACE;
                case '}':
                    return TOKEN_RIGHT_BRACE;
                case '[':
                    return TOKEN_LEFT_BRACKET;
                case ']':
                    return TOKEN_RIGHT_BRACKET;
                case '(':
                    return TOKEN_LEFT_PAREN;
                case ')':
                    return TOKEN_RIGHT_PAREN;
                case ',':
                    return TOKEN_COMMA;
                case ':':
                    return TOKEN_COLON;
                case ';':
                    return TOKEN_SEMICOLON;
                case '.':
                    return TOKEN_DOT;
                case '"':
                    return TOKEN_QUOTE;
                case '\'':
                    return TOKEN_APOSTROPHE;
                case '\\':
                    return TOKEN_BACKSLASH;
                case '#':
                    Error(*line, "Preprocessor flag found.  Try running PRECOMP.");
                    break;
                default:
                    Error(*line, " Unrecognized character.");
                    break;
                }
                } else {
                    text[0] = c;
                    length = 1;
                    state = LEX_NAME;
                }
                break;
            }
            break;
        }
    }
    return TOKEN_END;
}

// Reads "= { 1, 2, 3 };" or "= 1;"
int ROCResourceParser::ReadList(FILE* file, float* values, int* count, int* line)
{
    char text[4096];
    float number;
    int read = 0;
    if (ReadToken(file, text, &number, line, READ_TOKEN, 0) != TOKEN_EQUALS)
        Error(*line, "Invalid Assignment");
    int token = ReadToken(file, text, &number, line, READ_TOKEN, 0);
    if (token == TOKEN_LEFT_BRACE) {
        do {
            if (ReadToken(file, text, &number, line, READ_TOKEN, 0) == TOKEN_NUMBER)
                values[read++] = number;
            else
                Error(*line, "Invalid List Format");
            token = ReadToken(file, text, &number, line, READ_TOKEN, 0);
            if (token != TOKEN_COMMA && token != TOKEN_RIGHT_BRACE)
                Error(*line, "Invalid List Format");
        } while (token != TOKEN_RIGHT_BRACE);
    } else if (token == TOKEN_NUMBER) {
        values[read++] = number;
    }
    if (ReadToken(file, text, &number, line, READ_TOKEN, 0) != TOKEN_SEMICOLON)
        Error(*line, "Expected end of statement.");
    *count = read;
    return read;
}

// Reads "= { "a", "b" };" or "= "a";" into texts of a fixed size
void ROCResourceParser::ReadTextList(FILE* file, char* texts, int* count, int* line, int size)
{
    char text[4096];
    float number;
    int read = 0;
    if (ReadToken(file, text, &number, line, READ_TOKEN, 0) != TOKEN_EQUALS)
        Error(*line, "Invalid Assignment");
    int token = ReadToken(file, text, &number, line, READ_TOKEN, 0);
    if (token == TOKEN_LEFT_BRACE) {
        do {
            if (ReadToken(file, text, &number, line, READ_TOKEN, 0) == TOKEN_QUOTE) {
                ReadToken(file, text, &number, line, READ_UNTIL, '"');
                strcpy(&texts[read * size], text);
                read++;
            } else {
                Error(*line, "Invalid List Format");
            }
            token = ReadToken(file, text, &number, line, READ_TOKEN, 0);
            if (token != TOKEN_COMMA && token != TOKEN_RIGHT_BRACE)
                Error(*line, "Invalid List Format");
        } while (token != TOKEN_RIGHT_BRACE);
    } else if (token == TOKEN_QUOTE) {
        ReadToken(file, text, &number, line, READ_UNTIL, '"');
        strcpy(texts, text);
        read = 1;
    }
    if (ReadToken(file, text, &number, line, READ_TOKEN, 0) != TOKEN_SEMICOLON)
        Error(*line, "Expected end of statement.");
    *count = read;
}

int ROCResourceParser::ParseModel()
{
    char name[4096];
    if (Next() == TOKEN_NUMBER) {
        int id = (int)number;
        if (Next() == TOKEN_QUOTE) {
            ReadText();
            strcpy(name, text);
            game->GetRender()->AddActor(id, name);
            return Next() == TOKEN_SEMICOLON ? 0 : -1;
        }
    }
    return -1;
}

int ROCResourceParser::ParseBitmap()
{
    char name[4096];
    if (Next() == TOKEN_NUMBER) {
        int id = (int)number;
        if (Next() == TOKEN_QUOTE) {
            ReadText();
            strcpy(name, text);
            game->GetRender()->AddBitmap(id, name);
            return Next() == TOKEN_SEMICOLON ? 0 : -1;
        }
    }
    return -1;
}

int ROCResourceParser::ParseAlphaTexture()
{
    char name[4096];
    char alphaName[4096];
    if (Next() == TOKEN_NUMBER) {
        int id = (int)number;
        if (Next() == TOKEN_QUOTE) {
            ReadText();
            strcpy(name, text);
            if (Next() == TOKEN_QUOTE) {
                ReadText();
                strcpy(alphaName, text);
                game->GetRender()->AddTexture(id, name, alphaName);
                return Next() == TOKEN_SEMICOLON ? 0 : -1;
            } else {
                game->GetRender()->AddTexture(id, name, NULL);
                return 0;
            }
        }
    }
    return -1;
}

int ROCResourceParser::ParseSoundBuffer(bool positional)
{
    char name[4096];
    char fileName[4096];
    unsigned int nearest = 0, farthest = 0;
    if (Next() == TOKEN_NAME) {
        strcpy(name, text);
        if (positional) {
            if (Next() != TOKEN_NUMBER)
                return -1;
            nearest = (unsigned int)number;
            if (Next() != TOKEN_NUMBER)
                return -1;
            farthest = (unsigned int)number;
        }
        if (Next() == TOKEN_QUOTE) {
            ReadText();
            strcpy(fileName, text);
            TSoundSample* sample = TSoundEngine::Get()->LoadSample(String(name), String(fileName), positional);
            if (sample)
                sample->SetMinMaxDistance((float)nearest, (float)farthest);
            return Next() == TOKEN_SEMICOLON ? 0 : -1;
        }
    }
    return -1;
}

int ROCResourceParser::ParseFile(const char* fileName)
{
    file = fopen(fileName, "rb");
    if (!file)
        return -1;
    while (Next() == TOKEN_NAME) {
        if (strcmp(text, "ROC_SOUND_BUFFER2D") == 0)
            ParseSoundBuffer(false);
        else if (strcmp(text, "ROC_SOUND_BUFFER3D") == 0)
            ParseSoundBuffer(true);
        else if (strcmp(text, "ROC_MODEL") == 0)
            ParseModel();
        else if (strcmp(text, "ROC_BITMAP") == 0)
            ParseBitmap();
        else if (strcmp(text, "ROC_ALPHA_TEXTURE") == 0)
            ParseAlphaTexture();
    }
    return 0;
}
