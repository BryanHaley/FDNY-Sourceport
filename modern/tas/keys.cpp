// The names of keys in .fdnytas files, for the codes Windows gives them
#include "session.h"
#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstdlib>

static const struct {
    const char* name;
    int key;
} keys[] = {
    {"ESCAPE", 0x1b}, {"RETURN", 0x0d}, {"ENTER", 0x0d}, {"SPACE", 0x20}, {"TAB", 0x09}, {"BACK", 0x08}, {"BACKSPACE", 0x08},
    {"UP", 0x26}, {"DOWN", 0x28}, {"LEFT", 0x25}, {"RIGHT", 0x27}, {"HOME", 0x24}, {"END", 0x23}, {"PRIOR", 0x21}, {"PAGEUP", 0x21},
    {"NEXT", 0x22}, {"PAGEDOWN", 0x22}, {"INSERT", 0x2d}, {"DELETE", 0x2e}, {"SHIFT", 0x10}, {"CONTROL", 0x11}, {"MENU", 0x12},
    {"ALT", 0x12}, {"PAUSE", 0x13}, {"CAPITAL", 0x14}, {"MINUS", 0xbd}, {"EQUALS", 0xbb}, {"COMMA", 0xbc}, {"PERIOD", 0xbe},
    {"SLASH", 0xbf}, {"GRAVE", 0xc0}, {"SEMICOLON", 0xba}, {"APOSTROPHE", 0xde}, {"LBRACKET", 0xdb}, {"RBRACKET", 0xdd},
    {"BACKSLASH", 0xdc},
};
const int F1 = 0x70, F12 = 0x7b, NUMPAD0 = 0x60, NUMPAD9 = 0x69;

int tas::FindKey(const std::string& text)
{
    std::string name(text);
    std::transform(name.begin(), name.end(), name.begin(), [](unsigned char c) { return (char)toupper(c); });
    if (name.size() == 1 && isalnum((unsigned char)name[0]))
        return name[0];
    if (name.size() > 3 && name.compare(0, 3, "VK_") == 0)
        name = name.substr(3);
    for (auto& key : keys) {
        if (name == key.name)
            return key.key;
    }
    if (name.size() > 1 && name[0] == 'F' && isdigit((unsigned char)name[1])) {
        int number = atoi(name.c_str() + 1);
        return number >= 1 && number <= 12 ? F1 + number - 1 : 0;
    }
    if (name.size() == 7 && name.compare(0, 6, "NUMPAD") == 0 && isdigit((unsigned char)name[6]))
        return NUMPAD0 + name[6] - '0';
    if (name.size() > 2 && name[0] == '0' && name[1] == 'X')
        return (int)strtoul(name.c_str() + 2, NULL, 16);
    return 0;
}

std::string tas::GetKeyName(int key)
{
    if (key >= 'A' && key <= 'Z' || key >= '0' && key <= '9')
        return std::string(1, (char)key);
    for (auto& known : keys) {
        if (known.key == key)
            return known.name;
    }
    if (key >= F1 && key <= F12)
        return "F" + std::to_string(key - F1 + 1);
    if (key >= NUMPAD0 && key <= NUMPAD9)
        return "NUMPAD" + std::to_string(key - NUMPAD0);
    char text[16];
    snprintf(text, sizeof(text), "0x%02X", key);
    return text;
}

int tas::GetKeyChar(int key)
{
    static const struct {
        int key;
        char c;
    } others[] = {{0xbd, '-'}, {0xbb, '='}, {0xbc, ','}, {0xbe, '.'}, {0xbf, '/'}, {0xc0, '`'}, {0xba, ';'}, {0xde, '\''}, {0xdb, '['},
        {0xdd, ']'}, {0xdc, '\\'}, {0x6a, '*'}, {0x6b, '+'}, {0x6d, '-'}, {0x6e, '.'}, {0x6f, '/'}};
    if (key >= 'A' && key <= 'Z')
        return tolower(key);
    if (key >= '0' && key <= '9' || key == ' ' || key == '\r' || key == '\b' || key == 0x1b || key == '\t')
        return key;
    if (key >= NUMPAD0 && key <= NUMPAD9)
        return key - NUMPAD0 + '0';
    for (auto& other : others) {
        if (other.key == key)
            return other.c;
    }
    return 0;
}
