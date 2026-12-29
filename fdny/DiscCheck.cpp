#include "DiscCheck.h"
#include "PtrArray.h"
#include <windows.h>
#include <mbstring.h>
#include <mmsystem.h>

// Lines of the original source, which it returned as error codes
enum DiscError {
    DISC_NO_TIME_FORMAT = 359,
    DISC_NO_TRACK_COUNT = 369,
    DISC_TOO_MANY_TRACKS = 375,
    DISC_NO_LENGTH = 400,
    DISC_TOO_SHORT = 412,
    DISC_TOO_LONG = 416,
    DISC_NOT_OPENED = 458,
    DISC_NO_TRACKS_GIVEN = 485,
    DISC_NOT_FOUND = 544,
};

// The game's disc plays for so long, in milliseconds
#define MIN_DISC_LENGTH ((74 * 60 + 30) * 1000)
#define MAX_DISC_LENGTH ((80 * 60 + 30) * 1000)

#define EXPLORER_POLICIES "Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer"

// What the user had set for the automatic start of discs
DWORD oldNoAutoRun;

// What texture.dat is encoded with
extern unsigned char dataXorKey[400];
unsigned char dataXorKey[400] = {
    185, 97, 136, 150, 65, 145, 153, 55, 141, 138, 185, 156, 182, 95, 17, 80,
    231, 29, 34, 26, 191, 254, 10, 139, 246, 223, 2, 211, 68, 244, 44, 217,
    126, 187, 140, 138, 3, 46, 83, 112, 86, 61, 100, 135, 12, 123, 17, 77,
    233, 24, 37, 25, 70, 15, 40, 173, 181, 160, 222, 14, 232, 1, 17, 148,
    207, 81, 144, 61, 1, 205, 120, 70, 93, 70, 178, 253, 241, 211, 189, 209,
    27, 195, 174, 171, 237, 213, 117, 129, 214, 172, 97, 40, 127, 125, 231, 105,
    244, 11, 159, 88, 4, 213, 143, 225, 234, 141, 172, 164, 45, 205, 158, 3,
    196, 6, 196, 120, 126, 185, 120, 44, 161, 233, 148, 198, 209, 208, 52, 129,
    52, 209, 190, 130, 212, 174, 32, 104, 69, 251, 89, 36, 135, 210, 59, 11,
    45, 201, 111, 41, 191, 33, 185, 217, 94, 64, 125, 147, 166, 97, 131, 4,
    217, 139, 247, 100, 57, 191, 180, 4, 181, 118, 194, 38, 200, 75, 28, 18,
    159, 244, 183, 102, 122, 118, 193, 174, 84, 153, 38, 52, 198, 154, 89, 26,
    41, 33, 81, 165, 251, 114, 210, 220, 131, 231, 237, 82, 184, 158, 202, 64,
    96, 111, 165, 214, 117, 33, 23, 211, 204, 221, 151, 84, 249, 226, 64, 233,
    109, 123, 213, 238, 225, 46, 2, 25, 248, 55, 228, 79, 31, 53, 204, 188,
    184, 34, 64, 34, 121, 136, 67, 113, 14, 242, 215, 153, 6, 161, 191, 156,
    236, 129, 137, 231, 180, 92, 204, 226, 90, 76, 175, 198, 197, 118, 170, 175,
    241, 245, 145, 242, 77, 21, 206, 176, 98, 194, 237, 171, 182, 64, 95, 89,
    240, 28, 119, 55, 60, 98, 185, 96, 241, 16, 84, 94, 114, 203, 237, 64,
    82, 209, 158, 236, 187, 47, 63, 183, 16, 52, 228, 51, 209, 37, 166, 72,
    191, 50, 167, 135, 65, 169, 80, 186, 7, 106, 221, 192, 237, 155, 28, 152,
    34, 156, 113, 187, 137, 61, 30, 175, 95, 47, 193, 217, 31, 185, 30, 147,
    162, 172, 31, 126, 139, 153, 25, 25, 226, 65, 81, 147, 255, 77, 191, 222,
    170, 64, 18, 5, 128, 169, 244, 191, 153, 157, 142, 68, 103, 100, 79, 95,
    225, 115, 233, 197, 225, 154, 157, 165, 203, 127, 185, 128, 112, 75, 95, 59,
};

unsigned char* GetDataXorKey()
{
    return dataXorKey;
}

void XorDecryptBuffer(char* data, unsigned int size)
{
    for (unsigned int i = 0; i < size; i++)
        data[i] ^= dataXorKey[i % 400];
}

static int ReadDiscTracks(MCIDEVICEID device, DiscTracks* tracks)
{
    MCI_SET_PARMS set;
    memset(&set, 0, sizeof(set));
    set.dwTimeFormat = MCI_FORMAT_MILLISECONDS;
    if (mciSendCommand(device, MCI_SET, MCI_SET_TIME_FORMAT, (DWORD)&set))
        return DISC_NO_TIME_FORMAT;

    MCI_STATUS_PARMS status;
    memset(&status, 0, sizeof(status));
    status.dwItem = MCI_STATUS_NUMBER_OF_TRACKS;
    if (mciSendCommand(device, MCI_STATUS, MCI_STATUS_ITEM, (DWORD)&status))
        return DISC_NO_TRACK_COUNT;
    tracks->count = status.dwReturn;
    // One more than there is room for
    if ((unsigned int)tracks->count > 128)
        return DISC_TOO_MANY_TRACKS;

    for (unsigned int i = 1; i <= tracks->count; i++) {
        memset(&status, 0, sizeof(status));
        status.dwItem = MCI_STATUS_LENGTH;
        status.dwTrack = i;
        bool known = mciSendCommand(device, MCI_STATUS, MCI_STATUS_ITEM | MCI_TRACK, (DWORD)&status) == 0;
        if (known)
            tracks->lengths[i - 1] = status.dwReturn;
        else
            tracks->lengths[i - 1] = 0;
    }
    status.dwItem = MCI_STATUS_LENGTH;
    if (mciSendCommand(device, MCI_STATUS, MCI_STATUS_ITEM, (DWORD)&status))
        return DISC_NO_LENGTH;
    int length = status.dwReturn;
    if (length < MIN_DISC_LENGTH)
        return DISC_TOO_SHORT;
    if (length > MAX_DISC_LENGTH)
        return DISC_TOO_LONG;
    return 0;
}

