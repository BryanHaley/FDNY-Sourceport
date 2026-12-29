extern "C" __declspec(dllimport) int __stdcall mciSendCommandA(int, int, int, int);

int __stdcall sub_004a1436(int a1, int a2, int a3, int a4)
{
    return mciSendCommandA(a1, a2, a3, a4);
}
