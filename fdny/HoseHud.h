#pragma once
#include "Hud.h"
#include "ScreenCard.h"

class HoseGfx;
class Hotspot;
class PlayerHose;

enum HoseHudMode { HOSE_HUD_DRIVING = 1, HOSE_HUD_HOTSPOT };

// What the screen shows in a level with the fire engine: the clock, how much water there is, a mark over each fire
class HoseHud {
public:
    HoseHud();
    ~HoseHud();

    void Init(ROCRender* render, PlayerHose* player, HoseGfx* stream);
    void Bind(int mode, Hotspot* hotspot);
    void Update();
    void UpdateWarnTimer(float time);

    ROCRender* render;
    PlayerHose* player;
    HoseGfx* stream;
    Hotspot* hotspot;
    unsigned int boundTime;
    PtrArray<Sprite> marks;
    String caption;
    RichTextLabel text;
    ScreenFade card;
    Rect bar; // of the water
    Sprite level;
    Sprite edges[4];
    // Not used, except for the clock
    ParticleCurve curve;
    Sprite picture1;
    Sprite picture2;
    Sprite picture3;
    WarnTimer timer;
    Rect gaugeArea;
    int gaugeX;
    int gaugeY;
    Sprite gauge1;
    Sprite gauge2;
    Sprite gauge3;
    SoundCue winSound;
    SoundCue loseSound;
};
