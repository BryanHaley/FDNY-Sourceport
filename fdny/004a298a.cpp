extern "C" __declspec(dllimport) int __stdcall FSOUND_Sample_GetMode(int);

int __stdcall sub_004a298a(int a1)
{
    return FSOUND_Sample_GetMode(a1);
}
