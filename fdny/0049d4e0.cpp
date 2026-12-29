struct S16 { int w[4]; };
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
struct Class_0049b4c0 { int field_0; int field_4; int field_8; int field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[14]; int field_4c; void sub_0049b4c0(int, int, int, int); };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049d4e0 { void sub_0049d4e0(S16 a); };
extern char DAT_00503a78[];

void C_0049d4e0::sub_0049d4e0(S16 a)
{
    ((Data_00503a78*)DAT_00503a78)->field_0->field_1c->sub_0049b4c0(a.w[0], a.w[1], a.w[2], a.w[3]);
}
