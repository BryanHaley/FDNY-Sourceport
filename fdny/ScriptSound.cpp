#include "GameTime.h"
#include "Script.h"

void ScriptSoundPool::PlayAt(const String& name, int mode, const Vec3& position, ScriptActor* owner)
{
    ScriptSoundSlot* slot = NULL;
    // A sound that has just been started may not be playing yet
    for (int i = 0; i < sounds.Count(); i++) {
        if (gameClock.time >= sounds[i]->startTime + 1000 && !sounds[i]->sound.IsPlaying()) {
            slot = sounds[i];
            break;
        }
    }
    if (!slot) {
        slot = new ScriptSoundSlot;
        sounds.AddOrReuse(slot);
    }
    Vec3 at(position.X, position.Y, position.Z);
    slot->owner = owner;
    slot->sound.SubscribeAt(name, at, SOUND_WORLD);
    slot->sound.Play((PlayMode)mode);
    slot->startTime = gameClock.time;
}

ScriptSoundPool::ScriptSoundPool() : sounds(DeletePointer<ScriptSoundSlot>)
{
}

ScriptSoundPool::~ScriptSoundPool()
{
    sounds.Clear();
}

void ScriptSoundPool::StopByOwnerAndName(const String& name, ScriptActor* owner)
{
    for (int i = 0; i < sounds.Count(); i++) {
        if (sounds[i]->owner == owner && sounds[i]->sound.name.NoCase() == name && sounds[i]->sound.IsPlaying())
            sounds[i]->sound.Stop();
    }
}

void ScriptSoundPool::Clear()
{
    sounds.Clear();
}
