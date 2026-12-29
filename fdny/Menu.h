#pragma once
#include "Players.h"
#include "RichTextLabel.h"
#include "GameSound.h"
#include "ScreenSprite.h"

class EntityCam;
class GameSession;
class MenuScreen;

// The menus, in the order MenuManager holds them
enum MenuScreenId {
    MENU_MAIN,
    MENU_PLAYERS,
    MENU_LEVEL,
    MENU_OPTIONS,
    MENU_SCORES,
    MENU_RESULTS,
    MENU_CONFIRM,
    MENU_CREDITS,
    MENU_QUIT,
    MENU_SPLASH,
    MENU_SCREEN_COUNT,
};

enum { MENU_WIDTH = 640, MENU_HEIGHT = 480 };

enum { MENU_HISTORY_SIZE = 10 };

// How RichTextLabel places its text
enum TextAlign { ALIGN_NEAR = 0, ALIGN_CENTER = 2 };

// What the figure in the background does
enum MenuFigure { FIGURE_NONE = 0, FIGURE_LEFT = 1, FIGURE_RIGHT = 2 };

class MenuWidget;

// What a sprite shows: a bitmap, or a curve that says which bitmap to show when
struct SpriteLook {
    SpriteLook(int bitmap)
    {
        this->bitmap = bitmap;
        curve = 0;
    }
    SpriteLook(ParticleCurve* curve)
    {
        bitmap = -1;
        this->curve = curve;
    }

    int bitmap;
    ParticleCurve* curve;
};

// One of the text buttons along the bottom of a menu. Their texts stand below each other in one bitmap.
struct GlowButton {
    GlowButton() {}
    GlowButton(int id, int bitmap, int row, int width)
    {
        this->id = id;
        this->bitmap = bitmap;
        this->row = row;
        this->width = width;
    }

    int id;
    int bitmap;
    int row;
    int width;
};

// Shows one menu at a time, with the figure and the mouse cursor
class MenuManager : public Renderable {
public:
    MenuManager();
    ~MenuManager();

    void Create() {}
    int GetPriority() const { return 1; }
    void Draw();
    void Init(GameSession* session);
    void Activate();
    void TeardownToLoading();
    void Update();

    void GotoScreen(int id);
    void GoBack();
    void LeaveScreen(bool yes);
    void Ask(String question);
    void ClearNavStack();
    void PushNavStack(int id);
    void SetFigure(int figure, String& motion, bool walks, float angle);

    MenuScreen* screen;
    int history[MENU_HISTORY_SIZE];
    int historyCount;
    EntityCam* camera;
    geBitmap* loadingPicture;
    geBitmap* cursor;
    int figureKind;
    ModelInstance figure;
    bool figureWalks;
    GameSession* session;
    PtrArray<MenuScreen> screens;
    ParticleCurve unusedCurve;
    ParticleCurve flashCurve;
    ParticleCurve glowCurve;
    Xform listener;
    SoundCue clickSound;
    SoundCue downSound;
    SoundCue upSound;
    Rect place;
    bool active;
    bool mouseDown;
    bool mouseWasDown;
    Point mouse;
    Point mouseBefore;
};

// A page of the menus with its buttons
class MenuScreen {
public:
    MenuScreen(MenuManager* menus, int background, int title);

    virtual void OnActivate(bool active);
    virtual void OnClick(int id) {}
    virtual void OnValueChanged(int id, float value) {}
    virtual void Draw();
    virtual void OnConfirm(bool yes) {}
    virtual void OnTextEntered(String text) {}
    virtual bool OnKey() { return false; }
    virtual void OnMouse(bool down, bool wasDown, Point& at, Point& before);

    void DrawWidgets();
    void AddGlowButtons(SArray<GlowButton>& buttons, bool fromLeft);
    void AddBackButton(int id);

    geBitmap* background;
    geBitmap* title;
    MenuWidget* pressed;
    PtrArray<MenuWidget> widgets;
    MenuManager* menus;
};

// Something on a menu that can be clicked
class MenuWidget {
public:
    MenuWidget(MenuScreen* screen, int id, const geRect& place);

