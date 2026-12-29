extern "C" __declspec(dllimport) int __stdcall FSOUND_Sample_SetDefaults(int, int, int, int, int);

int __stdcall sub_004a29fc(int a1, int a2, int a3, int a4, int a5)
{
    return FSOUND_Sample_SetDefaults(a1, a2, a3, a4, a5);
}
