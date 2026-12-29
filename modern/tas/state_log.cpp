// Writes the state of the game after each frame, one line for each, as fdny_tas does with the original. world_hash is of all
// entities in the level. It is the same in every run, but not the same as the original's.
#include "../../fdny/Fire.h"
#include "../../fdny/PlayerRescue.h"
#include "../../fdny/Victims.h"
#include "session.h"
#include <cstdio>

extern unsigned int randomState[];
extern int randomLeft;
const int RANDOM_SIZE = 624;

static FILE* file;

static unsigned int Hash(const void* data, size_t size, unsigned int hash = 2166136261u)
{
    for (size_t i = 0; i < size; i++)
        hash = (hash ^ ((const unsigned char*)data)[i]) * 16777619u;
    return hash;
}

static unsigned int HashEntity(Entity* entity, unsigned int hash)
{
    hash = Hash(&entity->layer, sizeof(entity->layer), hash);
    if (Xform* place = entity->GetTransform())
        hash = Hash(&place->position, sizeof(place->position), hash);
    return hash;
}

void tas::state_log::Open(const std::string& path)
{
    Close();
    file = fopen(path.c_str(), "w");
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
                world = HashEntity(node->item, world);
                entities++;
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
}
