#include "Tools.h"
#include <fstream.h>

#define SOURCE_FILE "rescue\\Items\\ItemAnimSeq.cpp"

ItemKeyframe::ItemKeyframe(const Vec3& position, const Vec3& axisY, const Vec3& axisZ)
{
    this->position = position;
    this->axisY = axisY;
    this->axisZ = axisZ;
}

ostream& operator<<(ostream& stream, const ItemKeyframe& keyframe)
{
    stream.write((char*)&keyframe.position, sizeof(Vec3));
    stream.write((char*)&keyframe.axisY, sizeof(Vec3));
    stream.write((char*)&keyframe.axisZ, sizeof(Vec3));
    return stream;
}

istream& operator>>(istream& stream, ItemKeyframe& keyframe)
{
    stream.read((char*)&keyframe.position, sizeof(Vec3));
    stream.read((char*)&keyframe.axisY, sizeof(Vec3));
    stream.read((char*)&keyframe.axisZ, sizeof(Vec3));
    return stream;
}

int ItemAnimSeq::Evaluate(float time, Vec3& position, Vec3& axisY, Vec3& axisZ)
{
    if (curves.Count() != CURVES)
        return 0;
    while (time > 1.0)
        time -= 1.0;
    float a, b, c;
    PathKey* key;
    curves[0]->EvalAt(time, &position.X, &position.Y, &position.Z, &a, &b, &c, &key);
    curves[1]->EvalAt(time, &axisY.X, &axisY.Y, &axisY.Z, &a, &b, &c, &key);
    curves[2]->EvalAt(time, &axisZ.X, &axisZ.Y, &axisZ.Z, &a, &b, &c, &key);
    if (!key)
        return 0;
    return key->tag;
}

bool ItemAnimSeq::GetKeyframe(int i, float& time, Vec3& position, Vec3& axisY, Vec3& axisZ)
{
    if (i >= keyframes.Count() || i < 0)
        return false;
    position.Set(keyframes[i]->position);
    axisY.Set(keyframes[i]->axisY);
    axisZ.Set(keyframes[i]->axisZ);
    time = 0.0f;
    if (curves.Count() == CURVES)
        time = curves[0]->GetKeyTime(i);
    return true;
}

ItemAnimSeq::~ItemAnimSeq()
{
    for (int i = 0; i < keyframes.Count(); i++) {
        ItemKeyframe* keyframe = keyframes[i];
        if (keyframe)
            delete keyframe;
    }
}

void ItemAnimSeq::RebuildSplines()
{
    curves.Clear();
    if (keyframes.Count() <= 1)
        return;
    int i;
    for (i = 0; i < CURVES; i++) {
        curves.AddOrReuse(new Path);
        curves[i]->Begin(keyframes.Count(), 10, true);
    }
    for (i = 0; i < keyframes.Count(); i++) {
        ItemKeyframe* keyframe = keyframes[i];
        curves[0]->AddPoint(keyframe->position.X, keyframe->position.Y, keyframe->position.Z, 0.0f, 0.0f, 0.0f, i);
        curves[1]->AddPoint(keyframe->axisY.X, keyframe->axisY.Y, keyframe->axisY.Z, 0.0f, 0.0f, 0.0f, i);
        curves[2]->AddPoint(keyframe->axisZ.X, keyframe->axisZ.Y, keyframe->axisZ.Z, 0.0f, 0.0f, 0.0f, i);
    }
    for (i = 0; i < CURVES; i++)
        curves[i]->Finalize();
    (GenErr(SOURCE_FILE, 140) << "TItemAnimSeq: Rebuilt splines with " << keyframes.Count() << " keyframes as anchors. ")
        .Commit(LOG_MESSAGE);
}

void ItemAnimSeq::InsertKeyframe(int after, const Vec3& position, const Vec3& axisY, const Vec3& axisZ)
{
    keyframes.Insert(new ItemKeyframe(position, axisY, axisZ), after + 1);
    keyframes.RemoveNulls();
    (GenErr(SOURCE_FILE, 85) << "TItemAnimSeq: inserted keyframe " << after + 1 << ". " << keyframes.Count()
                             << " keyframes total.")
        .Commit(LOG_MESSAGE);
    RebuildSplines();
}

void ItemAnimSeq::DeleteKeyframe(int i)
{
    if (i >= keyframes.Count() || i < 0)
        return;
    ItemKeyframe* keyframe = keyframes[i];
    if (keyframe)
        delete keyframe;
    keyframes[i] = NULL;
    keyframes.RemoveNulls();
    (GenErr(SOURCE_FILE, 108) << "TItemAnimSeq: Deleted keyframe " << i << ". " << keyframes.Count()
                              << " keyframes remaining.")
        .Commit(LOG_MESSAGE);
    RebuildSplines();
}

void ItemAnimSeq::SaveToDisk(String fileName)
{
    ofstream out(fileName.Text(), ios::binary);
    int count = keyframes.Count();
    out.write((char*)&count, sizeof(count));
    for (int i = 0; i < keyframes.Count(); i++)
        out << *keyframes[i];
    out.close();
    (GenErr(SOURCE_FILE, 162) << "ItemAnimSeq: Successfully saved \"" << fileName << "\" to disk with " << keyframes.Count()
                              << " keyframes.")
        .Commit(LOG_MESSAGE);
}

void ItemAnimSeq::LoadFromDisk(String fileName)
{
    keyframes.Clear();
    ifstream in(fileName.Text(), ios::binary | ios::nocreate);
    if (in.fail() || !in.is_open()) {
        (GenErr(SOURCE_FILE, 173) << "TItemAnimSeq: Failed to load from disk \"" << fileName << "\"").Commit(LOG_MESSAGE);
        return;
    }
    int count;
    in.read((char*)&count, sizeof(count));
    for (int i = 0; i < count; i++) {
        ItemKeyframe* keyframe = new ItemKeyframe;
        in >> *keyframe;
        keyframes.AddOrReuse(keyframe);
    }
    in.close();
    RebuildSplines();
    (GenErr(SOURCE_FILE, 192) << "TItemAnimSeq: Successfully loaded from disk \"" << fileName << "\" with " << count
                              << " keyframes.")
        .Commit(LOG_MESSAGE);
}

void UseItemAnimSeq()
{
    ItemAnimSeq* movements = new ItemAnimSeq[2];
    ItemKeyframe* keyframes = new ItemKeyframe[2];
}
