#include "FileTools.h"
#include "MenuScreens.h"
#include "Window.h"

// The menus on the way into a level

geVFile* OpenVFile(const char* file);

static geRect previousPlace = {88, 120, 75, 107};
static geRect nextPlace = {520, 552, 75, 107};
static geRect titlePlace = {120, 520, 75, 107};
static Point picturePlace = {75, titlePlace.Bottom + 16};
static Point mapPlace = {picturePlace.x, picturePlace.y + 136};
static geRect briefingPlace = {picturePlace.x + 176, 590, titlePlace.Bottom + 16, 380};

// What the buttons of MenuScreen_Title do
enum {
    LEVEL_START,
    LEVEL_RESTART,
    LEVEL_CONTINUE,
    LEVEL_BACK,
    LEVEL_OPTIONS,
    LEVEL_PREVIOUS,
    LEVEL_NEXT,
};

void MenuScreen_Title::Draw()
{
    TLevelInfo* level = session->levels.FindByIndex(levelNumber);
    bool isNew = !playing || playing != session->players.current || level != session->FindNextLevel()
        || session->result != 0;
    widgets[LEVEL_START]->visible = isNew;
    widgets[LEVEL_RESTART]->visible = !isNew;
    widgets[LEVEL_CONTINUE]->visible = !isNew;
    widgets[LEVEL_PREVIOUS]->visible = levelNumber > 0;
    int last = session->players.current->GetLastFinished();
    widgets[LEVEL_NEXT]->visible = levelNumber < last + 1;
    MenuScreen::Draw();
    geRect all = {0, 160, 0, 120};
    if (levelPicture)
        geEngine_DrawBitmap(mainWindow->engine, levelPicture, &all, menus->place.Left + picturePlace.x, menus->place.Top + picturePlace.y);
    if (map)
        geEngine_DrawBitmap(mainWindow->engine, map, &all, menus->place.Left + mapPlace.x, menus->place.Top + mapPlace.y);
    mark.Render();
    titleLabel.Render();
    briefingLabel.Render();
}

bool MenuScreen_Title::SelectLevel(int number)
{
    TLevelInfo* level = session->levels.FindByIndex(number);
    if (!level)
        return false;
    levelNumber = level->index;
    if (levelPicture) {
        geEngine_RemoveBitmap(mainWindow->engine, levelPicture);
        geBitmap_Destroy(&levelPicture);
        levelPicture = NULL;
    }
    String path(level->GetBriefingPicture());
    if (FileExists(path)) {
        levelPicture = geBitmap_CreateFromFile(OpenVFile(path.Text()));
        geEngine_AddBitmap(mainWindow->engine, levelPicture);
    }
    String title("^(255,192,0)");
    title += level->title;
    titleLabel.SetText(title, titlePlace, ALIGN_CENTER, ALIGN_NEAR);
    briefingLabel.SetText(level->LoadBriefing(), briefingPlace, ALIGN_NEAR, ALIGN_NEAR);
    int x = level->map.x + mapPlace.x - 12, y = level->map.y + mapPlace.y - 12;
    mark.SetRectLTRB(x, y, x + 24, y + 24, 0);
    return true;
}

void MenuScreen_Title::OnClick(int id)
{
    if (id == LEVEL_BACK) {
        menus->GoBack();
        return;
    }
    if (id == LEVEL_START || id == LEVEL_RESTART) {
        TLevelInfo* level = session->levels.FindByIndex(levelNumber);
        if (!level)
            return;
        menus->TeardownToLoading();
        playing = session->players.current;
        session->LoadLevel(level);
    }
    if (id == LEVEL_CONTINUE) {
        menus->TeardownToLoading();
        return;
    }
    if (id == LEVEL_OPTIONS || id == LEVEL_RESTART)
        menus->GotoScreen(MENU_OPTIONS);
    if (id == LEVEL_PREVIOUS) {
        if (levelNumber > 0)
            levelNumber--;
        SelectLevel(levelNumber);
        return;
    }
    if (id == LEVEL_NEXT) {
        if (levelNumber < session->players.current->GetLastFinished() + 1)
            levelNumber++;
        if (!SelectLevel(levelNumber)) {
            do
                levelNumber--;
            while (!SelectLevel(levelNumber));
        }
    }
}

void MenuScreen_Title::OnActivate(bool active)
{
    MenuScreen::OnActivate(active);
    if (!active)
        return;
    if (session->result == 0 && session->currentLevel) {
        SelectLevel(session->currentLevel->index);
        return;
    }
    // The newest level there is
    for (int number = session->players.current->GetLastFinished() + 1; number >= 0; number--)
        if (SelectLevel(number))
            break;
}

