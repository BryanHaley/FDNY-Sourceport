#pragma once
#include "PlayerStats.h"

class TPlayerInfo;

// How a player did on one level
class TLevelScore : public Serializable {
public:
    TLevelScore(TPlayerInfo* player);

    virtual void ReadBlock(RichBinaryNodeReader& reader);
    virtual void WriteBlock(RichBinaryNodeWriter& writer);
    PlayerStats& GetStats() { return stats; }

    TPlayerInfo* player;
    PlayerStats stats;
    String level;
    bool used;
};

enum Difficulty { EASY, MEDIUM, HARD };

// A player and their saved game
class TPlayerInfo : public Serializable {
public:
    TPlayerInfo(String name);
    ~TPlayerInfo();

    virtual void ReadBlock(RichBinaryNodeReader& reader);
    virtual void WriteBlock(RichBinaryNodeWriter& writer);

    void Reset();
    void ClearScores();
    void Load(String fileName);
    void Save();
    TLevelScore* FindScore(String level);
    TLevelScore* NewScore();
    void FinishLevel(int index);
    void ResetStats(bool addStats);
    String GetDifficultyName(int difficulty = -1);
    PlayerStats& GetStats() { return stats; }
    int GetCurrent() { return current; }
    int GetLastFinished() { return lastFinished; }

    int lastFinished; // the furthest level finished, or -1
    int current;
    String name;
    String fileName;
    PtrArray<TLevelScore> scores;
    int difficulty;
    PlayerStats stats;
};

// The players who can be chosen on the title screen
class PlayerManager {
public:
    PlayerManager();
    ~PlayerManager();

    void Select(int index);
    void LoadAll();
    void SaveAll();
    void Reset(int index);
    void Clear();

    PtrArray<TPlayerInfo> players;
    TPlayerInfo* current;
};
