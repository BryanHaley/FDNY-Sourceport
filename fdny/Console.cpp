#include "Config.h"
#include "FileTools.h"
#include "Script.h"
#include "Window.h"
#include <fstream.h>

#define SOURCE_FILE "main\\console.cpp"
#define HISTORY_FILE "history.txt"

Console* console;

const int HISTORY_SIZE = 200;
const int LINE_COUNT = 300;
const int WATCH_COUNT = 5;
const int HALF_LINES = 14;
const int FULL_LINES = 29;

bool Console::IsOpen()
{
    return mode != CLOSED;
}

int Console::GetVisibleLines()
{
    if (mode == FULL)
        return FULL_LINES;
    return HALF_LINES;
}

void Console::ScrollDown()
{
    if (scroll != -1) {
        if (++scroll >= lines.Count() - GetVisibleLines())
            scroll = -1;
    }
}

void Console::ScrollUp()
{
    if (scroll == -1)
        scroll = lines.Count() - GetVisibleLines();
    scroll--;
    if (scroll < 0)
        scroll = 0;
}

void Console::SetMode(int mode)
{
    if (this->mode != mode) {
        this->mode = mode;
        game->controls->device.typing = mode == FULL;
        if (this->mode == FULL)
            input.Clear();
    }
}

void Console::OnChar(char c, bool control, bool alt)
{
    if (c == '~' || c == '`') {
        if (mode == FULL)
            SetMode(CLOSED);
        else
            SetMode(FULL);
    } else if (mode != CLOSED && isprint(c) && !control && !alt) {
        input.InsertChar(c);
    }
}

void Console::LoadFont()
{
    if (game->GetRender()->GetTexture(label.bitmap, 0) == NULL) {
        if (!game->GetRender()->AddTexture(label.bitmap, "data\\sprites\\confont.bmp", "data\\sprites\\confont_a.bmp")) {
            (GenErr(SOURCE_FILE, 104) << "Unable to load console font texture: "
                << String("data\\sprites\\confont.bmp").EnclosedCopy('"', '"', true)).Commit(LOG_FATAL);
        }
        label.Init(3, false, -1);
        inputLabel.Init(3, false, -1);
    }
}

Console::Console(int width, int height)
{
    this->width = width;
    this->height = height;
    console = this;
    x = 0;
    y = 0;
    scroll = -1;
    mode = CLOSED;
    LineEditCfg cfg;
    input.GetConfig(cfg);
    cfg.cursorText = "^(0,255,0)_^(255,255,0)";
    input.SetConfig(cfg);
    label.Init(3, false, -1);
    lineHeight = label.font->height;
    inputLabel.Init(3, false, -1);
    charWidth = label.font->width - label.font->overlap;
    back.SetColorRGB(Vec3(0, 0, 0), false);
    back.SetAlpha(0.5f);
    inputBack.SetColorRGB(Vec3(0, 0, 0), false);
    inputBack.SetAlpha(0.75f);
    if (FileExists(HISTORY_FILE)) {
        ifstream file(HISTORY_FILE);
        String line;
        history.Clear();
        while (!file.fail() && !file.eof()) {
            line.ReadLine(file);
            line.CollapseWhitespace();
            if (line.IsEmpty())
                continue;
            history.Add(line);
            while (history.Count() >= HISTORY_SIZE)
                history.Remove(0);
        }
        historyAt = history.Count();
    }
}

Console::~Console()
{
    console = NULL;
    if (history.Count() > 0) {
        ofstream file(HISTORY_FILE);
        for (int i = 0; i < history.Count(); i++) {
            file << history.Edit(i).Text();
            file << endl;
        }
    }
}

void Console::Render()
{
    if (mode == CLOSED)
        return;
    if (game->GetRender()->GetTexture(label.bitmap, 0) == NULL)
        (GenErr(SOURCE_FILE, 126) << "Console font texture not loaded").Commit(LOG_FATAL);
    Rect area(10, 10, 620, 460);
    int count = GetVisibleLines();
    String text;
    bool first = true;
    int used;
    for (used = 0; used < watches.Count(); used++) {
        if (!first)
            text += '\n';
        first = false;
        text += ("WATCH: " + watches.Edit(used)).Text();
    }
    if (watches.Count() != 0) {
        text += '\n';
        used++;
    }
    int top = scroll;
    if (top < 0) {
        top = lines.Count() - count;
        if (top < 0)
            top = 0;
    }
    for (; used < count; used++) {
        if (!first)
            text += '\n';
        first = false;
        text += (top + used < lines.Count() ? lines.Edit(top + used) : String("")).Text();
    }
    if (shown != text) {
        label.SetTextLayout(text, area, false, 0);
        shown = text;
    }
    bool showInput = mode == FULL;
    if (showInput) {
        String line = "^(0,255,0)--> ^(255,255,0)";
        line = line + input.GetDisplayString().Text();
        inputLabel.SetText(line, area, false, 1);
    }
    area.Inflate(4);
    if (mode == FULL) {
        inputBack.SetRectLTRB(area.Left, area.Bottom - inputLabel.font->height * (inputLabel.lines.Count() + 1), area.Right,
            area.Bottom, NULL);
    }
    back.SetRectLTRB(area.Left, area.Top, area.Right,
        (int)(label.font->height * 0.5 + label.font->height * label.lines.Count() + area.Top), NULL);
    back.Render();
    label.Render();
    if (mode == FULL) {
        inputBack.Render();
        inputLabel.Render();
    }
    watches.Clear();
}

