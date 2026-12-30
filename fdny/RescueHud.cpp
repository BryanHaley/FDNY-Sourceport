#include "Config.h"
#include "PlayerRescue.h"
#include "Window.h"
#ifdef FDNY_MODERN
#include "../modern/hud_layout.h"
#endif

// rescue\RescueHud.cpp: all that is drawn over the view in the rescue levels

DirectionCue::DirectionCue()
{
}

HudPanel::HudPanel()
{
}

void RescueHud::SetArrowVisible(bool visible)
{
    arrow.SetVisible(visible);
}

// The bitmap has both markers, one above the other
void RescueHud::SetMarkerMode(int mode)
{
    if (mode == MARKER_NONE) {
        marker.SetVisible(false);
    } else if (mode == MARKER_BAD) {
        marker.SetVisible(true);
        marker.SetUVRect(0.0f, 0.5f, 1.0f, 1.0f);
    } else if (mode == MARKER_GOOD) {
        marker.SetVisible(true);
        marker.SetUVRect(0.0f, 0.0f, 1.0f, 0.5f);
    }
}

void BonusPopup::SetVisible(bool visible)
{
    label.SetVisible(false);
    icon.SetVisible(false);
}

void SlideSprite::SetVisible(bool visible)
{
    Sprite::SetVisible(visible);
}

void DirectionCue::Stop()
{
    visor.SetVisible(false);
    endTime = 0;
    moving = false;
}

void DirectionCue::Start(bool down, float seconds)
{
    startTime = gameClock.time - 10;
    endTime = gameClock.time + seconds * 1000.0f;
    if (down) {
        from = -256;
        to = 736;
    } else {
        from = 736;
        to = -256;
    }
    moving = true;
    moveSound.Play(PLAY_ONCE);
}

void DamagePanels::SetVisible(bool visible)
{
    bar.SetVisible(visible);
    barBack.SetVisible(visible);
    flame.SetVisible(visible);
    for (int i = 0; i < SIDES; i++)
        sides[i].SetVisible(visible);
    flash.SetVisible(visible);
    warning.SetVisible(visible);
}

void DamagePanels::Hide()
{
    warning.SetVisible(false);
}

void SlideSprite::Start()
{
    Sprite::SetVisible(true);
    startTime = gameClock.time;
    SetRect(track.EvalRect(0.0f), 0);
#ifdef FDNY_MODERN
    UpdateAnchor();
#endif
}

void SlideSprite::Update()
{
    if (IsShown())
        SetRect(track.EvalRect((gameClock.time - startTime) * 0.001), 0);
#ifdef FDNY_MODERN
    UpdateAnchor();
#endif
}

#ifdef FDNY_MODERN
// It lets go of the middle of the screen while it flies, between the last two places
void SlideSprite::UpdateAnchor()
{
    float from = track.times[track.times.Count() - 2], to = track.times[track.times.Count() - 1];
    float part = ((gameClock.time - startTime) * 0.001f - from) / (to - from);
    anchor = display::Anchor().Toward(home, part < 0.0f ? 0.0f : part > 1.0f ? 1.0f : part);
}
#endif

void HudPanel::SetVisible(bool visible)
{
    text.SetVisible(visible);
    picture.SetVisible(visible);
    box.SetVisible(visible);
    pointer.SetVisible(visible);
    active = visible;
}

// In the last second it fades out
void HudPanel::Update()
{
    if (!active)
        return;
    if (gameClock.time > endTime) {
        SetVisible(false);
        return;
    }
    float alpha = (endTime - gameClock.time) * 0.001;
    if (alpha > 1.0f)
        alpha = 1.0f;
    text.SetAlpha(alpha);
    picture.SetAlpha(alpha);
    pointer.SetAlpha(alpha * 0.5);
    box.SetAlpha(alpha * 0.5);
}

// The icons of what the player carries stand in a row that starts at the upper right corner
static Rect GetToolIconRect(int place)
{
    int left = 571 - place * 69;
    return Rect(left, 5, left + 64, 69);
}

