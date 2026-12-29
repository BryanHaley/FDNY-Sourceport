#pragma once
#include "Hud.h"
#include "ScreenCard.h"

class PlayerRescueEnt;

// Moves a rectangle from place to place
class RectTrack {
public:
    void InsertKey(float time, const Rect& area);
    Rect EvalRect(float time);

    SArray<Rect> areas;
    SArray<float> times; // seconds, in order
};

// An icon that appears in the middle of the screen and then flies to its place
class SlideSprite : public Sprite {
public:
    SlideSprite();

    void SetVisible(bool visible);
    void Start();
    void Update();

    unsigned int startTime;
    RectTrack track;
#ifdef FDNY_MODERN
    void UpdateAnchor();

    display::Anchor home; // where it flies to
#endif
};

// An icon with a number next to it
class BonusPopup {
public:
    BonusPopup();

    void Init(int bitmap, int picture, int row);
    void SetVisible(bool visible); // only ever hides it
    void Start();
    void Update(int number);

    SlideSprite icon;
    RichTextLabel label;
};

// The visor of the helmet that moves down or up in front of the eyes
class DirectionCue {
public:
    DirectionCue();

    void Init();
    void Start(bool down, float seconds);
    void Stop();
    void Update();

    Sprite visor;
    unsigned int startTime;
    unsigned int endTime;
    int from; // where its upper edge starts
    int to;
    SoundCue moveSound;
    SoundCue lockSound;
    bool moving;
    float unused;
};

enum { SIDE_FRONT, SIDE_LEFT, SIDE_BEHIND, SIDE_RIGHT, SIDES };

// How much the player burns: a bar, a warning and the sides where the fire is
class DamagePanels {
public:
    DamagePanels();

    void Init();
    void SetVisible(bool visible);
    void Hide();
    void Update(float burn);

    float lastBurn;
    Vec3 coolColor;
    Vec3 warmColor;
    Vec3 hotColor;
    Rect area;
    ParticleCurve flameCurve;
    Sprite bar;
    Sprite barBack;
    Sprite flame;
    ParticleCurve sideCurve;
    Sprite sides[SIDES];
    Sprite flash;
    ParticleCurve warningCurve;
    RichTextLabel warning;
};

// What a companion says over the radio, in a box with a picture
class HudPanel {
public:
    HudPanel();

    void Init();
    void SetVisible(bool visible);
    void Hide();
    void ShowMessage(const String& text, float seconds);
    void Update();

    RichTextLabel text;
    Sprite picture;
    Sprite box;
    Sprite pointer;
    SoundCue sound;
    unsigned int endTime;
    bool active;
};

// What RescueHud is told about
enum HudEvent {
    HUD_CARRY_VICTIM = 1,
    HUD_VICTIM_RESCUED,
    HUD_LIFT,
    HUD_DROP,
    HUD_TOOL_SELECTED,
    HUD_TOOL_FOUND, // which one
    HUD_BONUS,
    HUD_STATUS_CHANGED = 9,
};

// What is shown for a place where a lifted object can go
enum MarkerMode { MARKER_NONE, MARKER_BAD, MARKER_GOOD };

// All that is drawn over the view in the rescue levels
class RescueHud {
public:
    RescueHud();
    ~RescueHud() {}

    void Init(ROCRender* render, PlayerRescueEnt* player);
    void Reset();
    void Update();
    void OnEvent(int event, int tool);
    void ShowMissionText(float seconds, String text);
    void ShowRescueMessage(const String& text, float seconds);
    void SetArrowVisible(bool visible);
    void SetMarkerMode(int mode);

    ROCRender* render;
    PlayerRescueEnt* player;
    ParticleCurve statusCurve;
    RichTextLabel status;
    Sprite unusedSprite;
    BonusPopup rescued;
    BonusPopup bonus;
    float messageSeconds;
    int messageStart;
    ParticleCurve messageCurve;
    RichTextLabel message;
    SoundCue winSound;
    SoundCue loseSound;
    ScreenFade fade;
    SlideSprite carryIcon;
    SlideSprite liftIcon;
    Rect unusedArea;
    Sprite arrow;
    Sprite slowIcon; // for developers
    SoundCue hintSound;
    WarnTimer oxygenTimer;
    DamagePanels damage;
    DirectionCue visor;
    HudPanel radio;
    SlideSprite tools[5]; // the first is not used
    RichTextLabel hoseLength;
    PtrArray<Sprite> sprites; // to hide at the end of the level
    PtrArray<RichTextLabel> labels;
    float shownOxygen;
    ParticleCurve gaugeCurve;
    HudGauge gauge;
    bool oxygenLow; // the player was told
    unsigned int startTime;
    Sprite marker;
};
