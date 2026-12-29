struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_00503a78;
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049d4c0 { void sub_0049d4c0(int a1); };
extern char DAT_00503a78[];
struct V0 { virtual void s0(); virtual void call(int, int); };

void C_0049d4c0::sub_0049d4c0(int a1)
{
    Data_0042ab00* i0;
    i0 = ((Data_00503a78*)DAT_00503a78)->field_0->field_24;
    ((V0 *)((int)i0))->call(a1, 1);
}
