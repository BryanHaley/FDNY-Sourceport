extern "C" __declspec(dllimport) int __stdcall GetCurrentDirectoryA(int, int);
extern "C" __declspec(dllimport) int __stdcall GetWindowsDirectoryA(int, int);
extern "C" __declspec(dllimport) int __stdcall GetSystemDirectoryA(int, int);

__declspec(noinline) static int sub_00407c50(int a1, int a2, int a3)
{
    switch ((unsigned int)a1) {
    default:
        return 0;
    case 2:
        return GetSystemDirectoryA(a3, a2);
    case 1:
        return GetWindowsDirectoryA(a3, a2);
    case 0:
        return GetCurrentDirectoryA(a2, a3);
    }
}

void craft_calls_sub_00407c50(int a1, int a2, int a3)
{
    sub_00407c50(a1, a2, a3);
}
