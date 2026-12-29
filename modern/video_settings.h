// How the game is shown. This is kept in the settings of dgVoodoo, which draws it on today's graphics cards.
#pragma once

struct VideoSettings {
    bool fullScreen = true;
    bool sharp = true;

    static bool Exist();
    void Load();
    bool Save() const;
};