// The bitmap has two pictures, one above the other. Each popup has its own row at the left of the screen.
void BonusPopup::Init(int bitmap, int picture, int row)
{
    Rect middle(256, 150, 384, 210);
    icon.SetBitmap(bitmap, true);
    icon.SetUVRect(0.0f, picture * 28 / 63.0, 1.0f, (picture + 1) * 28 / 63.0);
    icon.track.InsertKey(0.0f, Rect(320, 180, 320, 180));
    icon.track.InsertKey(0.1f, middle);
    icon.track.InsertKey(1.0f, middle);
    icon.track.InsertKey(1.1f, Rect(5, 50 + row * 33, 69, 78 + row * 33));
    icon.SetAlpha(0.65f);
    label.Init(3, true, -1);
    label.SetAlpha(0.65f);
}

void BonusPopup::Start()
{
    label.SetVisible(true);
    icon.Start();
}

void DirectionCue::Update()
{
    if (gameClock.time > startTime && gameClock.time < endTime) {
        float top = (float)(gameClock.time - startTime) / (int)(endTime - startTime) * (to - from) + from;
        visor.SetUVRect(0.1f, 0.1f, 1.0f, 1.0f);
        visor.SetRect(Rect(0, top, 640, top + 256.0f), 0);
        visor.SetVisible(true);
        return;
    }
    if (moving) {
        if (from < to) {
            lockSound.Play(PLAY_ONCE);
            session->SetAudioState(4, emptyText);
        } else {
            session->SetAudioState(5, emptyText);
        }
        moving = false;
    }
    visor.SetVisible(false);
}

// The bar grows from the middle to both sides and goes from its first colour to the last
void DamagePanels::Update(float burn)
{
    if (burn > 0.5) {
        flash.SetVisible(true);
        flash.SetAlpha(((burn - 0.5) * 2.0) * 0.75);
    } else {
        flash.SetVisible(false);
    }
    int half = (area.Right - area.Left) * burn * 0.5f;
    bar.SetRectLTRB(320 - half, area.Top, 320 + half, area.Bottom, 0);
    Vec3 color(0.0f, 0.0f, 0.0f);
    if (burn < 0.5) {
        float part = burn * 2.0f;
        color = coolColor * (1.0f - part) + warmColor * part;
    } else {
        float part = (burn - 0.5) * 2.0;
        color = warmColor * (1.0f - part) + hotColor * part;
    }
    bar.SetTintRGB(color);

    // The flame only moves while the heat goes up
    if (burn > lastBurn) {
        flame.animates = true;
    } else {
        flame.animation->PlayFrom(0);
        flame.animates = false;
    }
    lastBurn = burn;

    bool warn = game->GetPlayer()->state != PLAYER_PASSED_OUT && burn > 0.75;
    warning.SetVisible(warn);
    if (warn)
        game->GetPlayer()->hud.message.SetVisible(false);

    sides[SIDE_FRONT].SetVisible(game->GetPlayer()->burnFront);
    sides[SIDE_BEHIND].SetVisible(game->GetPlayer()->burnBehind);
    sides[SIDE_LEFT].SetVisible(game->GetPlayer()->burnLeft);
    sides[SIDE_RIGHT].SetVisible(game->GetPlayer()->burnRight);
}

void HudPanel::Hide()
{
    endTime = 0;
    SetVisible(false);
}

DamagePanels::DamagePanels()
{
}

// Shows a text for some seconds; in the last quarter it fades out
void RescueHud::ShowMissionText(float seconds, String text)
{
    messageSeconds = seconds;
    messageCurve[0]->seconds = seconds * 0.75;
    messageCurve[1]->seconds = seconds * 0.25;
    message.animation->PlayFrom(0);
    messageStart = gameClock.time;
    Rect area(120, 40, 520, 440);
    message.SetText(text, area, TEXT_MIDDLE, TEXT_MIDDLE);
}

void DirectionCue::Init()
{
    visor.SetBitmap(702, true);
    moveSound.Subscribe("VisorUpDown", 0, SOUND_PLAYER);
    lockSound.Subscribe("VisorLock", 0, SOUND_PLAYER);
    unused = 0.6f;
}