    virtual void Render() {}
    virtual void OnMouseDown(const Point& at);
    virtual void OnDrag(const Point& at) {}
    virtual void OnRelease(const Point& at) {}
    virtual void OnClick(const Point& at);
    virtual void OnFocus(const Point& at) {}
    virtual void OnBlur(const Point& at) {}
    virtual void SetLabel(const String& text) {}
    virtual void SetRange(float low, float high) {}
    virtual void SetValue(float value) {}
    virtual float GetValue();
    virtual String GetText() { return ""; }
    virtual void AddChoice(const String& text) {}
    virtual void ClearChoices() {}
    virtual bool SelectText(const String& text) { return false; }
    virtual bool SelectIndex(int index) { return false; }

    int id;
    Rect place;
    MenuScreen* screen;
    bool visible;
};

// A picture that turns orange under the mouse
class MenuWidget_ImageButton : public MenuWidget {
public:
    MenuWidget_ImageButton(MenuScreen* screen, int id, const geRect& place, SpriteLook look, float left, float top,
        float right, float bottom);

    virtual void Render();
    virtual void OnMouseDown(const Point& at);
    virtual void OnFocus(const Point& at);
    virtual void OnBlur(const Point& at);

    Sprite image;
};

// A text button that glows and flashes under the mouse
class MenuWidget_ImageButtonGlow : public MenuWidget_ImageButton {
public:
    MenuWidget_ImageButtonGlow(MenuScreen* screen, int id, const geRect& place, SpriteLook look, float left, float top,
        float right, float bottom);

    virtual void Render();
    virtual void OnFocus(const Point& at);
    virtual void OnBlur(const Point& at);

    void SetGlowMargins(int left, int right);

    Sprite flash;
    Sprite glow;
    float glowSpeed;
    float glowAlpha;
};

// A text
class MenuWidget_Label : public MenuWidget {
public:
    MenuWidget_Label(MenuScreen* screen, int id, const geRect& place, const String& text);

    virtual void Render();
    virtual void OnClick(const Point& at);
    virtual void SetLabel(const String& text);

    String text;
    RichTextLabel label;
};

// The colours of a player's texts: grey, and lit under the mouse
class MenuListRowCurves {
public:
    MenuListRowCurves();

    ParticleCurve name;
    ParticleCurve level;
};

// A player with the level reached and the difficulty, which a click on its picture changes
class MenuWidget_ListRow : public MenuWidget {
public:
    MenuWidget_ListRow(MenuScreen* screen, int id, const geRect& place);

    virtual void Render();
    virtual void OnClick(const Point& at);
    virtual void OnFocus(const Point& at);
    virtual void OnBlur(const Point& at);

    void SetPlayer(TPlayerInfo* player);
    void SetDifficultyIcon(int difficulty);

    TPlayerInfo* player;
    String name;
    String level;
    Rect namePlace;
    Rect levelPlace;
    RichTextLabel nameLabel;
    RichTextLabel levelLabel;
    Sprite icon;
};

// Steps through a list of texts with an arrow on each side
class MenuWidget_OptionCycler : public MenuWidget {
public:
    MenuWidget_OptionCycler(MenuScreen* screen, const String& text, int id, const geRect& place);

    virtual void Render();
    virtual void OnMouseDown(const Point& at);
    virtual void OnClick(const Point& at);
    virtual String GetText();
    virtual void AddChoice(const String& text);
    virtual void ClearChoices();
    virtual bool SelectText(const String& text);
    virtual bool SelectIndex(int index);

    void UpdateText();

    Rect leftPlace;
    Rect rightPlace;
    Sprite left;
    Sprite right;
    RichTextLabel value;
    RichTextLabel label;
    Rect valuePlace;
    SArray<String> choices;
    int index;
};

// A knob on a bar with its name before it
class MenuWidget_Slider : public MenuWidget {
public:
    MenuWidget_Slider(MenuScreen* screen, const String& text, int id, const geRect& place);

    virtual void Render();
    virtual void OnDrag(const Point& at);
    virtual void SetLabel(const String& text);
    virtual void SetRange(float low, float high);
    virtual void SetValue(float value);
    virtual float GetValue();

    Sprite bar;
    Sprite unused[3];
    Sprite knob;
    Rect barPlace;
    String text;
    RichTextLabel label;
    float at; // 0 to 1
    float low;
    float high;
};
extern MenuManager* menus;
extern String emptyText;
