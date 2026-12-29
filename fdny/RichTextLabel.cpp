#include "ScreenMetrics.h"
#include "Window.h"

// How deep calls are written in place, as in the original
#pragma inline_depth(3)

#define ALL_CHARACTERS "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789~!@#$%^&*()_+|`-=\\{}:\"<>?[];',./"

HudFontDesc hudFonts[LAST_FONT] = {
    HudFontDesc(ALL_CHARACTERS, 8, 12, 0, 1019),
    HudFontDesc(ALL_CHARACTERS, 16, 24, 4, 1020),
    HudFontDesc("0123456789:", 32, 43, 0, 11),
    HudFontDesc(ALL_CHARACTERS, 8, 14, 1, 64000),
};

enum {
    LABEL_PRIORITY = 11000,
    LABEL_RENDER = GE_RENDER_LAST | GE_RENDER_ALPHA | GE_RENDER_DO_NOT_OCCLUDE_SELF | GE_RENDER_DO_NOT_OCCLUDE_OTHERS,
    LABEL_RENDER_SHARP = GE_RENDER_NO_FILTER,
};

inline float AtMost(float x, float most)
{
    return x > most ? most : x;
}

void RichTextLabel::SetVisible(bool visible)
{
    shown = visible;
}

int HudFont_GetBitmapId(int font)
{
    if (font < 0 || font > LAST_FONT)
        font = 0;
    return hudFonts[font].bitmap;
}

void RichTextLabel::SetAlpha(float alpha)
{
    alphaSet = true;
    this->alpha = alpha * 255.0f;
}

void RichTextLabel::ClearAlpha()
{
    alphaSet = false;
}

void RichTextLabel::Init(int font, bool addToRender, int bitmap)
{
    picture = 0;
    if (font < 0 || font > LAST_FONT)
        font = 0;
    this->font = &hudFonts[font];
    if (bitmap < 0)
        bitmap = this->font->bitmap;
    this->bitmap = bitmap;
    overlap = this->font->overlap;
    scaleX = 1.0f;
    scaleY = 1.0f;
    animates = false;
    for (int i = 0; i < 4; i++) {
        corners[i].r = 255.0f;
        corners[i].g = 255.0f;
        corners[i].b = 255.0f;
        corners[i].a = 255.0f;
        corners[i].z = 2.0f;
    }
    priority = LABEL_PRIORITY;
    if (addToRender)
        game->GetRender()->AddRenderable(this, 0);
    alphaSet = false;
    shown = true;
}

void RichTextLabel::InitWithParticleNode(int font, ParticleCurve* curve, bool addToRender)
{
    animation = new ParticleNode(curve, false);
    Init(font, addToRender, -1);
    bitmap = -1;
}

void RichTextLabel::DrawGlyphQuad(const Point& at, char c)
{
    if (c == ' ')
        return;
    Vec3 places[4];
    for (int i = 0; i < font->characters.Length(); i++) {
        if (font->characters[i] == c)
            break;
        places[0].X += glyphWidth;
        if (places[0].X + glyphWidth > 1.000001) {
            places[0].X = 0.0f;
            places[0].Y += glyphHeight;
        }
    }
    places[1].X = places[0].X + glyphWidth;
    places[1].Y = places[0].Y;
    places[2].X = places[0].X + glyphWidth;
    places[2].Y = places[0].Y + glyphHeight;
    places[3].X = places[0].X;
    places[3].Y = places[0].Y + glyphHeight;
    corners[0].x = at.x;
    corners[0].y = at.y;
    corners[1].x = font->width * scaleX + corners[0].x;
    corners[1].y = corners[0].y;
    corners[2].x = font->width * scaleX + corners[0].x;
    corners[2].y = font->height * scaleY + corners[0].y;
    corners[3].x = corners[0].x;
    corners[3].y = font->height * scaleY + corners[0].y;
    for (int i = 0; i < 4; i++) {
        corners[i].r = color.r;
        corners[i].g = color.g;
        corners[i].b = color.b;
#ifdef FDNY_MODERN
        // In another size the parts of the original's pixels count
        if (!display::IsExact()) {
            corners[i].x = corners[i].x * screenViewport.width / 640 + screenViewport.left;
            corners[i].y = corners[i].y * screenViewport.height / 480 + screenViewport.top;
        } else
#endif
        {
            int32 x = corners[i].x, y = corners[i].y;
            screenViewport.MapVirtToReal(x, y);
            corners[i].x = x;
            corners[i].y = y;
        }
        corners[i].a = alpha;
    }
    if (!screenViewport.ClipQuad(corners, places))
        return;
    corners[0].u = places[0].X;
    corners[0].v = places[0].Y;
    corners[1].u = places[1].X;
    corners[1].v = places[1].Y;
    corners[2].u = places[2].X;
    corners[2].v = places[2].Y;
    corners[3].u = places[3].X;
    corners[3].v = places[3].Y;
    ROCRender* render = game->GetRender();
#ifdef FDNY_MODERN
    display::DrawQuad(corners, picture, ((scaleX == 1.0f && scaleY == 1.0 && screenViewport.width == 640) ? LABEL_RENDER_SHARP : 0) | LABEL_RENDER, anchor, true);
#else
    geEngine_RenderPoly(render->window->engine, corners, 4, picture, ((scaleX == 1.0f && scaleY == 1.0 && screenViewport.width == 640) ? LABEL_RENDER_SHARP : 0) | LABEL_RENDER);
#endif
}

