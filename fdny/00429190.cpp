extern char DAT_00502aa4[];
extern char DAT_00502aa8[];
extern "C" __declspec(dllimport) void __stdcall ClipCursor(int);
extern "C" __declspec(dllimport) void __stdcall UnhookWindowsHookEx(int);

void sub_00429190()
{
    int i0;
    int i1;
    i0 = *(int*)DAT_00502aa8;
    if (i0 > 0) {
        i0 = i0 - 1;
        *(int*)DAT_00502aa8 = i0;
    }
    i1 = *(int*)DAT_00502aa4;
    if (i1 != 0 && i0 == 0) {
        UnhookWindowsHookEx(i1);
        *(int*)DAT_00502aa4 = 0;
        ClipCursor(0);
    }
}
