extern "C" __declspec(dllimport) int __stdcall FSOUND_Sample_Load(int, int, int, int);

int __stdcall sub_004a2a2c(int a1, int a2, int a3, int a4)
{
    return FSOUND_Sample_Load(a1, a2, a3, a4);
}
