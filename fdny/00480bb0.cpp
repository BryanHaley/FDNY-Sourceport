struct Local_00480bb0_0 { int field_0; };
extern char DAT_005030c0[];
extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExA(int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall RegSetValueExA(int, int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall RegFlushKey(int);
extern "C" __declspec(dllimport) void __stdcall RegCloseKey(int);

void sub_00480bb0()
{
    Local_00480bb0_0 o0;
    int i1;
    int i2;
    *(float *)&o0.field_0 = 0.0f;
    if (*(int*)DAT_005030c0 != 0) {
        i1 = RegOpenKeyExA(-2147483647, (int)"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer", 0, 0xf003f, (int)&o0);
        if (i1 == 0) {
            i2 = o0.field_0;
            RegSetValueExA(i2, (int)"NoDriveTypeAutoRun", i1, 3, (int)DAT_005030c0, 4);
            RegFlushKey(o0.field_0);
            RegCloseKey(o0.field_0);
        }
    }
}
