#pragma once
#include "RichBinaryIO.h"

// One line of a player's statistics
class StatDef : public Serializable {
public:
    enum Type { COUNT, TIME, THOUSANDTHS };
    enum UpdateRule { ALWAYS, IF_LOWER, IF_HIGHER };
    enum BetterIf { LOWER, HIGHER };

    StatDef();

    virtual void ReadBlock(RichBinaryNodeReader& reader);
    virtual void WriteBlock(RichBinaryNodeWriter& writer);

    bool Record(int value);
    bool IsBetter(const StatDef& other) const;
    String FormatStatRow(bool withName, int width, float scale) const;

    int type;
    int updateRule;
    int betterIf;
    String name;
    int displayIndex;
    int value;
    int idealValue;
};

// The statistics of one level or of a whole career
class PlayerStats : public Serializable {
public:
    PlayerStats();
    ~PlayerStats();
    PlayerStats& operator=(const PlayerStats& other);

    virtual void ReadBlock(RichBinaryNodeReader& reader);
    virtual void WriteBlock(RichBinaryNodeWriter& writer);

    void Clear();
    void RegisterStat(const String& name, int type, int updateRule, int value, int betterIf, int idealValue);
    void AddSeparatorRow();
    StatDef* GetStat(const String& name);
    bool SubmitStat(const String& name, int value);
    void SetStat(const String& name, int idealValue);
    void IncStat(const String& name);
    bool AddStat(const String& name, int value);
    void CountStat(const String& name) { AddStat(name, 1); }
    void MergeFrom(const PlayerStats& other);
    String BuildStatSheetText(float scale);

    NameTree<StatDef> stats;
    SArray<int> separators; // the rows with an empty line before them
};
