struct Class_0042c240;
struct Class_00407bd0 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Class_0042c240* field_8; int field_c; int field_10; int field_14; int field_18; void sub_00421750(int a1); };
extern "C" __declspec(dllimport) int __stdcall SetFilePointer(int, int, int, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int call(); };

void Class_00407bd0::sub_00421750(int a1)
{
    int i1;
    i1 = SetFilePointer(this->field_10, a1, 0, 0);
    if (i1 == -1) {
        i1 = ((V0 *)((int)this))->call();
    }
    this->field_18 = i1;
}
