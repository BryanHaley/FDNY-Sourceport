extern "C" __declspec(dllimport) int __stdcall mixerGetLineControlsA(int, int, int);

int __stdcall sub_004a143c(int a1, int a2, int a3)
{
    return mixerGetLineControlsA(a1, a2, a3);
}
