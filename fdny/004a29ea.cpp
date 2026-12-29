extern "C" __declspec(dllimport) int __stdcall FSOUND_Init(int, int, int);

int __stdcall sub_004a29ea(int a1, int a2, int a3)
{
    return FSOUND_Init(a1, a2, a3);
}
