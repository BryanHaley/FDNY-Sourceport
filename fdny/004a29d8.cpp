extern "C" __declspec(dllimport) int __stdcall FSOUND_3D_Listener_GetAttributes(int, int, int, int, int, int, int, int);

int __stdcall sub_004a29d8(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    return FSOUND_3D_Listener_GetAttributes(a1, a2, a3, a4, a5, a6, a7, a8);
}
