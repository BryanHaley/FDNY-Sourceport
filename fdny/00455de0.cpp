struct Class_0040baa0;
struct Class_0040cb80;
struct Class_0042c240;
struct Class_004463f0;
struct Class_0044b9b0;
struct Class_0045fe60;
struct Data_00000000_857;
struct Data_00000000_858;
struct Data_0040baa0;
struct Data_0046a390_35;
struct Data_0047edf0;
struct Data_0048ae20;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00485100(int, Data_0047edf0*); };
struct Class_0040cb80 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_857* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_858* field_100; int unknown_104[228]; int field_494; char field_498; void sub_0048ab40(float); void sub_0048abb0(int, int, int); };
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[6]; float field_24; float field_28; float field_2c; float field_30; int unknown_34[5]; float field_48; float field_4c; float field_50; float field_54; int unknown_58[5]; float field_6c; float field_70; float field_74; float field_78; int unknown_7c[5]; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[24]; char field_100; char field_101; char unknown_102; char unknown_103; Class_0045fe60* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; int field_114; int field_118; int field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; int field_124; int field_128; int field_12c; int field_130; int field_134; int field_138; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; float field_180; void sub_0047ecd0(int); void sub_0047ef60(int a1, int a2); void sub_0047dd30(float); void sub_00455de0(int a1, int a2, int a3); };
struct Data_0047edf0 { int field_0; int field_4; int field_8; int field_c; };
__declspec(noinline) void Class_0044b9b0::sub_0047ef60(int a1, int a2)
{
    this->field_108 = a1;
    *(float *)&this->field_104 = 0.0f;
    sub_0047ecd0(a2);
}

struct C_0047ec80 { void sub_0047ec80(int, float, int, float); };

void Class_0044b9b0::sub_00455de0(int a1, int a2, int a3)
{
    Data_0047edf0 o0;
    Data_0047edf0 o1;
    Class_0044b9b0* i4;
    Class_0040cb80* i6;
    Class_0040baa0* i7;
    int* i8;
    o0.field_0 = 256;
    o0.field_4 = 384;
    o0.field_8 = 150;
    o0.field_c = 210;
    sub_0047ef60(a1, 1);
    ((C_0047ec80 *)((int)this))->sub_0047ec80(0, (float)((float)(a2 * 28) * 0.015873015873015872), 0x3f800000, (float)((float)((a2 + 1) * 28) * 0.015873015873015872));
    o1.field_0 = 320;
    i8 = (int*)((int)&o1 + 4);
    *i8 = 320;
    i4 = this;
    i7 = (Class_0040baa0*)((int)i4 + 296);
    o1.field_8 = 180;
    o1.field_c = 180;
    i7->sub_00485100(0, &o1);
    i7->sub_00485100(0x3dcccccd, &o0);
    i7->sub_00485100(0x3f800000, &o0);
    o1.field_0 = 5;
    o1.field_4 = 69;
    o1.field_8 = a3 * 33 + 50;
    o1.field_c = a3 * 33 + 78;
    i7->sub_00485100(0x3f8ccccd, &o1);
    sub_0047dd30(0.65f);
    i6 = (Class_0040cb80*)((int)this + 304);
    i6->sub_0048abb0(3, 1, -1);
    i6->sub_0048ab40(0.65f);
}
