#include "video_settings.h"
#include "game_window.h"
#include <string>

static std::wstring GetPath()
{
    wchar_t folder[MAX_PATH];
    GetCurrentDirectoryW(MAX_PATH, folder);
    return std::wstring(folder) + L"\\dgVoodoo.conf";
}

// Whatever isn't here has its usual value
static const struct {
    const wchar_t *section, *name, *value;
} startSettings[] = {
    { L"General", L"OutputAPI", L"bestavailable" },
    { L"General", L"ScalingMode", L"stretched_ar" },
    { L"General", L"CaptureMouse", L"true" },
    { L"DirectX", L"DisableAndPassThru", L"false" },
    { L"DirectX", L"VideoCard", L"internal3D" },
    { L"DirectX", L"VRAM", L"256" },
    { L"DirectX", L"Filtering", L"appdriven" },
    { L"DirectX", L"Antialiasing", L"appdriven" },
    { L"DirectX", L"dgVoodooWatermark", L"false" },
    { L"DirectX", L"DisableAltEnterToToggleScreenMode", L"false" },
};

static bool Create(const std::wstring& path)
{
    static const char version[] = "Version = 0x287\r\n";
    HANDLE file = CreateFileW(path.c_str(), GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (file == INVALID_HANDLE_VALUE)
        return false;
    DWORD done;
    bool fine = WriteFile(file, version, sizeof(version) - 1, &done, NULL) != 0;
    CloseHandle(file);
    for (auto& setting : startSettings)
        fine = fine && WritePrivateProfileStringW(setting.section, setting.name, setting.value, path.c_str());
    return fine;
}

bool VideoSettings::Exist()
{
    return GetFileAttributesW(GetPath().c_str()) != INVALID_FILE_ATTRIBUTES;
}

void VideoSettings::Load()
{
    wchar_t text[64];
    std::wstring path = GetPath();
    GetPrivateProfileStringW(L"General", L"FullScreenMode", L"true", text, 64, path.c_str());
    fullScreen = _wcsicmp(text, L"false") != 0;
    GetPrivateProfileStringW(L"DirectX", L"Resolution", L"max_isf", text, 64, path.c_str());
    sharp = _wcsicmp(text, L"unforced") != 0;
}

bool VideoSettings::Save() const
{
    std::wstring path = GetPath();
    if (!Exist() && !Create(path))
        return false;
    // In a window, dgVoodoo makes the window as large as the picture.
    std::wstring resolution = L"unforced";
    if (sharp && fullScreen) {
        resolution = L"max_isf";
    } else if (sharp) {
        SIZE size = GetPictureSize(true);
        resolution = L"h:" + std::to_wstring(size.cx) + L", v:" + std::to_wstring(size.cy);
    }
    return WritePrivateProfileStringW(L"General", L"FullScreenMode", fullScreen ? L"true" : L"false", path.c_str())
        && WritePrivateProfileStringW(L"DirectX", L"AppControlledScreenMode", L"false", path.c_str())
        && WritePrivateProfileStringW(L"DirectX", L"Resolution", resolution.c_str(), path.c_str());
}
