#include "Config.h"
#include "FileTools.h"
#include "MenuScreens.h"
#include "Movie.h"
#include "Session.h"

// The best scores, and what the player did in the last level

static geRect previousPlace = {88, 120, 60, 92};
static geRect nextPlace = {520, 552, 60, 92};
static geRect titlePlace = {120, 520, 60, 92};
static geRect leftPlace = {50, 295, titlePlace.Bottom + 16, 410};
static geRect rightPlace = {345, 590, titlePlace.Bottom + 16, 410};

enum { SCORES_BACK, SCORES_PREVIOUS, SCORES_NEXT };
enum { STATS_A_COLUMN = 6, SCORES_A_STAT = 2, SCORE_LINE_LENGTH = 54 };

enum { RESULTS_BACK, RESULTS_NEXT };

const double COUNT_SPEED = 0.0002; // 5 seconds

void MenuScreen_List::Draw()
{
    MenuScreen::Draw();
    widgets[SCORES_PREVIOUS]->visible = levelNumber > 0;
    int count = session->levels.levels.Count();
    widgets[SCORES_NEXT]->visible = levelNumber < count - 1;
    leftLabel.Render();
    rightLabel.Render();
    titleLabel.Render();
}

MenuScreen_List::MenuScreen_List(MenuManager* menus) : MenuScreen(menus, 11, 17)
{
    AddBackButton(SCORES_BACK);
    arrow.AddKey(54, 1, 1, 1, Vec3(1, 1, 1));
    const float end = 255.0f / 256;
    widgets.AddOrReuse(new MenuWidget_ImageButton(this, SCORES_PREVIOUS, previousPlace, &arrow, 0, 0, end, end));
    widgets.AddOrReuse(new MenuWidget_ImageButton(this, SCORES_NEXT, nextPlace, &arrow, 1, 0, 0, 1));
    titleLabel.Init(1, 0, -1);
    leftLabel.Init(0, 0, -1);
    rightLabel.Init(0, 0, -1);
    levelNumber = 0;
}

void MenuScreen_List::ShowLevel()
{
    TLevelInfo* level = menus->session->levels.FindByIndex(levelNumber);
    if (!level)
        return;
    titleLabel.SetText(level->title, titlePlace, ALIGN_CENTER, ALIGN_CENTER);

    // The names of the statistics in the order they are shown, and the best values of each
    PtrArray<String> names(DeletePointer<String>);
    NameTree<BestScores > best(true);
    PtrArray<TPlayerInfo>& players = menus->session->players.players;
    int i;
    for (i = 0; i < players.Count(); i++) {
        TPlayerInfo* player = players[i];
        TLevelScore* score = player->FindScore(level->title);
        if (!score)
            continue;
        for (NameTreeIter<StatDef> stat(&score->GetStats().stats); !stat.AtEnd(); stat.Next()) {
            StatDef& mine = stat.Value();
            if (names.Count() > mine.displayIndex && names[mine.displayIndex])
                *names[mine.displayIndex] = mine.name;
            else
                names.Put(new String(mine.name), mine.displayIndex);
            BestScores* scores = best.Find(stat.Name());
            if (!scores)
                scores = &best.Add(stat.Name());
            int at;
            for (at = 0; at < scores->Count(); at++)
                if (!(*scores)[at]->stat->IsBetter(mine))
                    break;
            if (at < scores->Count())
                scores->Insert(new BestScore(player, &mine), at);
            else
                scores->Append(new BestScore(player, &mine));
        }
    }

    String left, right;
    int shown = 0;
    for (i = 0; i < names.Count(); i++) {
        if (!names[i])
            continue;
        BestScores* scores = best.Find(names[i]->Text());
        if (!scores)
            continue;
        String& text = shown++ >= STATS_A_COLUMN ? right : left;
        text += "^(255,192,0)";
        text += *names[i];
        text += "^(255,255,255)";
        text += "\n";
        int row, length = SCORE_LINE_LENGTH;
        for (row = 0; row < scores->Count() && row < SCORES_A_STAT; row++) {
            BestScore* score = (*scores)[row];
            String player(score->player->name);
            StripLinks(player);
            if (row == 1) {
                player = "^(192,192,192)" + player;
                length = SCORE_LINE_LENGTH + 14;
            }
            String value("^(192,192,255)");
            value += score->stat->FormatStatRow(false, 0, 1);
            value += "^(255,255,255)";
            // The values stand at the right
            value = player + ":" + String().Repeat(" ", length - value.Length() - player.Length() - 1) + value;
            text += "  " + value + "\n";
        }
        for (; row < SCORES_A_STAT; row++)
            text += "\n";
        text += "\n";
    }
    leftLabel.SetText(left, leftPlace, ALIGN_NEAR, ALIGN_NEAR);
    rightLabel.SetText(right, rightPlace, ALIGN_NEAR, ALIGN_NEAR);
}

