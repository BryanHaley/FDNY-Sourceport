extern "C" __declspec(dllimport) int __stdcall FSOUND_Sample_Free(int);

int __stdcall sub_004a2a08(int a1)
{
    return FSOUND_Sample_Free(a1);
}
