extern "C" __declspec(dllimport) int __stdcall FSOUND_IsPlaying(int);

int __stdcall sub_004a2984(int a1)
{
    return FSOUND_IsPlaying(a1);
}
