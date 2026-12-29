#include "ini_file.h"
#include <cctype>
#include <cstdlib>
#include <fstream>

static std::string Trim(const std::string& text)
{
    size_t from = text.find_first_not_of(" \t\r"), to = text.find_last_not_of(" \t\r");
    return from == std::string::npos ? "" : text.substr(from, to - from + 1);
}

static bool IsSame(const std::string& a, const std::string& b)
{
    if (a.size() != b.size())
        return false;
    for (size_t i = 0; i < a.size(); i++) {
        if (tolower((unsigned char)a[i]) != tolower((unsigned char)b[i]))
            return false;
    }
    return true;
}

static bool IsSection(const std::string& line)
{
    std::string text = Trim(line);
    return !text.empty() && text[0] == '[';
}

static std::string GetName(const std::string& line)
{
    std::string text = Trim(line);
    size_t equals = text.find('=');
    return equals == std::string::npos || text[0] == ';' || text[0] == '#' ? "" : Trim(text.substr(0, equals));
}

bool IniFile::Load(const std::string& path)
{
    this->path = path;
    lines.clear();
    std::ifstream file(path);
    std::string line;
    while (std::getline(file, line))
        lines.push_back(Trim(line));
    return !lines.empty();
}

bool IniFile::Save() const
{
    std::ofstream file(path);
    for (const std::string& line : lines)
        file << line << "\n";
    file.close();
    return !file.fail();
}

size_t IniFile::FindSection(const std::string& section) const
{
    for (size_t i = 0; i < lines.size(); i++) {
        if (IsSame(Trim(lines[i]), "[" + section + "]"))
            return i + 1;
    }
    return std::string::npos;
}

size_t IniFile::FindLine(const std::string& section, const std::string& name) const
{
    for (size_t i = FindSection(section); i < lines.size() && !IsSection(lines[i]); i++) {
        if (IsSame(GetName(lines[i]), name))
            return i;
    }
    return std::string::npos;
}

std::string IniFile::Get(const std::string& section, const std::string& name, const std::string& otherwise) const
{
    size_t line = FindLine(section, name);
    return line == std::string::npos ? otherwise : Trim(lines[line].substr(lines[line].find('=') + 1));
}

int IniFile::Get(const std::string& section, const std::string& name, int otherwise) const
{
    std::string text = Get(section, name, std::string());
    return text.empty() ? otherwise : (int)strtoul(text.c_str(), NULL, 0);
}

float IniFile::Get(const std::string& section, const std::string& name, float otherwise) const
{
    std::string text = Get(section, name, std::string());
    return text.empty() ? otherwise : (float)atof(text.c_str());
}

void IniFile::Set(const std::string& section, const std::string& name, const std::string& value)
{
    std::string text = name + "=" + value;
    size_t line = FindLine(section, name);
    if (line != std::string::npos) {
        lines[line] = text;
        return;
    }
    size_t at = FindSection(section);
    if (at == std::string::npos) {
        if (!lines.empty())
            lines.push_back("");
        lines.push_back("[" + section + "]");
        at = lines.size();
    }
    while (at < lines.size() && !IsSection(lines[at]))
        at++;
    while (Trim(lines[at - 1]).empty())
        at--;
    lines.insert(lines.begin() + at, text);
}

std::vector<std::string> IniFile::Find(const std::string& section, const std::string& start) const
{
    std::vector<std::string> names;
    for (size_t i = FindSection(section); i < lines.size() && !IsSection(lines[i]); i++) {
        std::string name = GetName(lines[i]);
        if (IsSame(name.substr(0, start.size()), start))
            names.push_back(name);
    }
    return names;
}
