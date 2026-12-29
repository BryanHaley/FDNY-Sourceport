extern "C" __declspec(dllimport) void __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall CompareFileTime(int, int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, int);

int sub_00407c80(int a1, int a2)
{
    int o0[5];
    int o1[75];
    int o2[5];
    char o3[300];
    int i5;
    int i7;
    int i8;
    i5 = FindFirstFileA(a1, (int)o2);
    i7 = FindFirstFileA(a2, (int)o0);
    i8 = CompareFileTime((int)o3, (int)o1);
    FindClose(i5);
    FindClose(i7);
    return i8 == 1;
}
