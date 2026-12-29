#include "Victims.h"

// rescue\VictimAltSpotEnt.cpp: another place where a victim can be when the level starts
#define SOURCE_FILE "rescue\\VictimAltSpotEnt.cpp"

VictimAltSpotEnt::VictimAltSpotEnt(EntityCreateStruct* spawn) : Entity(spawn)
{
    this->spawn = 0;
    spawn->ValidateUserData((void*&)this->spawn, sizeof(VictimAltSpotSpawn));
}

VictimAltSpotEnt::~VictimAltSpotEnt()
{
}

Entity* VictimAltSpotEnt_Class::Create(EntityCreateStruct* spawn)
{
    VictimAltSpotEnt* spot = new VictimAltSpotEnt(spawn);
    spot->RegisterHandle();
    return spot;
}

VictimAltSpotEnt_Class::VictimAltSpotEnt_Class()
{
    key.Set("RCS_VictimAltSpot", 100);
}

// Tells the victim about the place and is not needed any more
void VictimAltSpotEnt::PostSpawn()
{
    if (!spawn->victim)
        (GenErr(SOURCE_FILE, 25) << "TE_VicimtAltSpot: Not pointing to a Victim!").Commit(LOG_MESSAGE);
    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer != LAYER_VICTIM)
            continue;
        VictimRescueEnt* victim = (VictimRescueEnt*)entity;
        if (victim->data == spawn->victim) {
            victim->RegisterSpawnSpot(spawn->position, spawn->direction);
            break;
        }
    }
    deleteRequested = true;
}
