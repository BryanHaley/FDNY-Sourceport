#include "FileTools.h"
#include "Rendering.h"

#define SOURCE_FILE "ROC\\Renderer\\ActorInfo.cpp"

geVFile* OpenVFile(const char* file);
void CloseVFile(geVFile* file);

geMotion* ActorDef::GetMotionByIndex(int index)
{
    if (index >= motionCount || motionCount == 0 || index < 0)
        return 0;
    return geActor_GetMotionByIndex(def, index);
}

void ActorDef::Load()
{
    geActor_DefDestroy(&def);
    geVFile* stream = OpenVFile(file.Text());
    def = geActor_DefCreateFromFile(stream);
    CloseVFile(stream);
    if (def)
        motionCount = geActor_GetMotionCount(def);
}

geMotion* ActorDef::GetMotionByName(String name)
{
    return geActor_GetMotionByName(def, name.Text());
}

ActorDef::~ActorDef()
{
    geActor_DefDestroy(&def);
}

ActorDef::ActorDef(const String& file)
{
    motionCount = 0;
    if (!FileExists(file.Text()))
        (GenErr(SOURCE_FILE, 37) << "Actor file not found: " << file).Commit(LOG_FATAL);
    this->file = file;
    geVFile* stream = OpenVFile(this->file.Text());
    def = geActor_DefCreateFromFile(stream);
    CloseVFile(stream);
    if (def)
        motionCount = geActor_GetMotionCount(def);
}

ActorDef::ActorDef()
{
    motionCount = 0;
    def = geActor_DefCreate();
}

geActor_Def* ActorDef::GetActorDef()
{
    return def;
}
