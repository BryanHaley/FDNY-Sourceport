#pragma once
#include "Menu.h"

enum { PLAYER_SLOTS = 6 };

// The start menu
class MenuScreen_Main : public MenuScreen {
public:
    MenuScreen_Main(MenuManager* menus);

    virtual void OnClick(int id);

    ParticleCurve buttons;
};

// Shown first. Any click goes on.
class MenuScreen_Splash : public MenuScreen {
public:
    MenuScreen_Splash(MenuManager* menus);

    virtual void OnMouse(bool down, bool wasDown, Point& at, Point& before);
};

// Shown last. Any click ends the program.
class MenuScreen_Quit : public MenuScreen {
public:
    MenuScreen_Quit(MenuManager* menus);

    virtual void OnMouse(bool down, bool wasDown, Point& at, Point& before);
};

// Picks a level and shows its briefing
class MenuScreen_Title : public MenuScreen {
public:
    MenuScreen_Title(MenuManager* menus);

    virtual void OnActivate(bool active);
    virtual void OnClick(int id);
    virtual void Draw();

    bool SelectLevel(int number);

    int levelNumber;
    ParticleCurve arrow;
    TPlayerInfo* playing; // whose game goes on behind the menu
    RichTextLabel titleLabel;
    RichTextLabel briefingLabel;
    geBitmap* levelPicture;
    geBitmap* map;
    Sprite mark;
    ParticleCurve startLook;
    ParticleCurve continueLook;
    ParticleCurve restartLook;
};

// Picks one of the six players
class MenuScreen_SlotList : public MenuScreen {
public:
    MenuScreen_SlotList(MenuManager* menus);

    virtual void OnActivate(bool active);
    virtual void OnClick(int id);
    virtual void OnConfirm(bool yes);

    void AskReset(int slot);

    int resetSlot; // what the confirm menu asks about
    ParticleCurve resetLook;
};

// Asks yes or no
class MenuScreen_VideoConfirm : public MenuScreen {
public:
    MenuScreen_VideoConfirm(MenuManager* menus);

    virtual void OnClick(int id);
    virtual void OnTextEntered(String text);

    ParticleCurve buttons;
};

enum { CREDITS_LABELS = 32 };

// Rolls the credits
class MenuScreen_Credits : public MenuScreen {
public:
    MenuScreen_Credits(MenuManager* menus);

    virtual void OnActivate(bool active);
    virtual void OnClick(int id);
    virtual void Draw();

    RichTextLabel labels[CREDITS_LABELS];
    float line;
    Rect place;
    int lineCount;
};

class MenuScreen_Options : public MenuScreen {
public:
    MenuScreen_Options(MenuManager* menus);

    virtual void OnActivate(bool active);
    virtual void OnClick(int id);
    virtual void OnValueChanged(int id, float value);
    virtual void OnConfirm(bool yes);

    void ListDisplayModes();
};

// One of the best values of a statistic, and whose it is
class BestScore {
public:
    BestScore(TPlayerInfo* player, StatDef* stat)
    {
        this->player = player;
        this->stat = stat;
    }

    TPlayerInfo* player;
    StatDef* stat;
};

class BestScores : public PtrArray<BestScore> {
public:
    BestScores() : PtrArray<BestScore>(DeletePointer<BestScore>) {}
};

// The best scores of each level
class MenuScreen_List : public MenuScreen {
public:
    MenuScreen_List(MenuManager* menus);

    virtual void OnActivate(bool active);
    virtual void OnClick(int id);
    virtual void Draw();

    void ShowLevel();

    ParticleCurve arrow;
    RichTextLabel titleLabel;
    RichTextLabel leftLabel;
    RichTextLabel rightLabel;
    int levelNumber;
};

// What the player did in the level just finished
class MenuScreen_LevelResults : public MenuScreen {
public:
    MenuScreen_LevelResults(MenuManager* menus);

    virtual void OnActivate(bool active);
    virtual void OnClick(int id);
    virtual void Draw();

    RichTextLabel titleLabel;
    RichTextLabel nameLabel;
    RichTextLabel statsLabel;
    Rect titlePlace;
    Rect namePlace;
    Rect statsPlace;
    unsigned int countStart;
    bool counting; // the numbers still run up
    SoundCue countSound;
    SoundCue doneSound;
};
