#include "Cameras.h"
#include "Random.h"
#include "Window.h"

const unsigned int NEVER = 1410065407;
const unsigned int FOG_CHANGE_TIME = 2000;

// The engine only gets the upper bits of the fog's color
#define FOG_COLOR(value) ((float)((int)(value) & 0xf0))

void WorldCamera::Shake(float strength, float duration)
{
    shakeDuration = duration;
    shakeStrength = strength;
    shakeStart = gameClock.time;
    nextShake = 0;
}

void WorldCamera::EnableFog(float start, float end, float red, float green, float blue)
{
    fogFrom = fog;
    fogTo.Set(1.0f, end, Vec3(red, green, blue));
    fogReached = false;
    fogChangeStart = gameClock.time;
    fogChangeEnd = gameClock.time + FOG_CHANGE_TIME;
    fogEnabled = true;
}

void WorldCamera::DisableFog()
{
    fogFrom = fog;
    fogTo.Set(1990.0f, 2000.0f, fog.color);
    fogReached = false;
    fogChangeStart = gameClock.time;
    fogChangeEnd = gameClock.time + FOG_CHANGE_TIME;
    fogEnabled = false;
}

FogState operator-(const FogState& a, const FogState& b)
{
    return FogState(a.start - b.start, a.end - b.end, a.color - b.color);
}

FogState operator+(const FogState& a, const FogState& b)
{
    return FogState(a.start + b.start, a.end + b.end, a.color + b.color);
}

FogState operator*(const FogState& a, float scale)
{
    return FogState(a.start * scale, a.end * scale, a.color * scale);
}

CamEntity::~CamEntity()
{
}

WorldCamera::WorldCamera(EntityCreateStruct* spawn) : CamEntity(spawn)
{
    bounds.radius = 1.0f;
    oldPosition = position;
    shakeDuration = 0.0f;
    shakeStart = 0;
    fog.Set(0.0f, 10.0f, Vec3(0.0f, 0.0f, 0.0f));
    DisableFog();
}

void WorldCamera::UpdateShake()
{
    if (gameClock.time < shakeStart || gameClock.time > shakeStart + shakeDuration * 1000.0f) {
        position.Set(0.0f, 0.0f, 0.0f);
        nextShake = NEVER;
    } else {
        float part = gameClock.delta * 20.0;
        if (part > 1.0)
            part = 1.0f;
        position.X += (shakeTo.X - position.X) * part;
        position.Y += (shakeTo.Y - position.Y) * part;
        if (gameClock.time >= nextShake) {
            nextShake = gameClock.time + 50;
            // It grows in the first quarter and fades in the second half
            float done = (gameClock.time - shakeStart) / (shakeDuration * 1000.0f);
            float strength = shakeStrength;
            if (done < 0.25)
                strength = (4.0 * done) * strength;
            if (done > 0.5)
                strength *= 1.0 - (done - 0.5) * 2.0;
            shakeTo.X = RandomInRange(-strength, strength);
            shakeTo.Y = RandomInRange(-strength, strength) * 0.5;
            shakeTo.Z = 0.0f;
        }
    }
}

void WorldCamera::UpdateFog()
{
    if (fogReached)
        return;
    if (gameClock.time > fogChangeEnd) {
        fogReached = true;
        fog = fogTo;
    } else {
        float part = (float)(gameClock.time - fogChangeStart) / (float)(fogChangeEnd - fogChangeStart);
        if (part > 1.0f)
            part = 1.0f;
        else if (part < 0.0f)
            part = 0.0f;
        fog = fogFrom + (fogTo - fogFrom) * part;
    }
    geCamera_SetFarClipPlane(game->GetRender()->camera, HasFog(), fog.end + 20.0f);
    geEngine_SetFogEnable(game->GetRender()->window->engine, HasFog(), FOG_COLOR(fog.color.X), FOG_COLOR(fog.color.Y),
        FOG_COLOR(fog.color.Z), fog.start, fog.end);
}
