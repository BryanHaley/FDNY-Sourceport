extern "C" __declspec(dllimport) int __stdcall FSOUND_SetCurrentPosition(int, int);

int __stdcall sub_004a299c(int a1, int a2)
{
    return FSOUND_SetCurrentPosition(a1, a2);
}
