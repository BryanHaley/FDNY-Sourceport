struct Local_00480b10_0 { int field_0; };
struct Local_00480b10_1 { int field_0; };
extern char DAT_005030c0[];
extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall RegQueryValueExA(int, int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall RegSetValueExA(int, int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall RegFlushKey(int);
extern "C" __declspec(dllimport) void __stdcall RegCloseKey(int);

void sub_00480b10()
{
    Local_00480b10_0 o0;
    Local_00480b10_1 o1;
    int i2;
    int i3;
    *(float *)&o0.field_0 = 0.0f;
    if (RegOpenKeyExA(-2147483647, (int)"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer", 0, 0xf003f, (int)&o0) == 0) {
        if (*(int*)DAT_005030c0 == 0) {
            i2 = o0.field_0;
            o1.field_0 = 4;
            if (RegQueryValueExA(i2, (int)"NoDriveTypeAutoRun", 0, 0, (int)DAT_005030c0, (int)&o1) != 0) {
                goto L480b91;
            }
        }
        i3 = o0.field_0;
        o1.field_0 = 255;
        RegSetValueExA(i3, (int)"NoDriveTypeAutoRun", 0, 3, (int)&o1, 4);
    L480b91:;
        RegFlushKey(o0.field_0);
        RegCloseKey(o0.field_0);
    }
}
