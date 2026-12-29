#pragma once
#include "Console.h"
#include "Session.h"

class Console;
class GameSession;
class ModeEntry;

// What happened to a mouse button, and which one it was
enum MouseAction { MOUSE_DOWN = 1, MOUSE_UP = 2 };
enum MouseButton { BUTTON_LEFT = 4, BUTTON_RIGHT = 8, BUTTON_MIDDLE = 16 };

// What a window wants to hear of
enum WindowFlags {
    WANTS_MOVE = 1,
    WANTS_CLICK = 2,
    WANTS_DOUBLE_CLICK = 4,
    WANTS_PRESS = 8,
    WANTS_RELEASE = 16,
    WANTS_ENTER = 32,
    WANTS_LEAVE = 64,
    WANTS_ALL = -1,
};

enum WindowState { STATE_OPENING = 1, STATE_CLOSING = 2 };

// A part of the screen. The Handle functions get what happens and pass it on, the On functions react to it.
class GameWindow : public Xform {
public:
    GameWindow();

    virtual void HandleButton(int x, int y, int action, int button) = 0;
    virtual void HandleLeave(int x, int y) = 0;
    virtual void HandleMove(int x, int y, int action, int button, int moveX, int moveY) = 0;
    virtual void HandleKeyDown(int flags, int key) = 0;
    virtual void HandleKeyUp(int flags, int key) = 0;
    virtual void HandleChar(int flags, int key) = 0;

    virtual void OnMouseMove(int x, int y, int moveX, int moveY) {}
    virtual void OnClick(int x, int y) {}
    virtual void OnDoubleClick(int x, int y) {}
    virtual void OnPress(int x, int y, int action, int button) {}
    virtual void OnRelease(int x, int y, int action, int button) {}
    virtual void OnMouseEnter(int x, int y) {}
    virtual void OnMouseLeave(int x, int y) {}
    virtual void OnKeyDown(int flags, int key) {}
    virtual void OnKeyUp(int flags, int key) {}
    virtual void OnChar(int flags, int key) {}
    virtual void OnActivate() {}
    virtual void OnDeactivate() {}
    virtual void RunFrame() {}
    virtual void OnIdle() {}
    virtual void RunState() {}
    virtual void OnClose() {}
    virtual void Render() {}
    virtual void Update() {}
    virtual bool Contains(int x, int y);
    virtual GameWindow* GetParent() { return 0; }
    virtual void AddChild(GameWindow* child) {}

    void AddFlags(int flags);
    void RemoveFlags(int flags);
    void SetState(int state);

    int width;
    int height;
    bool active;
    bool closeRequested;
    int state;
    int stateFrame;
    int flags;
};

// A window in another one, with windows of its own
class ChildWindow : public GameWindow {
public:
    ChildWindow(GameWindow* parent);
    ~ChildWindow();

    void HandleButton(int x, int y, int action, int button);
    void HandleLeave(int x, int y);
    void HandleMove(int x, int y, int action, int button, int moveX, int moveY);
    void HandleKeyDown(int flags, int key) {}
    void HandleKeyUp(int flags, int key) {}
    void HandleChar(int flags, int key) {}
    void RunState();
    void Update();
    void AddChild(GameWindow* child);

    virtual void OnOpen() {}
    virtual void OnShow() {}
    virtual void OnHide() {}
    virtual void OnOpening(int frame) {}
    virtual void OnClosing(int frame) {}
    virtual bool CanClose() { return true; }
    virtual void RequestClose();
    virtual void RenderFrame() {}
    virtual void Run();
    // Runs until it is closed, and returns the result
    virtual int RunModal();
    virtual void OnQuit();

    int unused[2];
    GameWindow* parent;
    // It hears of the mouse even when a child took it
    bool sharesMouse;
    List<GameWindow> children;
    // The child under the mouse
    GameWindow* focus;
    int result;
};

// The window that fills the screen
class RootWindow : public ChildWindow {
public:
    RootWindow();

    void RenderFrame();
    void Run();
    int RunModal();
};

// The game in the main window
class EverGame : public RootWindow {
public:
    EverGame();
    ~EverGame();

    void HandleKeyDown(int flags, int key);
    void HandleKeyUp(int flags, int key);
    void RunFrame();
    void OnOpen();

    GameSession* session;
};

// The window of the program. Sets up the engine, and passes on what happens to the game.
class MainWindow {
public:
    enum Size { SIZE_SMALL, SIZE_LARGE };

    MainWindow(HINSTANCE instance, char* name, int size);
    ~MainWindow();

    bool Init();
    void CreateGame();
    void CreateSubsystems();
    void RunMessageLoop();
    void PumpOneFrame();
    void DestroyEngine();
    void Close();

    void SetActive(bool active);
    bool SetGame(RootWindow* game);
    void Update();
    void Render();

    void SetMousePosition(int x, int y);
    void OnKeyDown(int key);
    void OnKeyUp(int key);
    void OnChar(int key);
    void OnMouse(int message, int x, int y);
    void GetSize(int* width, int* height);

#ifdef FDNY_MODERN
    void PumpEvents();
    void WaitForFocus();
#else
    static LRESULT CALLBACK WndProc(HWND window, UINT message, WPARAM wide, LPARAM data);
#endif

    HINSTANCE instance;
    HWND handle;
    ModeEntry* mode;
    ModeEntry* currentMode;
    int unused[6];
    int lastAction;
    int lastButton;
    char* name;
    int size;
    bool active;
    bool updateQueued;
    bool renderQueued;
    int unused2;
    RootWindow* game;
    int width;
    int height;
    int left;
    int top;
    int lastMouseX;
    int lastMouseY;
    int mouseX;
    int mouseY;
    int unused3[3];
    Console* console;
    geEngine* engine;
};
extern MainWindow* mainWindow;
extern bool appRunning;
