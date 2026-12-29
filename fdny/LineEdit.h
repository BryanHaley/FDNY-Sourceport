#pragma once
#include "Regions.h"

// What a key does to a line of text being typed
enum EditKey {
    EDIT_BACKSPACE,
    EDIT_LEFT,
    EDIT_RIGHT,
    EDIT_WORD_LEFT,
    EDIT_WORD_RIGHT,
    EDIT_DELETE,
    EDIT_HOME,
    EDIT_END,
    EDIT_CLEAR,
};

class LineEditCfg {
public:
    LineEditCfg();
    void Reset();

    int maxLength;
    int visibleLength;
    int blinkTime; // milliseconds
    String cursorText;
};

// A line of text being typed
class LineEdit {
public:
    LineEdit();

    void SetCursor(int at);
    int ClampCursor();
    void SetText(String text);
    String GetDisplayString();
    bool HandleEditKey(int key);
    bool InsertChar(char c);

    int GetLength() const { return text.Length(); }
    String GetText() const { return text; }
    void GetConfig(LineEditCfg& result) const { result = cfg; }
    void SetConfig(const LineEditCfg& cfg) { this->cfg = cfg; }
    void Clear()
    {
        SetText("");
        SetCursor(0);
    }

    int cursor;
    int unused;
    String text;
    LineEditCfg cfg;
};
