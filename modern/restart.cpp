#include "restart.h"
#include <SDL3/SDL.h>
#include <cstdlib>

bool RestartProgram(const std::vector<std::pair<std::string, std::string>>& variables)
{
    for (auto& variable : variables)
        SDL_SetEnvironmentVariable(SDL_GetEnvironment(), variable.first.c_str(), variable.second.c_str(), true);
    std::string program = std::string(SDL_GetBasePath()) + "FDNYFirefighter.exe";
    const char* arguments[] = {program.c_str(), NULL};
    if (!SDL_CreateProcess(arguments, false))
        return false;
    _Exit(0);
}
