#pragma once
#include <string>
#include <utility>
#include <vector>

// Starts the program again, with these environment variables set, and ends this one. Returns only if that fails.
bool RestartProgram(const std::vector<std::pair<std::string, std::string>>& variables);
