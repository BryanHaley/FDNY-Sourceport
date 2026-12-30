#include "FileTools.h"
#include "Session.h"
#ifdef FDNY_MODERN
#include "../modern/missions.h"
#include "../modern/tas/tas.h"
#endif

#define SOURCE_FILE "main\\PlayerManager.cpp"

static const char* playerNames[] = {
    "^(128,128,255)Blade^(255,255,255) Jackson",
    "^(128,128,255)Hotrod^(255,255,255) Stein",
    "^(128,128,255)Spitfire^(255,255,255) Li",
    "^(128,128,255)Smokestack^(255,255,255) Williams",
    "^(128,128,255)Brushfire^(255,255,255) Miller",
    "^(128,128,255)Savior^(255,255,255) McDunnin",
    NULL,
};

void TPlayerInfo::ClearScores()
{
    for (int i = 0; i < scores.Count(); i++)
        scores[i]->used = false;
}

void TPlayerInfo::Reset()
{
    ClearScores();
    lastFinished = -1;
    difficulty = MEDIUM;
}

void PlayerManager::Select(int index)
{
    if (index < 0)
        return;
    if (index < players.Count() && players[index])
        current = players[index];
    else
        current = NULL;
}

#pragma inline_depth(1)
TLevelScore* TPlayerInfo::FindScore(String level)
{
    for (int i = 0; i < scores.Count(); i++) {
        if (scores[i]->level == level)
            return scores[i];
    }
    return NULL;
}
#pragma inline_depth(255)

TLevelScore::TLevelScore(TPlayerInfo* player)
{
    this->player = player;
    used = false;
}

void TLevelScore::WriteBlock(RichBinaryNodeWriter& writer)
{
    if (!used)
        return;
    RichBinaryVerifier verifier(SOURCE_FILE, 30);
    writer.Write(level, "LevelName");
    writer.Write(stats, "stats");
    verifier.Check();
}

TPlayerInfo::TPlayerInfo(String name)
{
    this->name = name;
    Reset();
}

String TPlayerInfo::GetDifficultyName(int difficulty)
{
    if (difficulty == -1)
        difficulty = this->difficulty;
    switch (difficulty) {
    case EASY:
        return "easy";
    case MEDIUM:
        return "medium";
    case HARD:
        return "hard";
    default:
        return "[UNDEFINED DIFFICULTY LEVEL]";
    }
}

TLevelScore* TPlayerInfo::NewScore()
{
    TLevelScore* score = NULL;
    for (int i = 0; i < scores.Count(); i++) {
        if (!scores[i]->used) {
            score = scores[i];
            break;
        }
    }
    if (score == NULL) {
        score = new TLevelScore(this);
        scores.AddOrReuse(score);
    }
    return score;
}

void TPlayerInfo::Load(String fileName)
{
    ThrowErrors throws;
    ClearScores();
    this->fileName = fileName;
    try {
        Win32File file(this->fileName, Win32File::MODE_READ);
        TReader_Stream reader(&file, false);
        RichBinaryVerifier verifier(SOURCE_FILE, 133);
        BEGIN_READ(reader, 135)
            READ_VALUE(reader, "Player", *this)
        END_READ(reader, 137)
        verifier.Check();
    } catch (...) {
        (GenErr(SOURCE_FILE, 142) << "Deleting invalid savegame \"" << fileName << "\"").Commit(LOG_MESSAGE);
        DeleteFile(fileName.Text());
    }
}

void TPlayerInfo::Save()
{
    if (fileName.Length() == 0)
        return;
    (GenErr(SOURCE_FILE, 150) << "TPlayerInfo: Saving player \"" << name << "\" to file \"" << fileName << "\".").Commit(LOG_MESSAGE);
    Win32File file(fileName, Win32File::MODE_WRITE);
    TWriter_Stream writer(&file, false, "root");
    writer.Write(*this, "Player");
}

void TPlayerInfo::FinishLevel(int index)
{
    TLevelInfo* info = session->levels.FindByIndex(index);
    if (info == NULL)
        return;
    TLevelScore* score = FindScore(info->title);
    if (score == NULL)
        score = NewScore();
    score->level = info->title;
    score->GetStats().MergeFrom(stats);
    score->used = true;
    if (index > lastFinished)
        lastFinished = index;
    current = index;
    Save();
}

