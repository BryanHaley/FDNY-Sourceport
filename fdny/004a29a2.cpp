extern "C" __declspec(dllimport) int __stdcall FSOUND_Sample_GetLength(int);

int __stdcall sub_004a29a2(int a1)
{
    return FSOUND_Sample_GetLength(a1);
}
