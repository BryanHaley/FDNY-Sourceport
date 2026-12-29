struct Class_0042c240;
struct Class_004463f0;
struct Class_0048a5c0;
struct Data_0047e970;
struct Class_00455a60 { int unknown_0[4]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; int unknown_180[42]; float field_228; float field_22c; void sub_0047e6d0(); void sub_0047eb60(int a1, int a2, int a3); };
struct Class_0047e970 { float field_0; float field_4; float field_8; int sub_0047e970(Data_0047e970*, float); };
struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; void sub_0048a910(int*, int*); };
struct Data_0047e970 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
extern char DAT_004ffad8[];

void Class_00455a60::sub_0047eb60(int a1, int a2, int a3)
{
    Class_0047e970 o0;
    Data_0047e970 o1;
    int i4;
    float* i6;
    int i7;
    float f8;
    float f9;
    Data_0047e970* i10;
    int i11;
    o0.field_8 = 0.0f;
    ((Class_0048a5c0*)DAT_004ffad8)->sub_0048a910((int*)((int)&a1), (int*)((int)&a2));
    i4 = a1;
    i6 = (float*)((int)this + 20);
    i7 = a2;
    i11 = 4;
    do {
        f8 = *(float *)((int)i6 - 4);
        *(float *)((int)i6 - 4) = f8 - (float)i4;
        f9 = *i6;
        *i6 = f9 - (float)i7;
        o0.field_0 = f8 - (float)i4;
        o0.field_4 = f9 - (float)i7;
        i10 = (Data_0047e970*)(&o0)->sub_0047e970(&o1, *(float *)&a3);
        *(S12 *)((int)&o0) = *(S12 *)((int)i10);
        i6 = (float*)((int)i6 + 36);
        i11 = i11 - 1;
        *(float *)((int)i6 - 40) = (float)i4 + o0.field_0;
        *(float *)((int)i6 - 36) = (float)i7 + o0.field_4;
    } while (i11 != 0);
    sub_0047e6d0();
    this->field_112 = 0;
}
