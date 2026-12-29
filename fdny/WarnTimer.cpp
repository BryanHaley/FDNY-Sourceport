#include "Hud.h"
#include "TextTools.h"
#include <math.h>

void WarnTimer::SetVisible(bool visible)
{
    text.SetVisible(visible);
    icon.SetVisible(visible);
}

bool WarnTimer::Check(float time, int warningTime)
{
    if (fabs(shown - time) < 0.5)
        return false;
    bool reached = floor(time) == warningTime && floor(shown) == warningTime + 1;
    if (warningTime > 20 && time < 20.0f && floor(time) != floor(shown))
        sound.Play(PLAY_ONCE);

    int seconds = time;
    String number = FormatTime(seconds, true, false);
    String line = number;
    // Leaves out the zeros in front
    if (time < 10.0f)
        line.EraseFront(7);
    else if (time < 60.0f)
        line.EraseFront(6);
    else if (time < 600.0f)
        line.EraseFront(4);
    else if (time < 3600.0f)
        line.EraseFront(3);
    else if (time < 36000.0f)
        line.EraseFront(1);
    if (line.Length() > 5)
        line = line.Right(5);

    text.scaleX = 0.5f;
    text.scaleY = 0.5f;
    Rect textArea = area;
    textArea.Right -= 10;
    textArea.Top += 3;
    text.SetText(line, textArea, TEXT_FAR, TEXT_MIDDLE);
    shown = seconds;
    return reached;
}

void WarnTimer::Init(int side)
{
    if (side == 0)
        area.Left = 0;
    else
        area.Left = 272;
    area.Right = area.Left + 96;
    area.Top = 0;
    area.Bottom = 45;
    icon.SetBitmap(705, true);
    icon.SetRect(area, NULL);
    text.Init(2, true, -1);
    text.scaleX = 0.5f;
    text.scaleY = 0.5f;
    text.SetAlpha(0.75f);
    sound.Subscribe("TimerTick", NULL, SOUND_PLAYER);
    Check(0.0f, 0);
}
