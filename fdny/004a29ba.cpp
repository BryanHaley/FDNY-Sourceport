extern "C" __declspec(dllimport) int __stdcall FSOUND_SetSFXMasterVolume(int);

int __stdcall sub_004a29ba(int a1)
{
    return FSOUND_SetSFXMasterVolume(a1);
}
