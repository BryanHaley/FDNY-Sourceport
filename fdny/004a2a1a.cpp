extern "C" __declspec(dllimport) int __stdcall FSOUND_Sample_SetLoopMode(int, int);

int __stdcall sub_004a2a1a(int a1, int a2)
{
    return FSOUND_Sample_SetLoopMode(a1, a2);
}