void DamagePanels::Init()
{
    sideCurve.AddKey(50, 0.1f, 0.25f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    sideCurve.AddKey(50, 0.25f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    for (int i = 0; i < SIDES; i++) {
        sides[i].SetParticleDef(&sideCurve, true);
        sides[i].SetRectLTRB(256, 0, 384, 128, 0);
        sides[i].animates = true;
        sides[i].SetVisible(false);
        sides[i].RotateAround(320, 240, i * -90);
    }

    Rect outside(15, 455, 625, 470);
    coolColor.Set(0.5f, 0.5f, 0.5f);
    warmColor.Set(1.0f, 1.0f, 0.0f);
    hotColor.Set(0.7f, 0.0f, 0.0f);
    area = outside;
    area.Inflate(-4);
    barBack.SetColorRGB(Vec3(0.0f, 0.0f, 0.0f), true);
    barBack.SetRect(outside, 0);
    bar.SetColorRGB(Vec3(0.0f, 0.0f, 0.0f), true);

    flameCurve.AddKey(700, 0.25f, 1.0f, 0.25f, Vec3(1.0f, 1.0f, 1.0f));
    flameCurve.AddKey(700, 0.1f, 1.0f, 0.25f, Vec3(1.0f, 0.0f, 0.0f));
    int size = (outside.Bottom - outside.Top) * 2;
    int y = (outside.Top + outside.Bottom) / 2;
    int x = (outside.Left + outside.Right) / 2;
    flame.SetParticleDef(&flameCurve, true);
    flame.SetRectLTRB(x - size / 2, y - size / 2, x + size / 2, y + size / 2, 0);
    flame.animates = false;

    flash.SetColorRGB(Vec3(1.0f, 0.5f, 0.0f), true);
    flash.SetRectLTRB(0, 0, 640, 480, 0);

    warningCurve.AddKey(HudFont_GetBitmapId(1), 0.1f, 0.25f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    warningCurve.AddKey(HudFont_GetBitmapId(1), 0.4f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    warning.InitWithParticleNode(1, &warningCurve, true);
    warning.SetText("^(228,0,0)TOO HOT!\nCOOL OFF FAST!", Rect(0, 0, 640, 480), TEXT_MIDDLE, TEXT_MIDDLE);
    warning.animates = true;
    warning.SetVisible(false);
}

void HudPanel::Init()
{
    box.SetColorRGB(Vec3(0.0f, 0.0f, 0.0f), true);
    box.SetAlpha(0.5f);
    pointer.SetBitmap(17, true);
    pointer.SetAlpha(0.5f);
    text.Init(0, true, -1);
    picture.SetBitmap(16, true);
    sound.Subscribe("CompanionTalk", 0, SOUND_WORLD);
    Hide();
}

void HudPanel::ShowMessage(const String& text, float seconds)
{
    SetVisible(true);
    endTime = gameClock.time + seconds * 1000.0f;
    sound.Play(PLAY_ONCE);
    static Rect textArea(140, 210, 400, 450);
    this->text.SetText(text, textArea, TEXT_NEAR, TEXT_MIDDLE);
    Rect place = this->text.GetTextRect();
    place.Inflate(4);
    box.SetRect(place, 0);

    // The pointer goes from the box down to the picture
    place.Left += 32;
    place.Right = place.Left + 16;
    place.Top = place.Bottom - 1;
    place.Bottom = place.Top + 16;
    pointer.SetRect(place, 0);
    place.Left -= 64;
    place.Right = place.Left + 64;
    place.Bottom = place.Top + 64;
    picture.SetRect(place, 0);
}

void RescueHud::Reset()
{
    startTime = gameClock.time;
    shownOxygen = 0.0f;
    oxygenLow = true;
    message.animates = true;
    messageStart = 0;
    messageSeconds = 0.0f;
    visor.Stop();
    damage.Hide();
    radio.Hide();
    carryIcon.Sprite::SetVisible(false);
    liftIcon.Sprite::SetVisible(false);
    String text;
    int left = player->victims.GetLeft();
    if (session->players.current->difficulty == HARD) {
        if (left == 1)
            text.Format("One of our own is down!");
        else
            text.Format("One of our own is down!  There are now %i survivors!", left);
    } else if (left == 1) {
        text.Format("There's still one survivor remaining!");
    } else {
        text.Format("There are %i survivors left!", left);
    }
    arrow.SetVisible(false);
    ShowMissionText(5.0f, text);
}

void RescueHud::OnEvent(int event, int tool)
{
    if (event == HUD_CARRY_VICTIM) {
        carryIcon.Start();
        player->chatter.Play("RC_VictPick", 1);
    } else if (event == HUD_VICTIM_RESCUED) {
        rescued.Start();
        carryIcon.Sprite::SetVisible(false);
        startTime = gameClock.time;
        String text;
        int left = player->victims.GetLeft();
        bool someLeft = left > 0;
        if (someLeft) {
            if (left == 1)
                text = "There's still one survivor remaining!";
            else
                text.Format("Good job, but there are still %i more survivors!", left);
            ShowMissionText(5.0f, text);
            player->chatter.Play("RC_VictDrop", 1);
        }
    } else if (event == HUD_LIFT) {
        liftIcon.Start();
    } else if (event == HUD_DROP) {
        liftIcon.Sprite::SetVisible(false);
    } else if (event == HUD_TOOL_SELECTED) {
        for (int i = TOOL_AXE; i < TOOLS; i++)
            tools[i].SetAlpha(player->activeTool == i ? 0.75f : 0.5f);
        tools[TOOL_HOSE].Sprite::SetVisible(player->IsHoseDeployed());
    } else if (event == HUD_TOOL_FOUND) {
        tools[tool].Start();
    } else if (event == HUD_BONUS) {
        bonus.Start();
    } else if (event == HUD_STATUS_CHANGED) {
        if (status.animation)
            status.animation->PlayFrom(0);
    }
}

void RescueHud::ShowRescueMessage(const String& text, float seconds)
{
    radio.ShowMessage(text, seconds);
}

void BonusPopup::Update(int number)
{
    icon.Update();
    Rect area;
    icon.GetClippedScreenRect(area);
    label.scaleX = label.scaleY = (area.Right - area.Left) / 64.0;
    area.Inflate(1);
    String text;
    text.FormatInt(number);
    label.SetTextLayout(text, area, TEXT_MIDDLE, TEXT_FAR);
#ifdef FDNY_MODERN
    label.anchor = icon.anchor;
#endif
}

SlideSprite::SlideSprite()
{
}

void RescueHud::Init(ROCRender* render, PlayerRescueEnt* player)
{
    this->render = render;
    this->player = player;

    carryIcon.SetBitmap(55, true);
    carryIcon.SetUVRect(0.0f, 0.0f, 65 / 64.0f, 65 / 64.0f);
    carryIcon.SetAlpha(0.75f);
    carryIcon.track.InsertKey(0.0f, Rect(320, 240, 320, 240));
    carryIcon.track.InsertKey(0.1f, Rect(256, 176, 384, 304));
    carryIcon.track.InsertKey(1.0f, Rect(256, 176, 384, 304));
    carryIcon.track.InsertKey(1.1f, GetToolIconRect(1));

    liftIcon.SetBitmap(56, true);
    liftIcon.SetAlpha(0.75f);
    liftIcon.SetUVRect(0.0f, 0.0f, 65 / 64.0f, 65 / 64.0f);
    liftIcon.track.InsertKey(0.0f, Rect(320, 240, 320, 240));
    liftIcon.track.InsertKey(0.1f, Rect(256, 176, 384, 304));
    liftIcon.track.InsertKey(1.0f, Rect(256, 176, 384, 304));
    liftIcon.track.InsertKey(1.1f, GetToolIconRect(0));
    sprites.AddOrReuse(&carryIcon);
    sprites.AddOrReuse(&liftIcon);

    bool showDetails = developerMode;
    if (showDetails) {
        slowIcon.SetBitmap(1100, true);
        slowIcon.SetPosAutoSize(500, 0);
        slowIcon.SetVisible(false);
        sprites.Add(&slowIcon);
    }

    // Each of the two bitmaps has the icons of two tools, one above the other
    Rect middle(272, 210, 368, 270);
    tools[TOOL_AXE].SetBitmap(500, true);
    tools[TOOL_AXE].SetUVRect(0.0f, 0.0f, 48 / 63.0f, 30 / 63.0f);
    tools[TOOL_AXE].track.InsertKey(0.0f, Rect(320, 240, 320, 240));
    tools[TOOL_AXE].track.InsertKey(0.1f, middle);
    tools[TOOL_AXE].track.InsertKey(1.0f, middle);
    tools[TOOL_AXE].track.InsertKey(1.1f, Rect(15, 420, 63, 450));
    tools[TOOL_AXE].SetAlpha(0.5f);

    tools[TOOL_EXTINGUISHER].SetBitmap(500, true);
    tools[TOOL_EXTINGUISHER].SetUVRect(0.0f, 30 / 63.0f, 48 / 63.0f, 60 / 63.0f);
    tools[TOOL_EXTINGUISHER].track.InsertKey(0.0f, Rect(320, 240, 320, 240));
    tools[TOOL_EXTINGUISHER].track.InsertKey(0.1f, middle);
    tools[TOOL_EXTINGUISHER].track.InsertKey(1.0f, middle);
    tools[TOOL_EXTINGUISHER].track.InsertKey(1.1f, Rect(68, 420, 116, 450));
    tools[TOOL_EXTINGUISHER].SetAlpha(0.5f);

    tools[TOOL_GOGGLES].SetBitmap(501, true);
    tools[TOOL_GOGGLES].SetUVRect(0.0f, 0.0f, 48 / 63.0f, 30 / 63.0f);
    tools[TOOL_GOGGLES].track.InsertKey(0.0f, Rect(320, 240, 320, 240));
    tools[TOOL_GOGGLES].track.InsertKey(0.1f, middle);
    tools[TOOL_GOGGLES].track.InsertKey(1.0f, middle);
    tools[TOOL_GOGGLES].track.InsertKey(1.1f, Rect(121, 420, 169, 450));
    tools[TOOL_GOGGLES].SetAlpha(0.5f);

    tools[TOOL_HOSE].SetBitmap(501, true);
    tools[TOOL_HOSE].SetUVRect(0.0f, 30 / 63.0f, 48 / 63.0f, 60 / 63.0f);
    tools[TOOL_HOSE].track.InsertKey(0.0f, Rect(320, 240, 320, 240));
    tools[TOOL_HOSE].track.InsertKey(0.1f, middle);
    tools[TOOL_HOSE].track.InsertKey(1.0f, middle);
    tools[TOOL_HOSE].track.InsertKey(1.1f, Rect(174, 420, 222, 450));
    tools[TOOL_HOSE].SetAlpha(0.5f);
    int i;
    for (i = TOOL_AXE; i < TOOLS; i++)
        sprites.AddOrReuse(&tools[i]);

    rescued.Init(502, 0, 0);
    bonus.Init(502, 1, 1);

    marker.SetBitmap(505, true);
    marker.SetAlpha(0.75f);
    marker.SetRect(Rect(288, 364, 352, 396), 0);

    arrow.SetBitmap(18, true);
    arrow.SetRect(Rect(400, 365, 480, 445), 0);
    arrow.SetUVRect(0.01f, 0.01f, 0.99f, 0.99f);
    sprites.Append(&arrow);

    hoseLength.Init(3, true, -1);
    labels.Append(&hoseLength);

    gaugeCurve.AddKey(12, 0.5f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    gaugeCurve.AddKey(12, 0.5f, 1.0f, 1.0f, Vec3(1.0f, 0.25f, 0.0f));
    gauge.Init(render, &gaugeCurve, 13);
    gauge.dial.animates = false;
    gauge.SetVisible(false);
    gauge.SetRect(Rect(15, 304, 111, 400), 0.125f, -0.5f, 0.8f, 0.5f, 0.5f, 270.0f);
    sprites.AddOrReuse(&gauge.dial);
    sprites.AddOrReuse(&gauge.needle);

    // A change of the status blinks green and stays white
    statusCurve.AddKey(HudFont_GetBitmapId(0), 0.25f, 1.0f, 1.0f, Vec3(0.25f, 1.0f, 0.25f));
    statusCurve.AddKey(HudFont_GetBitmapId(0), 0.1f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    statusCurve.AddKey(HudFont_GetBitmapId(0), 0.25f, 1.0f, 1.0f, Vec3(0.25f, 1.0f, 0.25f));
    statusCurve.AddKey(HudFont_GetBitmapId(0), 1.0f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    statusCurve.flags &= ~ANIM_LOOP;
    status.InitWithParticleNode(0, &statusCurve, true);
    status.animates = true;
    labels.AddOrReuse(&status);

    fade.Init(this->render);

    messageCurve.AddKey(HudFont_GetBitmapId(1), 1.0f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    messageCurve.AddKey(HudFont_GetBitmapId(1), 1.0f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    messageCurve.AddKey(HudFont_GetBitmapId(1), 1.0f, 0.0f, 1.0, Vec3(1.0f, 1.0f, 1.0f));
    message.InitWithParticleNode(1, &messageCurve, true);
    labels.AddOrReuse(&message);

    winSound.Subscribe("RescueWin", 0, SOUND_PLAYER);
    loseSound.Subscribe("RescueLose", 0, SOUND_PLAYER);
    damage.Init();
    visor.Init();
    oxygenTimer.Init(0);
    marker.SetVisible(false);
    radio.Init();
    for (i = TOOL_AXE; i < TOOLS; i++)
        tools[i].Sprite::SetVisible(false);
    hintSound.Subscribe("Hint", 0, SOUND_WORLD);
    Reset();
    ShowMissionText(5.0f, "Find and rescue the survivors!");
#ifdef FDNY_MODERN
    display::AnchorHud(*this);
#endif
}

void RescueHud::Update()
{
    if (developerMode) {
        if (gameClock.averageFps < 15.0)
            slowIcon.SetVisible(true);
        else
            slowIcon.SetVisible(false);
    }

    if (!fade.started) {
        if (player->levelOver == RESCUE_WON) {
            session->SetAudioState(3, emptyText);
            fade.Start(71);
            player->chatter.Play("RC_ResLvlWin", 1);
            winSound.Play(PLAY_ONCE);
        } else if (player->levelOver == RESCUE_LOST) {
            session->SetAudioState(3, emptyText);
            fade.Start(72);
            player->chatter.Play("RC_ResLvlLose", 1);
            loseSound.Play(PLAY_ONCE);
        }

        // The gauge follows the oxygen slowly, and blinks when there is little of it
        shownOxygen += (player->oxygen - shownOxygen) * 0.25;
        if (shownOxygen > 0.99) {
            gauge.SetVisible(false);
        } else {
            gauge.SetVisible(true);
            gauge.SetLevel(shownOxygen);
        }
        if (shownOxygen < 0.25f) {
            gauge.dial.animates = true;
            gauge.dial.animation->slowness = (1.0f - (0.25f - shownOxygen) * 4.0f) * 0.9 + 0.1;
        } else {
            gauge.dial.animates = false;
            gauge.dial.animation->PlayFrom(0);
        }
        if (shownOxygen >= 0.5)
            oxygenLow = false;
        if (shownOxygen < 0.25 && !oxygenLow) {
            player->chatter.Play("RC_OxygenLow", 1);
            oxygenLow = true;
        }

        if (gameClock.time > messageStart && gameClock.time < messageSeconds * 1000.0f + messageStart)
            message.SetVisible(true);
        else
            message.SetVisible(false);
        damage.Update(player->burn);
        visor.Update();
        liftIcon.Sprite::SetVisible(player->lifted != 0);
        liftIcon.Update();
        Rect area(110, 5, 640, 480);
        status.SetText(player->BuildStatusText(), area, TEXT_NEAR, TEXT_NEAR);
        Rect used = status.GetTextRect();
        used.Set(used.Left - 5, 0, used.Right + 5, used.Bottom); // for nothing any more
        carryIcon.Update();
        for (int i = TOOL_AXE; i < TOOLS; i++)
            tools[i].Update();

        if (player->IsHoseDeployed() && player->GetHoseLength() != 0) {
            hoseLength.SetVisible(true);
            Rect area;
            tools[TOOL_HOSE].GetClippedScreenRect(area);
            area.Right -= 2;
            area.Bottom += 3;
            String text;
            hoseLength.SetTextLayout(text.Format("%ift", player->GetHoseLength()), area, TEXT_FAR, TEXT_FAR);
            hoseLength.SetAlpha(0.75f);
#ifdef FDNY_MODERN
            hoseLength.anchor = tools[TOOL_HOSE].anchor;
#endif
        } else {
            hoseLength.SetVisible(false);
        }

        if (player->GetBonusPoints() != 0)
            bonus.Update(player->GetBonusPoints());
        else
            bonus.SetVisible(false);
        if (player->victims.rescued != 0)
            rescued.Update(player->victims.rescued);
        else
            rescued.SetVisible(false);
        radio.Update();
        return;
    }

    // The level is over
    damage.SetVisible(player->levelOver == RESCUE_LOST);
    oxygenTimer.SetVisible(false);
    radio.SetVisible(false);
    int i;
    for (i = 0; i < sprites.Count(); i++)
        sprites[i]->SetVisible(false);
    for (i = 0; i < labels.Count(); i++)
        labels[i]->SetVisible(false);
    if (!fade.IsActive())
        session->SetResult(player->levelOver == RESCUE_WON);
}

BonusPopup::BonusPopup()
{
}

RescueHud::RescueHud()
{
    render = 0;
    player = 0;
}
