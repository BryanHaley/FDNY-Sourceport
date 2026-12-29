extern "C" __declspec(dllimport) int __stdcall mixerGetControlDetailsA(int, int, int);

int __stdcall sub_004a145a(int a1, int a2, int a3)
{
    return mixerGetControlDetailsA(a1, a2, a3);
}
