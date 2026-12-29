#include "Hotspot.h"
#include "Fire.h"
#include "Random.h"
#include "Window.h"

bool Hotspot::IsCleared()
{
    return roundsLeft <= 0;
}

void Hotspot::SetActive(bool active)
{
    for (int i = 0; i < fires.count; i++) {
        fires[i]->spawn->active = active;
        if (!active)
            fires[i]->spawn->burning = false;
    }
}

// Lights the next fire as soon as the current one is out
void Hotspot::AdvanceActiveFire()
{
    if (current != -1) {
        if (fires[current]->spawn->burning)
            return;
        fires[current]->spawn->aimedAt = false;
    }
    current++;
    if (current >= fires.count) {
        current = 0;
        roundsLeft--;
    }
    if (roundsLeft <= 0)
        return;
    fires[current]->spawn->aimedAt = true;
    fires[current]->Ignite();
    if (!flared && RandomInRange(0.0f, 1.0f) > 0.4) {
        fires[current]->Flare();
        flared = true;
    } else {
        flared = false;
    }
}

void Hotspot::DouseAll()
{
    for (int i = 0; i < fires.count; i++)
        fires[i]->spawn->douse = true;
}

Hotspot::Hotspot(Entity* player, HosePathPoint* point)
{
    this->point = point;
    geWorld_Model* models[] = {point->model1, point->model2, point->model3, point->model4, point->model5, point->model6,
        point->model7, point->model8, point->model9, NULL};
    float douseTimes[] = {point->douseTime1, point->douseTime2, point->douseTime3, point->douseTime4, point->douseTime5,
        point->douseTime6, point->douseTime7, point->douseTime8, point->douseTime9, 0.0f};
    int i;
    for (i = 0; models[i]; i++) {
        WindowFireSpawn* fire = new WindowFireSpawn;
        fire->model = models[i];
        fire->douseTime = douseTimes[i];
        EntityCreateStruct* create = new EntityCreateStruct;
        EntClassRegistrar* type = game->GetClasses()->Find(ClassKey("RCS_WindowFire", 100));
        create->SetOwner(type);
        create->id = 0;
        create->SetUserData(fire);
        fires.AddOrReuse((WindowFire*)player->SpawnNow(create));
    }
    SetActive(false);
    for (i = 0; i < fires.count; i++) {
        fires[i]->spawn->aimedAt = false;
        fires[i]->spawn->burning = false;
    }
    unused = 0;
    current = -1;
    unused2 = false;
    flared = true;
    roundsLeft = this->point->rounds;
}
