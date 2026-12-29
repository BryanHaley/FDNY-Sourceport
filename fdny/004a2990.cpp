extern "C" __declspec(dllimport) int __stdcall FSOUND_GetCurrentSample(int);

int __stdcall sub_004a2990(int a1)
{
    return FSOUND_GetCurrentSample(a1);
}
