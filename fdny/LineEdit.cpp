#include "LineEdit.h"
#ifdef FDNY_MODERN
#include "../modern/clock.h"
#endif

void LineEdit::SetCursor(int at)
{
    cursor = at;
    if (cursor < 0)
        cursor = 0;
    else if (cursor > text.Length())
        cursor = text.Length();
}

int LineEdit::ClampCursor()
{
    if (cursor < 0)
        cursor = 0;
    if (cursor > text.Length())
        cursor = text.Length();
    return cursor;
}

void LineEdit::SetText(String text)
{
    this->text = text;
    if (cursor > this->text.Length())
        cursor = this->text.Length();
}

void LineEditCfg::Reset()
{
    maxLength = 0x10000;
    visibleLength = 0x10000;
    blinkTime = 500;
    cursorText = "_";
}

LineEditCfg::LineEditCfg()
{
    Reset();
}

LineEdit::LineEdit()
{
    cursor = 0;
    unused = 0;
}

String LineEdit::GetDisplayString()
{
    String shown = text.Left(cfg.visibleLength);
    if (cfg.blinkTime > 0 && GetTickCount() % cfg.blinkTime > cfg.blinkTime / 3) {
        int at = ClampCursor();
        shown = shown.Left(at) + cfg.cursorText + shown.Right(shown.Length() - at - 1);
    }
    return shown;
}

bool LineEdit::HandleEditKey(int key)
{
    switch (key) {
    case EDIT_BACKSPACE:
        if (cursor > 0) {
            cursor--;
            text = text.Left(cursor) + text.Right(text.Length() - cursor - 1);
        }
        return true;
    case EDIT_LEFT:
        cursor--;
        if (cursor < 0)
            cursor = 0;
        return true;
    case EDIT_WORD_LEFT:
        if (cursor > text.Length())
            cursor = text.Length();
        cursor--;
        while (cursor > 0) {
            if (!ispunct(text.Text()[cursor - 1]) && ispunct(text.Text()[cursor])
                || !isalnum(text.Text()[cursor - 1]) && isalnum(text.Text()[cursor]))
                break;
            cursor--;
        }
        if (cursor < 0)
            cursor = 0;
        return true;
    case EDIT_WORD_RIGHT:
        if (cursor < 0)
            cursor = 0;
        for (cursor++; cursor < text.Length(); cursor++) {
            if (cursor == text.Length() || !ispunct(text.Text()[cursor - 1]) && ispunct(text.Text()[cursor])
                || !isalnum(text.Text()[cursor - 1]) && isalnum(text.Text()[cursor]))
                break;
        }
        if (cursor > text.Length())
            cursor = text.Length();
        return true;
    case EDIT_RIGHT:
        cursor++;
        if (cursor > text.Length())
            cursor = text.Length();
        return true;
    case EDIT_DELETE:
        text = text.Left(cursor) + text.Right(text.Length() - cursor - 1);
        return true;
    case EDIT_END:
        cursor = text.Length();
        return true;
    case EDIT_CLEAR:
        text = "";
    case EDIT_HOME:
        cursor = 0;
        return true;
    default:
        return false;
    }
}

bool LineEdit::InsertChar(char c)
{
    text = text.Left(cursor) + c + text.Right(text.Length() - cursor);
    cursor++;
    return true;
}
