extern char DAT_00502b10[];
extern "C" __declspec(dllimport) void __stdcall ReleaseMutex(int);

void sub_0042c200()
{
    int i0;
    i0 = *(int*)DAT_00502b10;
    if (i0 != 0) {
        ReleaseMutex(i0);
        *(int*)DAT_00502b10 = 0;
    }
}