int ReadDisc(DiscTracks* tracks, char drive)
{
    MCI_OPEN_PARMS open;
    char name[16];
    memset(&open, 0, sizeof(open));
    name[0] = drive;
    name[1] = ':';
    name[2] = 0;
    open.lpstrDeviceType = (char*)MCI_DEVTYPE_CD_AUDIO;
    open.lpstrElementName = name;
    if (mciSendCommand(0, MCI_OPEN,
            MCI_OPEN_TYPE | MCI_OPEN_TYPE_ID | MCI_OPEN_ELEMENT | MCI_OPEN_SHAREABLE | MCI_WAIT, (DWORD)&open))
        return DISC_NOT_OPENED;
    int error = ReadDiscTracks(open.wDeviceID, tracks);
    mciSendCommand(open.wDeviceID, MCI_CLOSE, 0, 0);
    return error;
}

int FindDisc(DiscTracks* tracks)
{
    if (!tracks)
        return DISC_NO_TRACKS_GIVEN;
    // Windows' own player would keep the disc for itself
    HWND player;
    for (int tries = 0; (player = FindWindow("SJE_CdPlayerClass", NULL)) && tries < 100; tries++)
        SendMessage(player, WM_CLOSE, 0, 0);

    // The comparison with the tracks of the game's disc, for each drive from A to Z, is patched out in this version:
    // it looks once at "." and is content with what it finds
    char root[260];
    strcpy(root, ".\\\\");
    GetDriveType(root);
    DiscTracks found;
    ReadDisc(&found, root[0]);
    return 0;
}

// Reads and decodes a file that lies beside the program, unless its name has a drive
void* LoadEncryptedFile(void* to, const char* name)
{
    char path[MAX_PATH];
    if (!_mbschr((const unsigned char*)name, ':') && strncmp(name, "\\\\", 2) != 0) {
        GetModuleFileName(NULL, path, sizeof(path));
        *_mbsrchr((unsigned char*)path, '\\') = 0;
        strcat(path, "\\");
        strcat(path, name);
    } else {
        strcpy(path, name);
    }
    HANDLE file = CreateFile(path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, 0, NULL);
    if (file == INVALID_HANDLE_VALUE)
        return NULL;
    DWORD size = GetFileSize(file, NULL);
    if (size < 4 || size % 4 != 0) {
        CloseHandle(file);
        return NULL;
    }
    DWORD read;
    ReadFile(file, to, size, &read, NULL);
    CloseHandle(file);
    if (read < size)
        return NULL;
    int* ints = (int*)to;
    ints[0] = size / 4;
    XorDecryptBuffer((char*)(ints + 1), size - 4);
    return to;
}

// The version in the file, or null
char* GetDiscVersion(DiscFile* file)
{
    char* version = (char*)file->version;
    if (version[0] == 'V' && version[3] == '.')
        return version;
    return NULL;
}

// Returns 0 when the disc is there, 2 without the file and 3 without the disc
char RunDiscCheck(char* version)
{
    DiscFile file;
    if (version)
        *version = 0;
    if (!LoadEncryptedFile(&file, "texture.dat"))
        return 2;
    char* found = GetDiscVersion(&file);
    int error;
    if (found) {
        if (version)
            strncpy(version, found, 30);
        file.tracks.count = file.size - 8;
        error = FindDisc(&file.tracks);
    } else {
        error = FindDisc((DiscTracks*)&file);
    }
    return error ? 3 : 0;
}

// Keeps Windows from starting discs that are put in
void DisableAutoRun()
{
    HKEY key = NULL;
    if (RegOpenKeyEx(HKEY_CURRENT_USER, EXPLORER_POLICIES, 0, KEY_ALL_ACCESS, &key) != ERROR_SUCCESS)
        return;
    DWORD value;
    if (oldNoAutoRun != 0
        || (value = sizeof(DWORD),
            RegQueryValueEx(key, "NoDriveTypeAutoRun", NULL, NULL, (BYTE*)&oldNoAutoRun, &value) == ERROR_SUCCESS)) {
        value = 255; // all kinds of drives
        RegSetValueEx(key, "NoDriveTypeAutoRun", 0, REG_BINARY, (BYTE*)&value, sizeof(value));
    }
    RegFlushKey(key);
    RegCloseKey(key);
}

void RestoreAutoRun()
{
    HKEY key = NULL;
    if (oldNoAutoRun == 0)
        return;
    if (RegOpenKeyEx(HKEY_CURRENT_USER, EXPLORER_POLICIES, 0, KEY_ALL_ACCESS, &key) != ERROR_SUCCESS)
        return;
    RegSetValueEx(key, "NoDriveTypeAutoRun", 0, REG_BINARY, (BYTE*)&oldNoAutoRun, sizeof(oldNoAutoRun));
    RegFlushKey(key);
    RegCloseKey(key);
}

bool CheckGameCD()
{
    OutputDebugString("Don't blame Mekada");
    return RunDiscCheck(NULL) == 0;
}
