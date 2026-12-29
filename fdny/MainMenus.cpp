#include "Config.h"
#include "DisplayModes.h"
#include "MenuScreens.h"
#include "Window.h"
#ifdef FDNY_MODERN
#include "../modern/panel.h"
#include "../modern/tas/tas.h"
#endif

// The start menu, the options, the credits, and what is shown first and last

// One line each. A text can change its colour with ^(red,green,blue).
static const char* credits[] = {
    "^(255,192,0)Designed",
    "^(255,192,0)and",
    "^(255,192,0)Developed",
    "^(255,192,0)by",
    "^(128,128,255)MEKADA",
    "^(128,128,255)www.mekada.com",
    "",
    "",
    "^(128,128,255)Project Leader",
    "Lucas Pope",
    "",
    "",
    "^(128,128,255)VP of Development",
    "Pete Gonzalez",
    "",
    "",
    "^(128,128,255)Level Designers",
    "Gary Demott",
    "Jason Dudash",
    "Pete Gonzalez",
    "Matt Kazmier",
    "Lucas Pope",
    "Mark Restivo",
    "",
    "",
    "^(128,128,255)Characters",
    "^(128,128,255)and Animation",
    "Chris Mullins",
    "Matt Kazmier",
    "Lucas Pope",
    "",
    "",
    "^(128,128,255)Texture Artists",
    "Aaron Webster",
    "Lucas Pope",
    "",
    "",
    "^(128,128,255)Music and Sound",
    "James Anderson",
    "",
    "",
    "^(128,128,255)Operations",
    "Amy White",
    "",
    "",
    "^(128,128,255)Mekada QA",
    "Matt Bawol",
    "Kristi Fraser",
    "Paul Hudak",
    "Nate Sandels",
    "Sam Scott",
    "Mike Smith",
    "",
    "",
    "^(128,128,255)Special Thanks",
    "Caleb Pope",
    "Sean Gallagher",
    "Dail Mullins",
    "Robey Clark",
    "Chelsea Kazmier",
    "Matt Spare",
    "Sean Tarter",
    "Richard Bowles",
    "Colleen Joyce",
    "Tim Fraser",
    "Marc Cheatham",
    "Tan Sian Yue",
    "Rene Post",
    "",
    "",
    "",
    "",
    "^(255,192,0)Published",
    "^(255,192,0)and",
    "^(255,192,0)Distributed",
    "^(255,192,0)by",
    "^(255,32,32)Activision Value",
    "^(255,32,32)www.activisionvalue.com",
    "",
    "",
    "^(128,128,255)President",
    "Danny Hammett",
    "",
    "",
    "^(128,128,255)Senior VP of Operations",
    "Chad Koehler",
    "",
    "",
    "^(128,128,255)VP of Studios",
    "Patrick Kelly",
    "",
    "",
    "^(128,128,255)VP of Sales",
    "Dave Oxford",
    "",
    "",
    "^(128,128,255)VP of Creative",
    "^(128,128,255)and Marketing",
    "Mark Meadows",
    "",
    "",
    "^(128,128,255)Producer",
    "Sean Dunnigan",
    "",
    "",
    "^(128,128,255)QA Lead",
    "Allen Weeks",
    "",
    "",
    "^(128,128,255)QA Team Lead",
    "Jason Lembcke",
    "",
    "",
    "^(128,128,255)QA Team",
    "Chris Owen",
    "Chris Knox",
    "John Cowden",
    "Emmett McCarthy",
    "Josh Miedema",
    "Nicole Bement",
    "Brian Kirkvold",
    "",
    "^(128,128,255)Compatibility",
    "Neil Barizo",
    "Jason Kim",
    "",
    "",
    "^(128,128,255)Special Thanks",
    "Mary Reinitz",
    "Keri Gross",
    "Robbin Livernois",
    "Ann Beggs",
    "Tim Flaherty",
    "Don Borchers",
    "John Goodale",
    "Trevor Harveaux",
    "Sean James",
    "Homer",
    "Andy Koehler",
    "Mitch Norton",
    "Terry DeSanctis",
    "Brian Johnson",
    "Mike Groshens",
    "Gary Lodge",
    "Pat Horan",
    "Brynja Bjarnason",
    "",
    "",
    "",
    "",
    "",
    "",
    "^(255,255,32)DEDICATED TO THE",
    "^(255,255,32)REAL-LIFE HEROS WHO",
    "^(255,255,32)RISK THEIR LIVES",
    "^(255,255,32)EVERY DAY.",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    0,
};