void TPlayerInfo::ResetStats(bool addStats)
{
    const int NEVER = 999999999;
    stats.Clear();
    if (!addStats)
        return;
    stats.RegisterStat("Completion Time", StatDef::TIME, StatDef::ALWAYS, 0, StatDef::LOWER, 0);
    stats.AddSeparatorRow();
    stats.RegisterStat("Bonus Points", StatDef::COUNT, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.AddSeparatorRow();
    stats.RegisterStat("Rescues", StatDef::COUNT, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.RegisterStat("Shortest Rescue Time", StatDef::TIME, StatDef::IF_LOWER, NEVER, StatDef::LOWER, 0);
    stats.RegisterStat("Longest Rescue Time", StatDef::TIME, StatDef::IF_HIGHER, 0, StatDef::LOWER, 0);
    stats.AddSeparatorRow();
    stats.RegisterStat("Axe Hits", StatDef::COUNT, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.RegisterStat("Gallons Sprayed", StatDef::THOUSANDTHS, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.RegisterStat("Objects Thrown", StatDef::COUNT, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.RegisterStat("Air Time", StatDef::TIME, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.RegisterStat("Fires Doused", StatDef::COUNT, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.RegisterStat("Serious Burns", StatDef::COUNT, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.RegisterStat("Jumps", StatDef::COUNT, StatDef::ALWAYS, 0, StatDef::HIGHER, 0);
    stats.RegisterStat("Total Steps", StatDef::COUNT, StatDef::ALWAYS, 0, StatDef::LOWER, 0);
}

void TPlayerInfo::WriteBlock(RichBinaryNodeWriter& writer)
{
    RichBinaryVerifier verifier(SOURCE_FILE, 240);
    writer.Write(name, "Name");
#ifdef FDNY_MODERN
    writer.Write(missions::ToSaved(lastFinished), "LevelIndex");
#else
    writer.Write(lastFinished, "LevelIndex");
#endif
    writer.Write((char)difficulty, "DifficultyLevel");
    for (int i = 0; i < scores.Count(); i++)
        writer.Write(*scores[i], "Score");
    verifier.Check();
}

PlayerManager::PlayerManager()
{
    current = NULL;
    char folder[MAX_PATH];
    GetCurrentDirectory(MAX_PATH, folder);
    String path = AddSlash(folder, '/');
#ifdef FDNY_MODERN
    path += tas::GetSavesFolder().c_str();
#else
    path += "Saves\\";
#endif
    CreateFolders(path);
    String fileName;
    for (int i = 0; playerNames[i]; i++) {
        TPlayerInfo* player = new TPlayerInfo(playerNames[i]);
#ifdef FDNY_MODERN
        fileName.Format("%splayer%i.rb", tas::GetSavesFolder().c_str(), i);
#else
        fileName.Format("saves\\player%i.rb", i);
#endif
        if (FileExists(fileName)) {
            player->Load(fileName);
        } else {
            player->fileName = fileName;
            player->Save();
        }
        players.AddOrReuse(player);
    }
}

void PlayerManager::LoadAll()
{
    for (int i = 0; i < players.Count(); i++)
        players[i]->Load(players[i]->fileName);
}

void PlayerManager::SaveAll()
{
    for (int i = 0; i < players.Count(); i++) {
        if (players[i])
            players[i]->Save();
    }
}

void PlayerManager::Reset(int index)
{
    if (index >= 0 && index < players.Count() && players[index]) {
        players[index]->Reset();
        players[index]->Save();
    }
}

TPlayerInfo::~TPlayerInfo()
{
    for (int i = 0; i < scores.Count(); i++)
        delete scores[i];
}

void PlayerManager::Clear()
{
    for (int i = 0; i < players.Count(); i++) {
        if (players[i]) {
            delete players[i];
            players.Edit(i) = NULL;
        }
    }
    players.Clear();
    current = NULL;
}

void TLevelScore::ReadBlock(RichBinaryNodeReader& reader)
{
    stats.Clear();
    RichBinaryVerifier verifier(SOURCE_FILE, 44);
    BEGIN_NAMED_READ(reader, "Score", 46)
        READ_VALUE(reader, "LevelName", level)
        READ_VALUE(reader, "stats", stats)
    END_READ(reader, 49)
    used = level != "";
    verifier.Check();
}

void TPlayerInfo::ReadBlock(RichBinaryNodeReader& reader)
{
    RichBinaryVerifier verifier(SOURCE_FILE, 225);
    BEGIN_NAMED_READ(reader, "Player", 227)
        READ_VALUE(reader, "Name", name)
        READ_VALUE(reader, "LevelIndex", lastFinished)
        READ_VALUE(reader, "DifficultyLevel", (char&)difficulty)
        READ_VALUE(reader, "Score", *NewScore())
    END_READ(reader, 232)
    verifier.Check();
#ifdef FDNY_MODERN
    lastFinished = missions::FromSaved(lastFinished);
#endif
}

PlayerManager::~PlayerManager()
{
    Clear();
}
