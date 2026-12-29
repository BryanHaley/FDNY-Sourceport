extern "C" __declspec(dllimport) int __stdcall FSOUND_StopSound(int);

int __stdcall sub_004a29ae(int a1)
{
    return FSOUND_StopSound(a1);
}