MenuScreen_Title::MenuScreen_Title(MenuManager* menus) : MenuScreen(menus, 11, 15)
{
    titleLabel.Init(1, 0, -1);
    briefingLabel.Init(0, 0, -1);
    startLook.AddKey(51, 0.5f, 1, 1, Vec3(1, 1, 1));
    startLook.AddKey(51, 0.25f, 0.8f, 1, Vec3(1, 0.9f, 1));
    continueLook.AddKey(52, 0.5f, 1, 1, Vec3(1, 1, 1));
    continueLook.AddKey(52, 0.25f, 0.8f, 1, Vec3(1, 0.9f, 1));
    restartLook.AddKey(53, 0.5f, 1, 1, Vec3(1, 1, 1));
    restartLook.AddKey(53, 0.25f, 0.8f, 1, Vec3(1, 0.9f, 1));

    Rect place;
    place.Left = 510;
    place.Right = 638;
    place.Top = 420;
    place.Bottom = 484;
    const float end = 255.0f / 256;
    widgets.Put(new MenuWidget_ImageButton(this, LEVEL_START, place, &startLook, 0, 0, end, end), LEVEL_START);
    widgets.Put(new MenuWidget_ImageButton(this, LEVEL_CONTINUE, place, &continueLook, 0, 0, end, end), LEVEL_CONTINUE);
    int width = place.Right - place.Left;
    place.Left -= width;
    place.Right -= width;
    widgets.Put(new MenuWidget_ImageButton(this, LEVEL_RESTART, place, &restartLook, 0, 0, end, end), LEVEL_RESTART);

    SArray<GlowButton> buttons;
    buttons.Add(GlowButton(LEVEL_BACK, 101, 3, 80));
    buttons.Add(GlowButton(LEVEL_OPTIONS, 100, 2, 116));
    AddGlowButtons(buttons, true);

    arrow.AddKey(54, 1, 1, 1, Vec3(1, 1, 1));
    widgets.AddOrReuse(new MenuWidget_ImageButton(this, LEVEL_PREVIOUS, previousPlace, &arrow, 0, 0, end, end));
    widgets.AddOrReuse(new MenuWidget_ImageButton(this, LEVEL_NEXT, nextPlace, &arrow, 1, 0, 0, 1));
    levelPicture = NULL;
    map = game->GetRender()->GetBitmap(23, 1);
    mark.SetBitmap(55, 0);
    playing = NULL;
}

void MenuScreen_SlotList::OnConfirm(bool yes)
{
    if (resetSlot >= 0) {
        if (yes)
            menus->session->players.Reset(resetSlot);
        resetSlot = -1;
    }
}

void MenuScreen_SlotList::OnActivate(bool active)
{
    MenuScreen::OnActivate(active);
    if (active) {
        PlayerManager& manager = menus->session->players;
        manager.SaveAll();
        manager.LoadAll();
        String text;
        for (int i = 0; i < PLAYER_SLOTS; i++) {
            if (i >= manager.players.Count())
                ((MenuWidget_ListRow*)widgets[i])->SetPlayer(NULL);
            else
                ((MenuWidget_ListRow*)widgets[i])->SetPlayer(manager.players[i]);
        }
    }
}

void MenuScreen_SlotList::AskReset(int slot)
{
    if (slot >= 0 && slot < PLAYER_SLOTS) {
        resetSlot = slot;
        String question("Reset ");
        question += ((MenuWidget_ListRow*)widgets[slot])->name;
        question += "'s career?";
        menus->Ask(question);
    }
}

void MenuScreen_SlotList::OnClick(int id)
{
    if (id == 2 * PLAYER_SLOTS) {
        menus->GoBack();
        return;
    }
    if (id >= 0 && id < PLAYER_SLOTS) {
        menus->session->players.Select(id);
        menus->GotoScreen(MENU_LEVEL);
    }
    if (id >= PLAYER_SLOTS && id < 2 * PLAYER_SLOTS)
        AskReset(id - PLAYER_SLOTS);
}

MenuScreen_SlotList::MenuScreen_SlotList(MenuManager* menus) : MenuScreen(menus, 11, 16)
{
    resetLook.AddKey(50, 1, 1, 1, Vec3(1, 1, 1));
    int y = 100;
    for (int i = 0; i < PLAYER_SLOTS; i++) {
        widgets.Put(new MenuWidget_ListRow(this, i, Rect(120, y, 500, y + 55)), i);
        widgets.Put(new MenuWidget_ImageButton(this, PLAYER_SLOTS + i, Rect(500, y, 516, y + 16), &resetLook, 0, 0,
            255.0f / 256, 255.0f / 256), PLAYER_SLOTS + i);
        y += 55;
    }
    AddBackButton(2 * PLAYER_SLOTS);
    resetSlot = -1;
}

void MenuScreen_VideoConfirm::OnClick(int id)
{
    if (id == 0) {
        menus->LeaveScreen(true);
        return;
    }
    if (id == 1) {
        menus->LeaveScreen(false);
        return;
    }
}

void MenuScreen_VideoConfirm::OnTextEntered(String text)
{
    widgets[2]->SetLabel(text);
}

MenuScreen_VideoConfirm::MenuScreen_VideoConfirm(MenuManager* menus) : MenuScreen(menus, 11, -1)
{
    buttons.AddKey(200, 1, 1, 1, Vec3(1, 1, 1));
    Rect yes, no;
    yes = Rect(248, 300, 312, 324);
    no = Rect(328, 300, 392, 324);
    widgets.Put(new MenuWidget_ImageButton(this, 0, yes, &buttons, 0, 0, 1, 0.375f), 0);
    widgets.Put(new MenuWidget_ImageButton(this, 1, no, &buttons, 0, 0.625f, 1, 1), 1);
    widgets.Put(new MenuWidget_Label(this, 2, Rect(160, 120, 480, yes.Top), ""), 2);
}
