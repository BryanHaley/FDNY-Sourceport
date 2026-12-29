// A file of settings: "name=value" lines in [sections]. Comments and unknown lines stay when it is saved.
#pragma once
#include <string>
#include <vector>

class IniFile {
public:
    // False if there is none yet
    bool Load(const std::string& path);
    bool Save() const;

    std::string Get(const std::string& section, const std::string& name, const std::string& otherwise) const;
    int Get(const std::string& section, const std::string& name, int otherwise) const;
    float Get(const std::string& section, const std::string& name, float otherwise) const;
    void Set(const std::string& section, const std::string& name, const std::string& value);
    // The names in a section that start with some text
    std::vector<std::string> Find(const std::string& section, const std::string& start) const;

    std::vector<std::string> lines;

private:
    size_t FindSection(const std::string& section) const; // the line after its name
    size_t FindLine(const std::string& section, const std::string& name) const;

    std::string path;
};