enum { MAIN_PLAY, MAIN_SCORES, MAIN_OPTIONS, MAIN_QUIT, MAIN_CREDITS, MAIN_BUTTONS = 4 };

enum {
    OPTION_GAMMA,
    OPTION_MOUSE,
    OPTION_EFFECTS,
    OPTION_MUSIC,
    OPTION_DRIVER,
    OPTION_MODE,
    OPTION_BACK,
};

void MenuScreen_Credits::OnClick(int id)
{
    if (id == 0)
        menus->GoBack();
}

void MenuScreen_Credits::OnActivate(bool active)
{
    MenuScreen::OnActivate(active);
    if (!active) {
        menus->SetFigure(FIGURE_NONE, emptyText, true, 0);
        return;
    }
    menus->SetFigure(FIGURE_LEFT, String("dance"), false, 160);
    line = 0;
}

void MenuScreen_Credits::Draw()
{
    MenuScreen::Draw();

    Rect back;
    back.Left = place.Left + place.Width() * 0.19;
    back.Right = place.Right - place.Width() * 0.19;
    back.Top = place.Top;
    back.Bottom = place.Bottom;
    GE_RGBA black;
    black.r = black.g = black.b = 0;
    black.a = 255;
#ifdef FDNY_MODERN
    display::FillMenuRect(back);
#endif
    geEngine_FillRect(mainWindow->engine, &back, &black);

    line += gameClock.delta * 1.75;
    float height = labels[0].font->height * labels[0].scaleY + 4;
    int visible = (place.Height() + height) / height;
    int first = (int)line - visible;
    Rect row;
    row = place;
    row.Top = row.Top - (line - (int)line) * height;
    row.Bottom = MENU_HEIGHT;
    for (int i = 0; i < CREDITS_LABELS; i++, first++) {
        int at = first;
        if (lineCount < line) {
            // They start again after the last line
            while (at < 0)
                at += lineCount;
        }
        bool hasLine = at >= 0;
        if (hasLine) {
            // Fade in at the bottom and out at the top
            float edge = 0.25 * place.Height(), alpha = 1;
            if (row.Top < place.Top + edge)
                alpha = (row.Top - place.Top) / edge;
            else if (row.Top > place.Bottom - edge)
                alpha = 1 - (row.Top - (place.Bottom - edge)) / edge;
            if (alpha < 0)
                alpha = 0;
            else if (alpha > 1)
                alpha = 1;
            labels[i].SetText(credits[at % lineCount], row, ALIGN_CENTER, ALIGN_NEAR);
            labels[i].SetAlpha(alpha);
            labels[i].Render();
        }
        row.Top += height;
        if (row.Top > place.Bottom)
            break;
    }
}

MenuScreen_Credits::MenuScreen_Credits(MenuManager* menus) : MenuScreen(menus, 11, 14)
{
    for (int i = 0; i < CREDITS_LABELS; i++)
        labels[i].Init(0, 0, -1);
    lineCount = 0;
    while (credits[lineCount])
        lineCount++;
    place.Left = 240;
    place.Top = 70;
    place.Right = 540;
    place.Bottom = 430;
    AddBackButton(0);
}