int RichTextLabel::MeasureLineWidth(String line)
{
    float width = 0.0f;
    for (int i = 0; i < line.Length(); i++) {
        if ((unsigned char)line[i] < COLOR_MARK)
            width += GetStep();
    }
    return width;
}

HudFontDesc::HudFontDesc(String characters, int width, int height, int overlap, int bitmap)
{
    this->characters = characters;
    this->width = width;
    this->height = height;
    this->bitmap = bitmap;
    this->overlap = overlap;
}

// Takes as much off the front of the text as fits in one line, up to a space if there is one
String RichTextLabel::TakeWrappedLine(String& text, int width)
{
    if (text.Length() == 0)
        return "";
    String line(text);
    bool cut = false;
    while (MeasureLineWidth(line) > width) {
        line.EraseBack(1);
        cut = true;
    }
    int last = line.Length() - 1;
    bool lineEnd = false;
    for (int i = 0; i < last; i++) {
        if (line[i] == '\n') {
            lineEnd = true;
            last = i;
            break;
        }
    }
    if (!lineEnd && cut) {
        if (line[last] != ' ') {
            while (last != 0) {
                last--;
                if (line[last] == ' ')
                    break;
            }
        }
        if (last < 0)
            last = 0;
    }
    String result(text.SplitOffLeft(last + 1));
    if (lineEnd)
        result.EraseBack(1);
    return result;
}

void StripLinks(String& text)
{
    int from = text.Find("^(", 0, true);
    while (from >= 0) {
        int to = text.Find(")", from, true);
        if (to < 0)
            break;
        text = text.Left(from) + text.Right(text.Length() - to - 1);
        from = text.Find("^(", 0, true);
    }
}

void RichTextLabel::Render()
{
    if (!game->GetRender() || lines.Count() == 0 || !shown)
        return;
    if (animation) {
        if (animates)
            animation->AdvanceSpawn();
        ROCRender* render = game->GetRender();
        picture = animation->GetCurrentBitmap(render);
    } else if (!picture) {
        picture = game->GetRender()->GetTexture(bitmap, 1);
    }
    if (!picture)
        return;
    glyphWidth = (float)font->width / geBitmap_Width(picture);
    glyphHeight = (float)font->height / geBitmap_Height(picture);
    Point at;
    int y;
    switch (down) {
    case TEXT_FAR:
        y = area.Bottom - font->height * lines.Count() * scaleY;
        break;
    case TEXT_MIDDLE:
        y = (area.Bottom - area.Top) * 0.5 + area.Top - font->height * scaleY * lines.Count() * 0.5;
        break;
    default:
        y = area.Top;
        break;
    }
    color.r = 255.0f;
    color.g = 255.0f;
    color.b = 255.0f;
    Vec3 light(1.0f, 1.0f, 1.0f);
    if (!alphaSet)
        alpha = 255;
    if (animation) {
        static unsigned char nextAlpha;
        light = animation->EvalColorRamp();
        color.r = light.X * 255.0f;
        color.g = light.Y * 255.0f;
        color.b = light.Z * 255.0f;
        if (!alphaSet)
            animation->EvalAlphaRamp(alpha, nextAlpha);
    }
    at.y = 0;
    at.x = 0;
    int nextColor = 0;
    for (int i = 0; i < lines.Count(); i++) {
        int x;
        switch (across) {
        case TEXT_FAR:
            x = area.Right - MeasureLineWidth(lines.Edit(i));
            break;
        case TEXT_MIDDLE:
            x = (area.Right - area.Left) * 0.5 + area.Left - MeasureLineWidth(lines.Edit(i)) * 0.5;
            break;
        default:
            x = area.Left;
            break;
        }
        at.x = x;
        at.y = y;
        for (int j = 0; j < lines.Edit(i).Length(); j++) {
            if (nextColor < colors.Count() && lines.Edit(i)[j] == (char)COLOR_MARK) {
                color.r = colors.Edit(nextColor).r;
                color.g = colors.Edit(nextColor).g;
                color.b = colors.Edit(nextColor).b;
                if (animation) {
                    color.r = AtMost(light.X * color.r, 255.0f);
                    color.g = AtMost(light.Y * color.g, 255.0f);
                    color.b = AtMost(light.Z * color.b, 255.0f);
                }
                nextColor++;
            } else {
                DrawGlyphQuad(at, lines.Edit(i)[j]);
                at.x += GetStep();
            }
        }
        y += font->height * scaleY;
    }
}

