extern "C" __declspec(dllimport) int __stdcall FSOUND_GetVolume(int);

int __stdcall sub_004a29a8(int a1)
{
    return FSOUND_GetVolume(a1);
}
