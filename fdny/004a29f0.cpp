extern "C" __declspec(dllimport) int __stdcall FSOUND_SetHWND(int);

int __stdcall sub_004a29f0(int a1)
{
    return FSOUND_SetHWND(a1);
}
