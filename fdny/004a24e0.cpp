extern "C" __declspec(dllimport) int __stdcall DirectInput8Create(int, int, int, int, int);

int __stdcall sub_004a24e0(int a1, int a2, int a3, int a4, int a5)
{
    return DirectInput8Create(a1, a2, a3, a4, a5);
}
