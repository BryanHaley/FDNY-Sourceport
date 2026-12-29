struct Class_00401e00;
struct Class_00401e00 { int unknown_0[1]; int field_4; void sub_00401e00(int, int); };
extern "C" __declspec(noreturn) void sub_004b826d(int);
extern "C" __declspec(dllimport) void __stdcall MessageBoxA(int, int, int, int);
void sub_00401860(...);

void sub_004023f0(int a1, Class_00401e00* a2)
{
    a2->sub_00401e00((int)sub_00401860, 0);
    MessageBoxA(0, (int)"Unhandled exception!  A callstack has been written to the log.  The application will now exit.", (int)"UNHANDLED EXCEPTION", 16);
    sub_004b826d(1);
}