void Console::AddLine(String text)
{
    WordWrap(text, width / charWidth - 5, "\n");
    String line;
    int end;
    while ((end = text.Find("\n", 0, true)) >= 0) {
        line = text.SplitOffLeft(end + 1);
        line.EraseBack(1);
        lines.Add(line);
    }
    lines.Add(text);
    while (lines.Count() > LINE_COUNT)
        lines.Remove(0);
}

void Console::Print(const char* text)
{
    if (developerMode && console)
        console->AddLine(text);
}

void Console::AddWatch(const String& text)
{
    if (mode == CLOSED)
        return;
    if (watches.Count() > WATCH_COUNT)
        return;
    if (watches.Count() == WATCH_COUNT)
        watches.Add("...");
    else
        watches.Add(text);
}

void Console::AddHistory(String line)
{
    line = line.CollapseWhitespace();
    for (int i = 0; i < history.Count(); i++) {
        if (history.Edit(i) == line) {
            history.Remove(i);
            break;
        }
    }
    while (history.Count() >= HISTORY_SIZE)
        history.Remove(0);
    history.Add(line);
    historyAt = history.Count();
    ofstream file(HISTORY_FILE, ios::ate);
    file << line.Text();
    file << endl;
}

void Console::OnKeyDown(int key, bool control, bool alt)
{
    if (key == VK_TAB) {
        if (mode == HALF)
            SetMode(CLOSED);
        else
            SetMode(HALF);
        return;
    }
    if (key == VK_ESCAPE) {
        SetMode(CLOSED);
        return;
    }
    if (mode == CLOSED)
        return;
    switch (key) {
    case VK_PRIOR:
        if (control)
            scroll = 0;
        else
            ScrollUp();
        return;
    case VK_NEXT:
        if (control)
            scroll = -1;
        else
            ScrollDown();
        return;
    case VK_HOME:
        if (control)
            scroll = 0;
        break;
    case VK_END:
        if (control)
            scroll = -1;
        break;
    }
    if (mode == HALF)
        return;
    switch (key) {
    case VK_UP:
        historyAt--;
        if (historyAt < 0)
            historyAt = 0;
        if (historyAt < history.Count()) {
            input.SetText(history.Edit(historyAt));
            input.SetCursor(input.GetLength());
        }
        break;
    case VK_DOWN:
        historyAt++;
        if (historyAt > history.Count())
            historyAt = history.Count();
        if (historyAt > 0) {
            if (historyAt < history.Count()) {
                input.SetText(history.Edit(historyAt));
                input.SetCursor(input.GetLength());
            } else {
                input.SetText("");
            }
        }
        break;
    case VK_LEFT:
        if (control)
            input.HandleEditKey(EDIT_WORD_LEFT);
        else
            input.HandleEditKey(EDIT_LEFT);
        break;
    case VK_RIGHT:
        if (control)
            input.HandleEditKey(EDIT_WORD_RIGHT);
        else
            input.HandleEditKey(EDIT_RIGHT);
        break;
    case VK_HOME:
        input.HandleEditKey(EDIT_HOME);
        break;
    case VK_END:
        input.HandleEditKey(EDIT_END);
        break;
    case VK_BACK:
        if (control)
            input.HandleEditKey(EDIT_CLEAR);
        else
            input.HandleEditKey(EDIT_BACKSPACE);
        break;
    case VK_DELETE:
        if (control)
            input.HandleEditKey(EDIT_CLEAR);
        else
            input.HandleEditKey(EDIT_DELETE);
        break;
    case VK_RETURN:
        AddLine("--> " + input.GetText());
        scriptEngine.ExecLine(input.GetText());
        AddHistory(input.GetText());
        input.Clear();
        scroll = -1;
        break;
    }
}

void Console::Watch(const char* text)
{
    if (developerMode && console)
        console->AddWatch(text);
}
