#include "PlayerRescue.h"
#include "Random.h"
#include "ScreenMetrics.h"
#include "Tools.h"
#include "Victims.h"
#include "Window.h"
#include <math.h>

#define GOGGLES_RANGE 2000.0f
const int GOGGLES_TIME = 8500;

inline float Lerp(float part, float from, float to)
{
    return part * to + (1.0f - part) * from;
}

void Tool_Goggles::SetActive(bool active)
{
    Tool::SetActive(active);
    overlay.SetVisible(active);
    topEdge.SetVisible(active);
    bottomEdge.SetVisible(active);
    if (active) {
        OnActionPress();
        return;
    }
    for (int i = 0; i < shownMarkers; i++)
        markers[i]->sprite.SetVisible(false);
}

void Tool_Goggles::Tick()
{
    if (!active)
        return;
    Rect area;
    overlay.GetClippedScreenRect(area);
#ifdef FDNY_MODERN
    area = display::BandToHud(area);
#endif
    area.Left += 4;
    area.Top += 4;
    area.Right -= 4;
    area.Bottom -= 4;
    float left = (float)(startTime - gameClock.time + GOGGLES_TIME) * (1.0 / GOGGLES_TIME);
    if (left < 0.0f || left > 1.0f)
        return;
    for (int i = 0; i < shownMarkers; i++) {
        GogglesMarker* marker = markers[i];
        float nearness = 1.0f - GetFraction(marker->distance, 100.0f, GOGGLES_RANGE);
        Vec3 onScreen = game->GetRender()->WorldToScreen(marker->entity->GetTransform()->position);
        int32 x = onScreen.X;
        int32 y = onScreen.Y;
        screenViewport.MapRealToVirtX(x);
        screenViewport.MapRealToVirtY(y);
        float half = Lerp(nearness, 64.0f, 128.0f) * RandomInRange(0.9f, 1.1f) * 0.5f;
        Rect place;
        place.Left = x - half;
        place.Top = y - half;
        place.Right = half + x;
        place.Bottom = y + half;
        marker->sprite.SetRect(place, &area);
        marker->sprite.SetVisible(true);
    }
}

Tool_Goggles::Tool_Goggles() : markers(DeletePointer<GogglesMarker>)
{
}

void Tool_Goggles::Init(PlayerRescueEnt* player)
{
    InitModel(player, -1);
    shownMarkers = 0;
    Vec3 white(0.99f, 0.99f, 0.99f);
    Vec3 dark(0.234375f, 0.3515625f, 0.5f);
    Vec3 orange(0.390625f, 0.859375f, 0.78125f);
    Vec3 bright(0.99609375f, 0.99609375f, 0.99609375f);
    fireCurve.AddKey(703, 0.1f, 1.0f, 1.0f, white);
    fireCurve.AddKey(703, 0.75f, 1.0f, 1.0f, orange);
    fireCurve.AddKey(703, 0.1f, 1.0f, 1.0f, dark);
    fireCurve.flags &= ~ANIM_LOOP;
    victimCurve.AddKey(703, 0.1f, 1.0f, 1.0f, white);
    victimCurve.AddKey(703, 0.75f, 1.0f, 1.0f, bright);
    victimCurve.AddKey(703, 0.1f, 1.0f, 1.0f, dark);
    victimCurve.flags &= ~ANIM_LOOP;
    overlayCurve.AddKey(-1, 0.1f, 1.0f, 1.0f, white);
    overlayCurve.AddKey(-1, 0.1f, 1.0f, 1.0f, dark);
    overlayCurve.flags &= ~(ANIM_LOOP | ANIM_STOP_AT_END);
    topEdge.SetBitmap(300, true);
    bottomEdge.SetBitmap(301, true);
    overlay.SetParticleDef(&overlayCurve, true);
    Rect place;
    place.Left = 0;
    place.Right = 640;
    place.Top = 100;
    place.Bottom = 380;
    overlay.SetRect(place, NULL);
    topEdge.SetRectLTRB(place.Left, place.Top - 32, place.Right, place.Top, NULL);
    bottomEdge.SetRectLTRB(place.Left, place.Bottom, place.Right, place.Bottom + 32, NULL);
#ifdef FDNY_MODERN
    overlay.anchor.fit = topEdge.anchor.fit = bottomEdge.anchor.fit = display::Anchor::Band;
#endif
    sound.Subscribe("Goggles", NULL, SOUND_WORLD);
}

Tool_Goggles::~Tool_Goggles()
{
}

void Tool_Goggles::OnActionPress()
{
    EntityListIter all;
    Xform here(player->GetTransform());
    Vec3 center = XformToWorld(here).position;
    XformToWorld(player->mover);
    sound.Play(PLAY_ONCE);
    shownMarkers = 0;
    for (int i = 0; i < markers.Count(); i++)
        markers[i]->sprite.SetVisible(false);
    while (Entity* entity = all.GetNext()) {
        if (entity->layer != LAYER_FIRE && entity->layer != LAYER_VICTIM)
            continue;
        Vec3 way = entity->GetTransform()->position - center;
        float distance = way.LengthSquared();
        if (distance > GOGGLES_RANGE * GOGGLES_RANGE)
            continue;
        if (entity->layer == LAYER_VICTIM && !((VictimRescueEnt*)entity)->NeedsRescue())
            continue;
        while (markers.Count() <= shownMarkers) {
            GogglesMarker* added = new GogglesMarker;
            game->GetRender()->AddRenderable(&added->sprite, false);
            markers.AddOrReuse(added);
        }
        GogglesMarker* marker = markers[shownMarkers];
        marker->sprite.animates = true;
        marker->sprite.SetParticleDef(entity->layer == LAYER_VICTIM ? &victimCurve : &fireCurve, false);
        marker->entity = entity;
        marker->distance = (float)sqrt(distance);
        marker->sprite.animation->PlayFrom(0);
        marker->sprite.animation->slowness = 5.0f;
        marker->sprite.SetVisible(false);
        shownMarkers++;
    }
    overlay.animates = true;
    overlay.animation->PlayFrom(0);
    overlay.animation->slowness = 2.0f;
    startTime = gameClock.time;
}
