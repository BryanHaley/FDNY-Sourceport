#include "VictimTypes.h"
#include "GameTime.h"
#include "Random.h"
#include <fstream.h>

void VictimInstance::PlaySound()
{
    rescueSound.Play(PLAY_ONCE);
}

void VictimInstance::Beckon()
{
    unsigned int now = gameClock.time;
    if (now < nextBeckon)
        return;
    nextBeckon = now + RandomInRange(type->minBeckonDelay, type->maxBeckonDelay) * 1000.0f;

    int next = RandomInRange(0.0f, beckonSounds.Count() - 0.001);
    // Not the same one twice
    if (next == lastBeckon)
        next += RandomInRange(0.0f, 1.0f) > 0.5 ? 1 : -1;
    if (next >= beckonSounds.Count())
        next = 0;
    else if (next < 0)
        next = beckonSounds.Count() - 1;
    lastBeckon = next;
    if (next >= 0 && next < beckonSounds.Count())
        beckonSounds[next]->Play(PLAY_ONCE);
}

VictimTypeRecord* VictimRegistry::FindRecordByName(String name)
{
    for (int i = 0; i < Count(); i++) {
        if ((*this)[i]->name == name.Text())
            return (*this)[i];
    }
    return NULL;
}

// The sounds for help are never deleted
VictimInstance::~VictimInstance() {}

String VictimTypeRecord::PickRescueName()
{
    lastRescueName++;
    if (lastRescueName >= rescueNames.Count())
        lastRescueName = 0;
    if (lastRescueName >= rescueNames.Count())
        return "";
    return *rescueNames[lastRescueName];
}

void VictimTypeRecord::AddBeckonName(String sound)
{
    beckonNames.AddOrReuse(new String(sound));
}

void VictimTypeRecord::AddRescueName(String sound)
{
    rescueNames.AddOrReuse(new String(sound));
}

int VictimRegistry::FindTypeIndex(String name)
{
    VictimTypeRecord* type = FindRecordByName(name);
    if (!type)
        return -1;
    return type->model;
}

String VictimRegistry::FindRecord(String name)
{
    if (FindRecordByName(name))
        return name;
    if (Count() != 0)
        return (*this)[0]->name;
    return "";
}

VictimInstance::VictimInstance(VictimTypeRecord* type, const Vec3& position)
{
    this->type = type;
    nextBeckon = RandomInRange(0.0f, 5000.0f);
    for (int i = 0; i < this->type->beckonNames.Count(); i++) {
        SoundCue* sound = new SoundCue;
        sound->Subscribe(this->type->beckonNames[i]->Text(), &position, SOUND_WORLD);
        beckonSounds.AddOrReuse(sound);
    }
    rescueSound.Subscribe(this->type->PickRescueName().Text(), &position, SOUND_WORLD);
    lastBeckon = 0;
}

VictimInstance* VictimRegistry::CreateInstanceForType(String name, const Vec3& position)
{
    VictimTypeRecord* type = FindRecordByName(name);
    if (!type)
        return NULL;
    return new VictimInstance(type, position);
}

String VictimRegistry::GetTypeRecord(const String& name)
{
    VictimTypeRecord* type = FindRecordByName(name);
    if (type && type->speechNames.Count() != 0)
        return type->speechNames.Edit(RandomBelow(type->speechNames.Count()));
    return "someone";
}

VictimTypeRecord::VictimTypeRecord(String name)
    : beckonNames(DeletePointer<String>), rescueNames(DeletePointer<String>)
{
    this->name = name;
    model = -1;
    lastRescueName = 0;
    minBeckonDelay = 2.0f;
    maxBeckonDelay = 4.0f;
}

VictimRegistry::VictimRegistry(String fileName) : PtrArray<VictimTypeRecord>(DeletePointer<VictimTypeRecord>)
{
    ifstream file(fileName.Text(), ios::nocreate);
    if (file.fail() || !file.is_open())
        return;
    String line;
    String word;
    VictimTypeRecord* type = NULL;
    while (!file.eof()) {
        line.ReadLine(file);
        if (line.Length() != 0 && line[0] == ';')
            continue;
        word = line.NextTokenStopChars(false, NULL, NULL);
        if (word == "Victim:") {
            word = line.NextTokenStopChars(false, NULL, NULL);
            type = new VictimTypeRecord(word);
            AddOrReuse(type);
        } else if (type) {
            if (word == "Model:") {
                word = line.NextTokenStopChars(false, NULL, NULL);
                word.ScanInt(&type->model);
            } else if (word == "Beckon:") {
                while (line.Length() != 0) {
                    word = line.NextTokenStopChars(false, ",", NULL);
                    if (word == ",")
                        continue;
                    type->AddBeckonName(word);
                }
            } else if (word == "Rescue:") {
                while (line.Length() != 0) {
                    word = line.NextTokenStopChars(false, ",", NULL);
                    if (word == ",")
                        continue;
                    type->AddRescueName(word);
                }
            } else if (word == "MinBeckonDelay:") {
                word = line.NextTokenStopChars(false, NULL, NULL);
                word.ScanFloat(&type->minBeckonDelay);
            } else if (word == "MaxBeckonDelay:") {
                word = line.NextTokenStopChars(false, NULL, NULL);
                word.ScanFloat(&type->maxBeckonDelay);
            } else if (word == "SpeechNames:") {
                word = line.SplitAtChar(',');
                word.CollapseWhitespace();
                while (!word.IsEmpty()) {
                    type->speechNames.Add(word);
                    word = line.SplitAtChar(',');
                    word.CollapseWhitespace();
                }
            }
        }
    }
}
