#include "PlayerStats.h"
#include "TextTools.h"

#define SOURCE_FILE "basic\\PlayerStats.cpp"

bool StatDef::Record(int value)
{
    if (updateRule == ALWAYS) {
        this->value = value;
        return true;
    }
    if (updateRule == IF_LOWER && value < this->value || updateRule == IF_HIGHER && value > this->value) {
        this->value = value;
        return true;
    }
    return false;
}

bool StatDef::IsBetter(const StatDef& other) const
{
    if (betterIf == LOWER) {
        if (other.value < value)
            return false;
    } else if (betterIf == HIGHER) {
        if (other.value > value)
            return false;
    }
    return true;
}

StatDef* PlayerStats::GetStat(const String& name)
{
    return stats.Find(name.Text());
}

void PlayerStats::AddSeparatorRow()
{
    separators.Add(stats.Count());
}

bool PlayerStats::SubmitStat(const String& name, int value)
{
    StatDef* stat = GetStat(name);
    if (stat)
        return stat->Record(value);
    return false;
}

void PlayerStats::SetStat(const String& name, int idealValue)
{
    StatDef* stat = GetStat(name);
    if (stat)
        stat->idealValue = idealValue;
}

void PlayerStats::IncStat(const String& name)
{
    StatDef* stat = GetStat(name);
    if (stat)
        stat->idealValue++;
}

bool PlayerStats::AddStat(const String& name, int value)
{
    StatDef* stat = GetStat(name);
    if (stat == NULL)
        return false;
    stat->value += value;
    return true;
}

StatDef::StatDef()
{
    value = 0;
    idealValue = 0;
}

void StatDef::WriteBlock(RichBinaryNodeWriter& writer)
{
    RichBinaryVerifier verifier(SOURCE_FILE, 214);
    writer.Write(name, "name");
    writer.Write(value, "value");
    writer.Write(idealValue, "idealValue");
    writer.Write(type, "type");
    writer.Write(updateRule, "updateRule");
    writer.Write(betterIf, "betterIf");
    writer.Write(displayIndex, "displayIndex");
    verifier.Check();
}

String StatDef::FormatStatRow(bool withName, int width, float scale) const
{
    String text;
    float scaled = value * scale;
    if (type == COUNT)
        text = WithCommas((int)scaled);
    else if (type == THOUSANDTHS)
        text = WithCommas((int)(scaled * 0.001));
    else
        text = FormatTime((int)(scaled * 0.001), true, true);
    if (idealValue != 0) {
        text += " / ";
        if (type == COUNT)
            text += WithCommas(idealValue).Text();
        else if (type == THOUSANDTHS)
            text += WithCommas((int)((float)idealValue * 0.001)).Text();
        else
            text += FormatTime((int)((float)idealValue * 0.001), true, true).Text();
    }
    if (withName)
        text = name + ":" + String().Repeat(" ", width - text.Length() - name.Length() - 1) + text;
    return text;
}

String PlayerStats::BuildStatSheetText(float scale)
{
    PtrArray<StatDef> rows;
    int longest = 0;
    {
        NameTreeIter<StatDef> i(&stats);
        while (!i.AtEnd()) {
            rows.Put(&i.Value(), i.Value().displayIndex);
            longest = Larger(longest, i.Value().name.Length());
            i.Next();
        }
    }
    String text;
    int separator = 0;
    for (int i = 0; i < rows.Count(); i++) {
        if (separator < separators.Count() && separators.Edit(separator) == i) {
            text += "\n";
            separator++;
        }
        text += rows[i]->FormatStatRow(true, 32, scale).Text();
        text += "\n";
    }
    return text;
}

void PlayerStats::WriteBlock(RichBinaryNodeWriter& writer)
{
    for (NameTreeIter<StatDef> i(&stats); !i.AtEnd(); i.Next())
        writer.Write(i.Value(), "stat");
}

void StatDef::ReadBlock(RichBinaryNodeReader& reader)
{
    RichBinaryVerifier verifier(SOURCE_FILE, 197);
    BEGIN_NAMED_READ(reader, "stat", 199)
        READ_VALUE(reader, "name", name)
        READ_VALUE(reader, "value", value)
        READ_VALUE(reader, "idealValue", idealValue)
        READ_VALUE(reader, "type", type)
        READ_VALUE(reader, "updateRule", updateRule)
        READ_VALUE(reader, "betterIf", betterIf)
        READ_VALUE(reader, "displayIndex", displayIndex)
    END_READ(reader, 207)
    verifier.Check();
}

PlayerStats::PlayerStats() : stats(true)
{
}

PlayerStats::~PlayerStats()
{
}

void PlayerStats::Clear()
{
    stats.Clear();
    separators.Clear();
}

PlayerStats& PlayerStats::operator=(const PlayerStats& other)
{
    stats.Clear();
    for (NameTreeIter<StatDef> i((NameTree<StatDef>*)&other.stats); !i.AtEnd(); i.Next())
        stats.Set(i.Name(), i.Value());
    separators.Clear();
    for (int j = 0; j < other.separators.Count(); j++)
        separators.Add(((PlayerStats&)other).separators.Edit(j));
    return *this;
}

void PlayerStats::RegisterStat(const String& name, int type, int updateRule, int value, int betterIf, int idealValue)
{
    StatDef& stat = stats.Add(name.Text());
    stat.name = name;
    stat.value = value;
    stat.type = type;
    stat.updateRule = updateRule;
    stat.idealValue = idealValue;
    stat.betterIf = betterIf;
    stat.displayIndex = stats.Count() - 1;
}

void PlayerStats::MergeFrom(const PlayerStats& other)
{
    for (NameTreeIter<StatDef> i((NameTree<StatDef>*)&other.stats); !i.AtEnd(); i.Next()) {
        StatDef* mine = GetStat(i.Name());
        if (mine == NULL)
            stats.Set(i.Name(), i.Value());
        else if (i.Value().IsBetter(*mine))
            mine->value = i.Value().value;
    }
}

void PlayerStats::ReadBlock(RichBinaryNodeReader& reader)
{
    RichBinaryVerifier verifier(SOURCE_FILE, 131);
    BEGIN_NAMED_READ(reader, "stats", 133)
        if (reader.GetName() == "stat") {
            StatDef stat;
            stat.ReadBlock(reader);
            stats.Set(stat.name.Text(), stat);
        } else
    END_READ(reader, 139)
    verifier.Check();
}
