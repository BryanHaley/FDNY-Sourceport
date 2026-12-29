#include "Cameras.h"
#include "Config.h"
#include "MenuScreens.h"
#include "ResourceParser.h"
#include "ScreenMetrics.h"
#include "Window.h"
#include <math.h>
#ifdef FDNY_MODERN
#include "../modern/display.h"
#endif

MenuManager* menus;
String emptyText;


// What a curve does at its last key
enum { CURVE_REPEATS = 1, CURVE_HIDES_AT_END = 8 };

// Walks through the menus without the user: what to click, one a frame
static int skipCount;
static int skipClicks[3];

void MenuManager::ClearNavStack()
{
    memset(history, -1, sizeof(history));
    historyCount = 0;
}

void MenuManager::PushNavStack(int id)
{
    if (historyCount < MENU_HISTORY_SIZE) {
        history[historyCount] = id;
        historyCount++;
    } else {
        for (int i = 0; i < historyCount; i++)
            history[i] = history[i + 1];
        history[historyCount] = id;
    }
}

void MenuManager::Draw()
{
    if (menus->screen)
        menus->screen->Draw();
}

void DrawMenuCursor()
{
    geEngine_DrawBitmap(mainWindow->engine, menus->cursor, NULL, menus->mouse.x, menus->mouse.y);
}

float Vec3_Normalize(geVec3d* v)
{
    float length = sqrt(geVec3d_DotProduct(v, v));
    if (length == 0.0)
        return 0;
    float scale = 1.0f / length;
    v->X *= scale;
    v->Y *= scale;
    v->Z *= scale;
    return length;
}

void MenuManager::TeardownToLoading()
{
    geEngine_SetGamma(mainWindow->engine, screenGamma);
    active = false;
    game->GetRender()->UseMenuWorld(false);
#ifdef FDNY_MODERN
    display::BeginFrame();
#endif
    geEngine_BeginFrame(mainWindow->engine, NULL, FALSE);
    geEngine_DrawBitmap(mainWindow->engine, loadingPicture, NULL, place.Left, place.Top + screenViewport.height - geBitmap_Height(loadingPicture));
    geEngine_EndFrame(mainWindow->engine);
#ifdef FDNY_MODERN
    display::SetMenu(false);
#endif
    screenViewport.InitFromDriverMode(game->GetRender());
    gameClock.UseLevelTime(false);
    session->SetAudioState(1, emptyText);
    session->loading = 1;
}

void MenuManager::GotoScreen(int id)
{
    if (id >= 0 && id < screens.count && id != screens.IndexOf(screen)) {
        if (screen)
            screen->OnActivate(false);
        screen = screens[id];
        screen->OnActivate(true);
        PushNavStack(id);
    }
}

void MenuManager::GoBack()
{
    historyCount -= 2;
    if (historyCount < 0)
        historyCount = 0;
    GotoScreen(history[historyCount]);
}

void MenuManager::Activate()
{
    gameClock.UseLevelTime(true);
    if (screen != screens[MENU_SPLASH])
        session->SetAudioState(0, emptyText);
    session->loading = 0;
    mouseBefore.x = 0;
    mouseBefore.y = 0;
    mouseWasDown = false;
    mouseDown = false;
    screenViewport.width = MENU_WIDTH;
    screenViewport.height = MENU_HEIGHT;
    screenViewport.left = place.Left;
    screenViewport.top = place.Top;
    game->GetRender()->UseMenuWorld(true);
#ifdef FDNY_MODERN
    display::SetMenu(true);
#endif
    active = true;
}

void MenuManager::LeaveScreen(bool yes)
{
    int before = historyCount - 2;
    if (before < 0)
        before = 0;
    screens[history[before]]->OnConfirm(yes);
    GoBack();
}

MenuManager::~MenuManager()
{
    if (camera)
        delete camera;
    geBitmap_Destroy(&loadingPicture);
    geBitmap_Destroy(&cursor);
}

void MenuManager::Ask(String question)
{
    GotoScreen(MENU_CONFIRM);
    screens[MENU_CONFIRM]->OnTextEntered(question);
}

void MenuManager::SetFigure(int kind, String& motion, bool walks, float angle)
{
    figureKind = kind;
    if (kind == FIGURE_NONE) {
        figure.SetVisible(false);
        return;
    }
    figure.SetVisible(true);
    figure.SetMotionByName(motion);
    figure.ResetAxes();
    figure.scale.Set(2, 2, 2);
    if (fabs(angle) > 0.01)
        figure.TurnY(angle);
    else if (figureKind == FIGURE_RIGHT)
        figure.TurnY(60);
    else
        figure.TurnY(-60);
    figure.TurnX(90);
    figureWalks = walks;
}

