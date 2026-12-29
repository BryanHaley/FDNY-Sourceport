extern "C" __declspec(dllimport) int __stdcall mixerGetLineInfoA(int, int, int);

int __stdcall sub_004a1442(int a1, int a2, int a3)
{
    return mixerGetLineInfoA(a1, a2, a3);
}
