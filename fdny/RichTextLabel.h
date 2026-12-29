#pragma once
#include "Particles.h"
#include "Rect.h"
#ifdef FDNY_MODERN
#include "../modern/display.h"
#endif

enum { LAST_FONT = 4 };

// A bitmap with the characters of a font, all of the same size
class HudFontDesc {
public:
    HudFontDesc(String characters, int width, int height, int overlap, int bitmap);

    String characters; // in the order they have in the bitmap
    int width;
    int height;
    int bitmap;
    int overlap; // how much the characters stand closer than they are wide
};

extern HudFontDesc hudFonts[LAST_FONT];

int HudFont_GetBitmapId(int font);

// Where a text goes in its area
enum TextPlace {
    TEXT_NEAR = 0, // at the left, or at the top
    TEXT_FAR = 1,
    TEXT_MIDDLE = 2,
};

// Marks in the text the places where the next colour starts. In what SetText takes, it is written ^(red,green,blue).
enum { COLOR_MARK = 255 };

// Cuts a text at every place where another text is
SArray<String> SplitText(const String& text, const String& at, bool trim);

void StripLinks(String& text);

// A text on the screen, of one or more lines, that can have several colours
class RichTextLabel : public Renderable {
public:
    RichTextLabel();
    virtual ~RichTextLabel();

    void Create() {}
    virtual void Draw();

    void Init(int font, bool addToRender, int bitmap);
    void InitWithParticleNode(int font, ParticleCurve* curve, bool addToRender);
    void SetVisible(bool visible);
    void SetAlpha(float alpha);
    void ClearAlpha();
    void Clear();
    void SetTextLayout(String text, const geRect& area, int across, int down);
    void SetText(String text, const geRect& area, int across, int down);
    void WrapText(String text);
    Rect GetTextRect();
    void Render();
    void DrawGlyphQuad(const Point& at, char c);
    int MeasureLineWidth(String line);
    String TakeWrappedLine(String& text, int width);

    // How far the next character is
    float GetStep() { return (font->width - overlap) * scaleX; }

    bool shown;
    geBitmap* picture;
    float glyphWidth; // of the bitmap, which is 1 wide
    float glyphHeight;
    int unused;
    GE_TLVertex corners[4];
    bool alphaSet;
    unsigned char alpha;
    Color color;
    SArray<Color> colors; // for the colour marks in the lines
    int overlap;
    Rect area;
    int across;
    int down;
    int bitmap;
    ParticleNode* animation;
    bool animates;
    HudFontDesc* font;
    float scaleX;
    float scaleY;
    SArray<String> lines;
#ifdef FDNY_MODERN
    display::Anchor anchor;
#endif
};
