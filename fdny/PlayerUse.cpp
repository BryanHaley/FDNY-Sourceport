#include "PlayerRescue.h"
#include "Window.h"

// What the player can use

UseTarget* PlayerUse::GetTarget()
{
    if (current >= 0 && current < targets.Count())
        return targets[current];
    return 0;
}

bool PlayerUse::Use()
{
    UseTarget* target = GetTarget();
    if (!target)
        return false;
    target->OnUsed(action.action);
    useSound.Play(PLAY_ONCE);
    return true;
}

void PlayerUse::AddTarget(UseTarget* target)
{
    targets.AddOrReuse(target);
}

void UseTarget::Register()
{
    if (!registered) {
        game->GetPlayer()->use.AddTarget(this);
        registered = true;
    }
}

void PlayerUse::RemoveTarget(UseTarget* target)
{
    targets.Release(target);
}

void UseTarget::Unregister()
{
    if (registered && game && game->GetPlayer()) {
        game->GetPlayer()->use.RemoveTarget(this);
        registered = false;
    }
}

void PlayerUse::Init()
{
    curve.AddKey(1000, 0.1f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    curve.AddKey(1000, 1.0f, 0.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
    curve.flags &= ~ANIM_LOOP;
    icon.SetParticleDef(&curve, true);
    icon.depth = 10.0f;
#ifdef FDNY_MODERN
    icon.anchor = {0.5f, 1.0f};
#endif
    icon.SetVisible(false);
    icon.animation->flags |= 8;
    useSound.Subscribe("UseObject", 0, SOUND_WORLD);
    hintSound.Subscribe("Hint", 0, SOUND_WORLD);
    targets.Clear();
    current = -1;
}

// Of all targets in the direction of the view, takes the one that the view meets farthest along. One without a region
// is taken at once.
void PlayerUse::FindTarget()
{
    const float reach = 200.0f;
    current = -1;
    action.Clear();
    float best = 0.0f;
    Vec3 eye = game->GetPlayer()->mover.position;
    UseAction found;
    Vec3 along = game->GetPlayer()->mover.GetAxisZ();
    for (int i = 0; i < targets.Count(); i++) {
        if (!targets[i])
            continue;
        found.region.Clear();
        found.action = targets[i]->GetUseTarget(found.region);
        if (!found.action)
            continue;
        if (!found.region.region) {
            current = i;
            action = found;
            return;
        }
        Vec3 where(0.0f, 0.0f, 0.0f);
        float part;
        if (!found.region.region->TouchesRay(eye, along, &where, &part))
            continue;
        if ((where - eye).LengthSquared() > reach * reach)
            continue;
        if (current == -1 || part >= best) {
            best = part;
            current = i;
            action = found;
        }
    }
}

// Shows the icon of what can be used now
void PlayerUse::Update()
{
    FindTarget();
    if (!GetTarget()) {
        icon.animates = true;
        return;
    }
    curve.SetAllBitmapIdx(action.action);
    if (!icon.IsShown())
        hintSound.Play(PLAY_ONCE);
    icon.SetVisible(true);
    icon.animates = false;
    icon.animation->PlayFrom(0);
    Rect place;
    place.Left = 280;
    place.Top = 365;
    place.Right = 360;
    place.Bottom = 445;
    icon.SetRect(place, 0);
}
