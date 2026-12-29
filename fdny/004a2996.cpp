extern "C" __declspec(dllimport) int __stdcall FSOUND_SetVolume(int, int);

int __stdcall sub_004a2996(int a1, int a2)
{
    return FSOUND_SetVolume(a1, a2);
}
