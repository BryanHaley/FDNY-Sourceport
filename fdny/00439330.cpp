struct Class_0040cdd0;
struct Class_00439310 { int field_0; Class_0040cdd0* field_4; void sub_00439330(); };
struct C_0043f660 { void sub_0043f660(); };
extern "C" __declspec(dllimport) void __stdcall SetCursorPos(int, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(); };

void Class_00439310::sub_00439330()
{
    ((V0 *)((int)this + 8))->call();
    ((C_0043f660 *)((int)this + 820))->sub_0043f660();
    SetCursorPos(200, 200);
}
