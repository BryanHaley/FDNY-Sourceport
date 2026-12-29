#pragma once
#include "NameTree.h"
#include "Text.h"
#ifndef FDNY_MODERN
#include <dinput.h>
#endif
#ifdef FDNY_MODERN
#include "../modern/platform.h"
#else
#include <windows.h>
#endif

#ifndef FDNY_MODERN
#ifndef DIRECTINPUT_VERSION
#define DIRECTINPUT_VERSION 0x0800
#endif

// Holds on to a COM object
template <class T>
class ComPtr {
public:
    ComPtr() { item = 0; }
    ComPtr(T* other)
    {
        item = other;
        if (item)
            item->AddRef();
    }
    ~ComPtr() { Release(); }

    ComPtr& operator=(T* other)
    {
        if (item != other) {
            if (item)
                item->Release();
            item = other;
            if (item)
                item->AddRef();
        }
        return *this;
    }
    void Release()
    {
        if (item) {
            item->Release();
            item = 0;
        }
    }
    T** operator&() { return &item; }
    T* operator->() const { return item; }
    operator T*() const { return item; }

    T* item;
};
#endif

// What there is to press, besides the DIK_ codes of the keys
enum InputCode {
    INPUT_KEYS = 256,
    INPUT_ANY_KEY = 257,
    INPUT_ANY_MOUSE_BUTTON = 258,
    INPUT_MOUSE_LEFT = 259,
    INPUT_MOUSE_MIDDLE = 260,
    INPUT_MOUSE_RIGHT = 261,
};
enum InputAxis { AXIS_MOUSE_X, AXIS_MOUSE_Y, AXIS_MOUSE_WHEEL };
enum InputType { INPUT_BUTTON = 1, INPUT_AXIS = 2 };

// A key or button. A short press between two frames is seen as down for one frame.
class KeyState {
public:
    KeyState();
    void LetGo();
    bool IsDown();
    bool WasPressed() { return changed && down; }
    bool WasReleased() { return changed && !down; }
    void Update()
    {
        if (changed)
            down = !down;
        else
            down = pressed;
    }

    bool changed;
    bool pressed; // the newest news from the device
    bool down;
};

// Mouse and keyboard as DirectInput reports them
class DirectInputProvider {
public:
    DirectInputProvider();
    ~DirectInputProvider();

    void Init(HWND window);
    void ReleaseDevices();
    void PollMouse();
    void PollKeyboard();
    KeyState* GetKey(unsigned char key);

#ifndef FDNY_MODERN
    ComPtr<IDirectInput8> directInput;
    ComPtr<IDirectInputDevice8> mouse;
#endif
    int mouseX;
    int mouseY;
    KeyState leftButton;
    KeyState rightButton;
    KeyState keys[INPUT_KEYS];
#ifndef FDNY_MODERN
    ComPtr<IDirectInputDevice8> keyboard;
#endif
    bool anyKey;
};

class ActionMap;
class InputSource;

// Ties an action to one key, button or axis of a source, as long as that exists
class InputBinding {
public:
    InputBinding();
    ~InputBinding();

    void SetSource(InputSource* to);
    static void Forget(void* binding, void* context) { ((InputBinding*)binding)->source = 0; }

    InputSource* source;
    int input;
};

// Knows its bindings, so that none outlives it
class BindingList : public OwnedPtr<PtrArray<InputBinding> > {
public:
    void Add(InputBinding* binding)
    {
        if (!item)
            item = new PtrArray<InputBinding>(InputBinding::Forget);
        item->AddOrReuse(binding);
    }
};

// Something with keys, buttons and axes
class InputSource : public BindingList {
public:
    InputSource();

    virtual bool IsDown(int input) { return false; }
    virtual bool WasPressed(int input) { return false; }
    virtual bool WasReleased(int input) { return false; }
    virtual float GetAxis(int axis);
    virtual double GetAxisDelta(int axis);
    virtual void Poll() {}
    virtual ~InputSource();

    void BindAxis(ActionMap* actions, const String& name, int axis);
    void BindButton(ActionMap* actions, const String& name, int input);
    void BindKey(ActionMap* actions, const String& name, unsigned char key) { BindButton(actions, name, key); }
};

class DirectInputSource : public DirectInputProvider, public InputSource {
public:
    DirectInputSource();
    ~DirectInputSource();

    bool IsDown(int input);
    bool WasPressed(int input);
    bool WasReleased(int input);
    float GetAxis(int axis);
    void Poll();

    void Open(HWND window)
    {
        Init(window);
        typing = false;
    }
    void BindRawActions(ActionMap* actions);

    bool typing; // the keys write text and control nothing
};

// Something the player can do, by whatever keys or axes
class InputAction {
public:
    InputAction();
    ~InputAction();

    int type;
    PtrArray<InputBinding> bindings;
    bool raw; // stands for the mouse or keyboard itself
};

class ActionMap {
public:
    ActionMap();
    ~ActionMap();
    void Update();

    void Register(const String& name, int type, bool raw);
    void RegisterButton(const String& name, bool raw) { Register(name, INPUT_BUTTON, raw); }
    void RegisterAxis(const String& name, bool raw) { Register(name, INPUT_AXIS, raw); }
    void RegisterRawActions();
    void Bind(InputSource* source, int type, const String& name, int input);
    InputAction* Find(const String& name)
    {
        int* index = names.Find(name.Text());
        return index ? actions[*index] : 0;
    }
    InputAction* Find(const String& name, int type);

    bool IsHeld(const String& name);
    bool WasPressed(const String& name);
    bool WasReleased(const String& name);
    float GetAxis(const String& name);

    PtrArray<InputAction> actions;
    NameTree<int> names;
};

// The controls of the game. Its own axes are those of the mouse, times the sensitivity the player has set.
class GameControls : public InputSource {
public:
    GameControls(HWND window);

    float GetAxis(int axis);
    void Poll();

    DirectInputSource device;
    ActionMap actions;
};
