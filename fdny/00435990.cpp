struct Class_0042c240;
struct Class_004463f0;
struct Class_00455a60;
struct Data_0047dce0;
struct Data_0047edf0;
struct Class_004357d0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; void sub_00435990(int a1, int a2); };
struct Class_00455a60 { int unknown_0[4]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; int unknown_180[42]; float field_228; float field_22c; void sub_0047edf0(Data_0047edf0*, Data_0047dce0*); };
struct Data_0047edf0 { int field_0; int field_4; int field_8; int field_c; };

void Class_004357d0::sub_00435990(int a1, int a2)
{
    Data_0047edf0 o0;
    int i2;
    int i4;
    int i5;
    i2 = this->field_8;
    o0.field_0 = i2 + a1;
    o0.field_4 = i2 + a2;
    i4 = this->field_14;
    i5 = this->field_10;
    o0.field_8 = (int)((float)(i5 + (i4 - i5) / 2) - (float)(a2 - a1));
    o0.field_c = i5 + (i4 - i5) / 2;
    ((Class_00455a60*)((int)this + 616))->sub_0047edf0(&o0, 0);
}
