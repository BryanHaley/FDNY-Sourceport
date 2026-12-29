extern "C" __declspec(dllimport) int __stdcall FSOUND_Sample_SetMinMaxDistance(int, int, int);

int __stdcall sub_004a2a02(int a1, int a2, int a3)
{
    return FSOUND_Sample_SetMinMaxDistance(a1, a2, a3);
}