void MenuScreen_Main::OnClick(int id)
{
    if (id == MAIN_PLAY) {
        menus->GotoScreen(MENU_PLAYERS);
        return;
    }
    if (id == MAIN_SCORES) {
        menus->GotoScreen(MENU_SCORES);
        return;
    }
    if (id == MAIN_OPTIONS) {
        menus->GotoScreen(MENU_OPTIONS);
        return;
    }
    if (id == MAIN_CREDITS) {
        menus->GotoScreen(MENU_CREDITS);
        return;
    }
    if (id == MAIN_QUIT) {
        menus->GotoScreen(MENU_QUIT);
        return;
    }
}

void MenuScreen_Quit::OnMouse(bool down, bool wasDown, Point& at, Point& before)
{
    if (down)
        mainWindow->Close();
}

void MenuScreen_Splash::OnMouse(bool down, bool wasDown, Point& at, Point& before)
{
    if (down) {
        menus->ClearNavStack();
        menus->GotoScreen(MENU_MAIN);
        session->SetAudioState(6, emptyText);
    }
}

MenuScreen_Quit::MenuScreen_Quit(MenuManager* menus) : MenuScreen(menus, 24, -1)
{
}

MenuScreen_Splash::MenuScreen_Splash(MenuManager* menus) : MenuScreen(menus, 25, -1)
{
}

MenuScreen_Main::MenuScreen_Main(MenuManager* menus) : MenuScreen(menus, 10, -1)
{
    buttons.AddKey(100, 0.25f, 1, 1, Vec3(1, 1, 1));
    int widths[MAIN_BUTTONS] = {100, 116, 128, 70};
    int ids[MAIN_BUTTONS] = {MAIN_PLAY, MAIN_SCORES, MAIN_OPTIONS, MAIN_QUIT};
    int x = 50;
    for (int i = 0; i < MAIN_BUTTONS; i++) {
        geRect place = {x, x + 128, 440, 472};
        MenuWidget_ImageButtonGlow* button
            = new MenuWidget_ImageButtonGlow(this, ids[i], place, &buttons, 0, i * 0.25, 1, (i + 1) * 0.25);
        button->SetGlowMargins(5, widths[i] - 5);
        widgets.AddOrReuse(button);
        x += widths[i] + 40;
    }
    geRect logo = {310, 455, 203, 262};
    widgets.AddOrReuse(new MenuWidget(this, MAIN_CREDITS, logo));
}

void MenuScreen_Options::OnValueChanged(int id, float value)
{
    if (id == OPTION_GAMMA) {
        screenGamma = value;
        geEngine_SetGamma(mainWindow->engine, screenGamma);
    } else if (id == OPTION_MOUSE) {
        mouseSpeed = value;
    } else if (id == OPTION_EFFECTS) {
        session->SetSfxVolume(sfxVolume, value);
        sfxVolume = value;
    } else if (id == OPTION_MUSIC) {
        session->SetMusicVolume(musicVolume, value);
        musicVolume = value;
    }
}

void MenuScreen_Options::OnConfirm(bool yes)
{
#ifndef FDNY_MODERN
    if (yes) {
        videoDriver = widgets[OPTION_DRIVER]->GetText();
        videoMode = widgets[OPTION_MODE]->GetText();
    }
#endif
}

void MenuScreen_Options::ListDisplayModes()
{
#ifndef FDNY_MODERN
    widgets[OPTION_DRIVER]->ClearChoices();
    widgets[OPTION_MODE]->ClearChoices();
    String name;
    for (int i = 0; i < displayModes.Count(); i++) {
        name = ((DriverEntry*)displayModes[i])->name;
        if (name.Find("window", 0, false) < 0)
            widgets[OPTION_DRIVER]->AddChoice(name);
    }
    if (!widgets[OPTION_DRIVER]->SelectText(videoDriver))
        widgets[OPTION_DRIVER]->SelectIndex(0);
    DriverEntry* driver = (DriverEntry*)displayModes.FindDriverByName(widgets[OPTION_DRIVER]->GetText());
    if (!driver)
        return;
    {
        String mode;
        for (int i = 0; i < driver->Count(); i++) {
            mode = ((ModeEntry*)(*driver)[i])->name;
            widgets[OPTION_MODE]->AddChoice(mode);
        }
        if (!widgets[OPTION_MODE]->SelectText(videoMode))
            widgets[OPTION_MODE]->SelectIndex(0);
    }
#endif
}

