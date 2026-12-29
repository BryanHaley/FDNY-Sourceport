extern "C" __declspec(dllimport) int __stdcall FSOUND_SetPaused(int, int);

int __stdcall sub_004a297e(int a1, int a2)
{
    return FSOUND_SetPaused(a1, a2);
}
