struct Data_00429c00;
struct Data_0049f000;
struct Class_00429c00 { int unknown_0[1]; Data_00429c00* field_4; int unknown_8[1]; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; void sub_0049f0a0(int*, int); void sub_0049f160(int a1); };
struct V0 { virtual void s0(); virtual void call(int, int); };

void Class_00429c00::sub_0049f160(int a1)
{
    sub_0049f0a0((int*)(a1 + 4), a1);
    ((V0 *)((int)this + 8))->call(a1, 1);
}