void MenuScreen_Options::OnActivate(bool active)
{
    MenuScreen::OnActivate(active);
    if (!active) {
        SaveConfig();
        return;
    }
    widgets[OPTION_GAMMA]->SetValue(screenGamma);
    widgets[OPTION_MOUSE]->SetValue(mouseSpeed);
    widgets[OPTION_EFFECTS]->SetValue(sfxVolume);
    widgets[OPTION_MUSIC]->SetValue(musicVolume);
    ListDisplayModes();
}

void MenuScreen_Options::OnClick(int id)
{
#ifdef FDNY_MODERN
    if (id == OPTION_BACK)
        menus->GoBack();
#else
    if (id == OPTION_BACK) {
        if (!(widgets[OPTION_DRIVER]->GetText() == videoDriver)
            || !(widgets[OPTION_MODE]->GetText() == videoMode))
            menus->Ask("You must restart the game for these changes to take effect.");
        else
            menus->GoBack();
    } else if (id == OPTION_DRIVER) {
        widgets[OPTION_MODE]->ClearChoices();
        DriverEntry* driver = (DriverEntry*)displayModes.FindDriverByName(widgets[OPTION_DRIVER]->GetText());
        if (driver) {
            for (int i = 0; i < driver->Count(); i++)
                widgets[OPTION_MODE]->AddChoice(((ModeEntry*)(*driver)[i])->name);
            if (!widgets[OPTION_MODE]->SelectText(videoMode))
                widgets[OPTION_MODE]->SelectIndex(0);
        }
    }
#endif
}

#ifdef FDNY_MODERN
// Opens the settings of the screen, which stand where the original had its video driver and resolution
class DisplayOption : public MenuWidget_OptionCycler {
public:
    DisplayOption(MenuScreen* screen, const geRect& place) : MenuWidget_OptionCycler(screen, "Display", OPTION_DRIVER, place)
    {
        AddChoice("Change (F10)");
        SelectIndex(0);
    }
    // The original can't follow a session there
    virtual void OnMouseDown(const Point& at)
    {
        if (!tas::IsSession())
            MenuWidget::OnMouseDown(at);
    }
    virtual void OnClick(const Point& at)
    {
        if (!tas::IsSession())
            settings_panel::Run();
    }
};
#endif

MenuScreen_Options::MenuScreen_Options(MenuManager* menus) : MenuScreen(menus, 11, 19)
{
    const char* names[] = {"Brightness", "Mouse Sensitivity", "Effects Volume", "Music Volume", 0};
    int ids[] = {OPTION_GAMMA, OPTION_MOUSE, OPTION_EFFECTS, OPTION_MUSIC};
    float lows[] = {0.5f, 0.05f, 0, 0};
    float highs[] = {2, 0.5f, 1, 1};
    int y = 100;
    for (int i = 0; names[i]; i++) {
        geRect place = {60, 560, y, y + 35};
        MenuWidget_Slider* slider = new MenuWidget_Slider(this, names[i], ids[i], place);
        slider->SetRange(lows[i], highs[i]);
        widgets.Put(slider, i);
        y += 55;
    }
    geRect driverPlace = {60, 560, y, y + 35};
#ifdef FDNY_MODERN
    widgets.Put(new DisplayOption(this, driverPlace), OPTION_DRIVER);
#else
    widgets.Put(new MenuWidget_OptionCycler(this, "Video Driver", OPTION_DRIVER, driverPlace), OPTION_DRIVER);
    y += 55;
    geRect modePlace = {60, 560, y, y + 35};
    widgets.Put(new MenuWidget_OptionCycler(this, "Resolution", OPTION_MODE, modePlace), OPTION_MODE);
#endif
    AddBackButton(OPTION_BACK);
}
