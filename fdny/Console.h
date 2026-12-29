#pragma once
#include "LineEdit.h"
#include "RichTextLabel.h"
#include "ScreenSprite.h"

// The window over the game for messages and typed commands
class Console {
public:
    enum Mode { CLOSED, HALF, FULL };

    Console(int width, int height);
    ~Console();

    bool IsOpen();
    int GetVisibleLines();
    void SetMode(int mode);
    void LoadFont();
    void Render();

    void ScrollUp();
    void ScrollDown();
    void OnChar(char c, bool control, bool alt);
    void OnKeyDown(int key, bool control, bool alt);

    void AddLine(String text);
    void AddWatch(const String& text);
    static void Print(const char* text);
    static void Watch(const char* text);
    void AddHistory(String line);

    int width, height;
    int x, y;
    int charWidth;
    int lineHeight;
    SArray<String> lines;
    int scroll; // the first line shown, or -1 to follow the end
    RichTextLabel label;
    String shown;
    RichTextLabel inputLabel;
    Sprite back;
    Sprite inputBack;
    LineEdit input;
    SArray<String> history;
    int historyAt;
    SArray<String> watches; // shown for one frame, above the lines
    int mode;
};
extern Console* console;
