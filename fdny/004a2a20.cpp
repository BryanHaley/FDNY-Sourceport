extern "C" __declspec(dllimport) int __stdcall FSOUND_SetPan(int, int);

int __stdcall sub_004a2a20(int a1, int a2)
{
    return FSOUND_SetPan(a1, a2);
}