void MenuScreen_List::OnClick(int id)
{
    if (id == SCORES_BACK) {
        menus->GoBack();
        return;
    }
    if (id == SCORES_NEXT) {
        if (++levelNumber >= menus->session->levels.levels.Count())
            levelNumber--;
        ShowLevel();
        return;
    }
    if (id == SCORES_PREVIOUS) {
        levelNumber--;
        if (levelNumber < 0)
            levelNumber = 0;
        ShowLevel();
    }
}

void MenuScreen_List::OnActivate(bool active)
{
    MenuScreen::OnActivate(active);
    ShowLevel();
}

void SoundCue::PlayLooped(bool loop)
{
    Play(loop ? PLAY_LOOP : PLAY_ONCE);
}

void MenuScreen_LevelResults::Draw()
{
    MenuScreen::Draw();
    titleLabel.Render();
    nameLabel.Render();
    if (counting) {
        float part = (gameClock.time - countStart) * COUNT_SPEED;
        if (part > 1) {
            part = 1;
            counting = false;
            countSound.Stop();
            doneSound.Play(PLAY_ONCE);
        }
        statsLabel.SetTextLayout(session->players.current->GetStats().BuildStatSheetText(part), statsPlace, ALIGN_NEAR, ALIGN_NEAR);
    }
    statsLabel.Render();
}

void MenuScreen_LevelResults::OnActivate(bool active)
{
    MenuScreen::OnActivate(active);
    if (!active) {
        countSound.Stop();
        menus->SetFigure(FIGURE_NONE, emptyText, true, 0);
        return;
    }
    menus->SetFigure(FIGURE_RIGHT, String("idle"), true, 0);
    TLevelInfo* level = session->levels.FindByIndex(session->players.current->GetCurrent());
    if (level) {
        String title("^(255, 192, 0)");
        title += level->title;
        titleLabel.SetText(title, titlePlace, ALIGN_CENTER, ALIGN_CENTER);
        nameLabel.SetText(session->players.current->name, namePlace, ALIGN_CENTER, ALIGN_CENTER);
        statsLabel.SetTextLayout(session->players.current->GetStats().BuildStatSheetText(0), statsPlace, ALIGN_NEAR, ALIGN_NEAR);
        counting = true;
        countStart = gameClock.time;
        countSound.PlayLoop();
    }
}

void MenuScreen_LevelResults::OnClick(int id)
{
    if (id == RESULTS_BACK) {
        menus->ClearNavStack();
        menus->PushNavStack(MENU_MAIN);
        menus->GotoScreen(MENU_PLAYERS);
    } else if (id == RESULTS_NEXT) {
        int level = session->players.current->GetCurrent() + 1;
        TLevelInfo* next = session->levels.FindByIndex(level);
        if (!next) {
            // That was the last level
            countSound.Stop();
            doneSound.Stop();
            session->SetMusicVolume(musicVolume, 0);
            PlayFullscreenMovie(GetForegroundWindow(), GetFolder(currentFolder) + "Data\\Movies\\End.avi");
            session->SetMusicVolume(0, 0.5f);
            menus->ClearNavStack();
            menus->PushNavStack(MENU_MAIN);
            menus->GotoScreen(MENU_CREDITS);
        } else {
            menus->ClearNavStack();
            menus->PushNavStack(MENU_MAIN);
            menus->PushNavStack(MENU_PLAYERS);
            menus->GotoScreen(MENU_LEVEL);
        }
    }
}

MenuScreen_LevelResults::MenuScreen_LevelResults(MenuManager* menus) : MenuScreen(menus, 11, 20)
{
    AddBackButton(RESULTS_BACK);
    SArray<GlowButton> buttons;
    buttons.Add(GlowButton(RESULTS_NEXT, 101, 1, 64));
    AddGlowButtons(buttons, false);
    titleLabel.Init(1, 0, -1);
    nameLabel.Init(1, 0, -1);
    statsLabel.Init(0, 0, -1);
    titlePlace.Left = 50;
    titlePlace.Top = 80;
    titlePlace.Right = 590;
    titlePlace.Bottom = 100;
    namePlace = titlePlace;
    namePlace.Top += 30;
    namePlace.Bottom += 30;
    statsPlace = namePlace;
    statsPlace.Top += 60;
    statsPlace.Bottom += 60;
    statsPlace.Left = 100;
    statsPlace.Right = 640;
    countSound.Subscribe(String("MenuCountBeep"), NULL, SOUND_MENU);
    doneSound.Subscribe(String("Explodesmall"), NULL, SOUND_MENU);
    statsPlace.Bottom = 480;
}