void MenuManager::Update()
{
    game->GetSound()->UpdateListener(listener);
    mouse.x = game->GetControls()->GetAxis("MOUSE_X");
    mouse.y = game->GetControls()->GetAxis("MOUSE_Y");
    mouseDown = game->GetControls()->IsHeld("MOUSE_LB");
    game->GetControls()->IsHeld("MOUSE_RB");
    mouse.x += mouseBefore.x;
    mouse.y += mouseBefore.y;
    if (mouse.y < place.Top)
        mouse.y = place.Top;
    if (mouse.y > place.Bottom)
        mouse.y = place.Bottom;
    if (mouse.x < place.Left)
        mouse.x = place.Left;
    if (mouse.x > place.Right)
        mouse.x = place.Right;
    game->GetRender()->RenderFrame(DrawMenuCursor);
    if (figureKind != FIGURE_NONE) {
        geWorld_SetActorFlags(game->GetRender()->GetWorld(), figure.actor->GetActor(), GE_ACTOR_RENDER_ALWAYS);
        Vec3 light(1, -1, 0);
        Vec3_Normalize(&light);
        geActor_SetLightingOptions(figure.actor->GetActor(), GE_TRUE, &light, 255, 255, 255, 220, 220, 220, 0, NULL, 0, 0);
        figure.AdvanceMotionTime(gameClock.time * 0.001);
        figure.actor->ApplyPose();
        float x = figureKind == FIGURE_LEFT ? -100 : 100;
        if (figureWalks) {
            // Keep the right foot where it is
            geXForm3d foot;
            geActor_GetBoneTransform(figure.actor->GetActor(), "BIP01 R TOE0", &foot);
            Vec3 offset(foot.Translation);
            offset -= figure.position;
            figure.position = -offset + Vec3(x, -80, 0);
        } else {
            figure.position.Set(x, -80, 0);
        }
    }
    if (screen) {
        Point before = {mouseBefore.x - place.Left, mouseBefore.y - place.Top};
        Point now = {mouse.x - place.Left, mouse.y - place.Top};
        screen->OnMouse(mouseDown, mouseWasDown, now, before);
        if (skipMenus && skipCount < 3)
            screen->OnClick(skipClicks[skipCount++]);
    }
    mouseBefore = mouse;
    mouseWasDown = mouseDown;
}

void MenuManager::Init(GameSession* session)
{
    this->session = session;
    game->GetRender()->CreateWorld();
    game->GetRender()->UseMenuWorld(true);
    game->GetRender()->AddRenderable(this, 0);
    ROCResourceParser parser;
    parser.ParseFile("data\\resdefs\\menu.rrf");
    int i;
    for (i = 220; i <= 238; i++)
        glowCurve.AddKey(i, 0.05f, 1, 1, Vec3(1, 1, 1));
    for (i = 120; i <= 137; i++)
        flashCurve.AddKey(i, 0.05f, 1, 1, Vec3(1, 1, 1));
    flashCurve.flags &= ~CURVE_REPEATS;
    flashCurve.flags |= CURVE_HIDES_AT_END;
    int y = screenViewport.height / 2, x = screenViewport.width / 2;
    place.Set(x - MENU_WIDTH / 2, y - MENU_HEIGHT / 2, x + MENU_WIDTH / 2, y + MENU_HEIGHT / 2);
    screenViewport.width = MENU_WIDTH;
    screenViewport.height = MENU_HEIGHT;
    screenViewport.left = place.Left;
    screenViewport.top = place.Top;
    screens.Put(new MenuScreen_Main(this), MENU_MAIN);
    screens.Put(new MenuScreen_SlotList(this), MENU_PLAYERS);
    screens.Put(new MenuScreen_Title(this), MENU_LEVEL);
    screens.Put(new MenuScreen_Options(this), MENU_OPTIONS);
    screens.Put(new MenuScreen_LevelResults(this), MENU_RESULTS);
    screens.Put(new MenuScreen_List(this), MENU_SCORES);
    screens.Put(new MenuScreen_VideoConfirm(this), MENU_CONFIRM);
    screens.Put(new MenuScreen_Credits(this), MENU_CREDITS);
    screens.Put(new MenuScreen_Quit(this), MENU_QUIT);
    screens.Put(new MenuScreen_Splash(this), MENU_SPLASH);
    screen = NULL;
    ClearNavStack();
    GotoScreen(MENU_SPLASH);
    cursor = game->GetRender()->GetBitmap(1, 1);
    geBitmap_SetColorKey(cursor, GE_TRUE, 255, GE_FALSE);
    listener.ResetAxes();
    listener.position.Set(0, 0, 0);
    downSound.Subscribe(String("MenuMouseDown"), NULL, SOUND_MENU);
    clickSound.Subscribe(String("MenuMouseClick"), NULL, SOUND_MENU);
    upSound.Subscribe(String("MenuMouseUp"), NULL, SOUND_MENU);
    loadingPicture = game->GetRender()->GetBitmap(22, 1);
    figure.Init(game->GetRender(), 2, 1, 0);
    figureKind = FIGURE_NONE;
    figure.SetVisible(false);
    camera = new EntityCam(game->GetRender());
    camera->ResetAxes();
    camera->position.Set(0, 0, 200);
    game->GetRender()->UseMenuWorld(false);
}

static void DeleteMenuScreen(void* screen, void* context)
{
    delete (MenuScreen*)screen;
}

MenuManager::MenuManager() : screens(DeleteMenuScreen), listener(NULL)
{
    mouse.y = 0;
    mouse.x = 0;
    mouseBefore.y = 0;
    mouseBefore.x = 0;
    active = false;
    session = NULL;
    screen = NULL;
    menus = this;
}