Rect RichTextLabel::GetTextRect()
{
    int y;
    switch (down) {
    case TEXT_FAR:
        y = area.Bottom - lines.Count() * font->height * scaleY;
        break;
    case TEXT_MIDDLE:
        y = (area.Bottom - area.Top) * 0.5 + area.Top - (float)lines.Count() * font->height * scaleY * 0.5;
        break;
    default:
        y = area.Top;
        break;
    }
    Rect box;
    box.Left = 99999;
    box.Right = -99999;
    box.Top = y;
    for (int i = 0; i < lines.Count(); i++) {
        int x;
        switch (across) {
        case TEXT_FAR:
            x = area.Right - MeasureLineWidth(lines.Edit(i));
            break;
        case TEXT_MIDDLE:
            x = (area.Right - area.Left) * 0.5 + area.Left - MeasureLineWidth(lines.Edit(i)) * 0.5;
            break;
        default:
            x = area.Left;
            break;
        }
        if (x < box.Left)
            box.Left = x;
        for (int j = 0; j < lines.Edit(i).Length(); j++) {
            x += GetStep();
            if (x > box.Right)
                box.Right = x;
        }
        y += font->height * scaleY;
    }
    box.Bottom = y;
    return box;
}

void RichTextLabel::Draw()
{
    Render();
}

RichTextLabel::RichTextLabel()
{
    animation = 0;
}

RichTextLabel::~RichTextLabel()
{
    if (animation)
        delete animation;
    if (game && game->GetRender())
        game->GetRender()->RemoveRenderable(this);
}

void RichTextLabel::Clear()
{
    lines.Clear();
}

// Shows a text as it is: only a line end starts a new line
void RichTextLabel::SetTextLayout(String text, const geRect& area, int across, int down)
{
    this->area = area;
    this->across = across;
    this->down = down;
    colors.Clear();
    lines.Clear();
    lines.Add("");
    for (int i = 0; i < text.Length(); i++) {
        if (text[i] == '\n')
            lines.Add("");
        else
            lines.Edit(lines.Count() - 1) += text[i];
    }
}

// Cuts a text into lines that fit in the area
void RichTextLabel::WrapText(String text)
{
    Clear();
    String line;
    while (true) {
        line = TakeWrappedLine(text, area.Right - area.Left);
        if (line.Length() == 0 && text.Length() == 0)
            break;
        if (across == TEXT_MIDDLE)
            line.Trim();
        lines.Add(line);
    }
}

void RichTextLabel::SetText(String text, const geRect& area, int across, int down)
{
    this->area = area;
    this->across = across;
    this->down = down;
    text.Replace("\\n", "\n", true);
    colors.Clear();
    String before, mark;
    int from = text.Find("^(", 0, true);
    while (from >= 0) {
        int to = text.Find(")", from, true);
        if (to < 0)
            break;
        before = text.SplitOffLeft(from);
        mark = text.SplitOffLeft(to - from + 1);
        before += (char)COLOR_MARK;
        before += text;
        text = before;
        mark.EraseFront(2);
        mark.EraseBack(1);
        SArray<String> parts = SplitText(mark, ",", true);
        while (parts.Count() < 3)
            parts.Add("255");
        Color next;
        parts.Edit(0).ScanFloat(&next.r);
        parts.Edit(1).ScanFloat(&next.g);
        parts.Edit(2).ScanFloat(&next.b);
        colors.Add(next);
        from = text.Find("^(", 0, true);
    }
    WrapText(text);
}
