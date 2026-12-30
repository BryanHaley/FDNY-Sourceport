// Writes the state of the game after each frame, one line for each, as fdny_tas does with the original. world_hash is of all
// entities in the level: what fdny_tas's statelog.cpp takes of the original's, so that both logs are the same.
#include "../../fdny/BModelEnt.h"
#include "../../fdny/Fire.h"
#include "../../fdny/LevelObjects.h"
#include "../../fdny/PlayerHose.h"
#include "../../fdny/PlayerRescue.h"
#include "../../fdny/Victims.h"
#include "../../fdny/WindowFire.h"
#include "session.h"
#include <cstdio>

extern unsigned int randomState[];
extern int randomLeft;
const int RANDOM_SIZE = 624;

static FILE* file;
// FDNYTAS_ENTDUMP="100-120,300-300" writes every entity on those frames to tas/entdump.txt, to find what differs
static FILE* dump;

static bool IsDumped(unsigned int frame)
{
    for (const char* range = getenv("FDNYTAS_ENTDUMP"); range; range = strchr(range, ',')) {
        unsigned int first = 0, last = 0;
        if (*range == ',')
            range++;
        if (sscanf(range, "%u-%u", &first, &last) == 2 && frame >= first && frame <= last)
            return true;
    }
    return false;
}

static unsigned int Hash(const void* data, size_t size, unsigned int hash = 2166136261u)
{
    for (size_t i = 0; i < size; i++)
        hash = (hash ^ ((const unsigned char*)data)[i]) * 16777619u;
    return hash;
}

// Unlike GetTransform, this doesn't tell a fire that it changed
static Xform* GetPlace(Entity* entity)
{
    return entity->layer == LAYER_FIRE ? &((FireRescueEnt*)entity)->fx : entity->GetTransform();
}

template <class T>
static void Add(unsigned int& hash, const T& value)
{
    hash = Hash(&value, sizeof(value), hash);
}

static void AddEntity(unsigned int& hash, Entity* entity)
{
    std::string name = entity->owner ? entity->owner->key.name : "";
    hash = Hash(name.data(), name.size(), hash);
    Add(hash, entity->layer);
    if (name == "RCS_BlinkLight") {
        Add(hash, ((BlinkLightEnt*)entity)->position);
    } else if (name == "RCS_BModel") {
        BModelEnt* part = (BModelEnt*)entity;
        Add(hash, part->place.position);
        Add(hash, part->state);
    } else if (name == "RCS_BoundsTrigger") {
        Add(hash, ((BoundsTriggerEnt*)entity)->place.position);
    } else if (name == "RCS_FireRescue") {
        FireRescueEnt* fire = (FireRescueEnt*)entity;
        Add(hash, fire->fx.position);
        Add(hash, fire->state);
        Add(hash, fire->bounds.center);
        Add(hash, fire->size);
        Add(hash, fire->strength);
    } else if (name == "RCS_PathPoint") {
        Add(hash, ((PathPointEnt*)entity)->position);
    } else if (name == "RCS_PlayerHose") {
        PlayerHose* player = (PlayerHose*)entity;
        Add(hash, player->position);
        Add(hash, player->pitch);
        Add(hash, player->yaw);
    } else if (name == "RCS_EscapeArrow" || name == "RCS_PlayerRescue" || name == "RCS_PropModel") {
        Add(hash, ((ModelEntity*)entity)->position);
    } else if (name == "RCS_VictimRescue") {
        VictimRescueEnt* victim = (VictimRescueEnt*)entity;
        Add(hash, victim->position);
        Add(hash, victim->state);
    } else if (name == "RCS_WindowFire") {
        WindowFire* fire = (WindowFire*)entity;
        Add(hash, fire->position);
        Add(hash, fire->strength);
    }
}

void tas::state_log::Open(const std::string& path)
{
    Close();
    file = fopen(path.c_str(), "w");
    if (getenv("FDNYTAS_ENTDUMP"))
        dump = fopen("tas/entdump.txt", "w");
    if (file)
        fputs("# frame elapsed_ms dt pos_x pos_y pos_z yaw pitch mt_left mt_hash game_state vel_x vel_y vel_z time_left rescued entities"
              " world_hash | hash\n",
            file);
    else
        Log("Couldn't write %s", path.c_str());
}

void tas::state_log::WriteFrame(unsigned int frame)
{
    if (!file)
        return;
    Vec3 position(0, 0, 0), velocity(0, 0, 0);
    float yaw = 0, pitch = 0, timeLeft = 0;
    int rescued = 0, entities = 0;
    unsigned int world = Hash(NULL, 0);
    if (PlayerRescueEnt* player = GetPlayer()) {
        position = player->position;
        velocity = player->velocity;
        yaw = player->yaw;
        pitch = player->pitch;
        timeLeft = player->timeLeft;
        rescued = player->victims.rescued;
    }
    if (GetGameState() == LEVEL_RUNNING) {
        for (ListNode<Entity>* node = session->ticks.first; node; node = node->next) {
            if (node->item) {
                AddEntity(world, node->item);
                entities++;
                if (dump && IsDumped(frame)) {
                    Xform* place = GetPlace(node->item);
                    Vec3 at = place ? place->position : Vec3(0, 0, 0);
                    fprintf(dump, "%u #%d %s hash=%08x kind=%d pos=%.9g,%.9g,%.9g :", frame, entities,
                        node->item->owner ? node->item->owner->key.name : "", world, node->item->layer, at.X, at.Y, at.Z);
                    // The start of what it is made of, as fdny_tas writes it. The smallest entity has 36 bytes.
                    const size_t size = place || node->item->layer ? 0x160 : 36;
                    for (size_t i = 0; i < size; i += 4)
                        fprintf(dump, " %08x", ((unsigned int*)node->item)[i / 4]);
                    // A door turns
                    BModelEnt* door = node->item->layer == LAYER_BMODEL ? (BModelEnt*)node->item : NULL;
                    geXForm3d turn;
                    if (door && door->models.Count() && door->models[0]) {
                        geWorld_GetModelXForm(game->GetRender()->GetWorld(), door->models[0], &turn);
                        for (int i = 0; i < 12; i++)
                            fprintf(dump, " %08x", ((unsigned int*)&turn)[i]);
                    }
                    fputc('\n', dump);
                }
            }
        }
    }
    char line[384];
    int length = snprintf(line, sizeof(line), "%u %d %.9g %.9g %.9g %.9g %.9g %.9g %d %08x %d %.9g %.9g %.9g %.9g %d %d %08x", frame,
        gameClock.time, gameClock.delta, position.X, position.Y, position.Z, yaw, pitch, randomLeft,
        Hash(randomState, RANDOM_SIZE * sizeof(randomState[0])), GetGameState(), velocity.X, velocity.Y, velocity.Z, timeLeft, rescued,
        entities, world);
    fprintf(file, "%s | %08x\n", line, Hash(line, length));
    if (frame % 64 == 0)
        fflush(file);
}

void tas::state_log::Close()
{
    if (file)
        fclose(file);
    file = NULL;
    if (dump)
        fclose(dump);
    dump = NULL;
}
