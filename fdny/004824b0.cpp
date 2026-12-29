struct Class_0042c240;
struct Class_004463f0;
struct Class_00455a60;
struct Data_0047dce0;
struct Data_0047edf0;
struct Class_00455a60 { int unknown_0[4]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; int unknown_180[42]; float field_228; float field_22c; void sub_0047edf0(Data_0047edf0*, Data_0047dce0*); };
struct Class_004823d0 { int field_0; int field_4; int unknown_8[1]; int field_c; int field_10; int field_14; int field_18; void sub_004824b0(Data_0047edf0* a1, float a2, float a3, float a4, float a5, float a6, int a7); };
struct Data_0047edf0 { int field_0; int field_4; int field_8; int field_c; };

void Class_004823d0::sub_004824b0(Data_0047edf0* a1, float a2, float a3, float a4, float a5, float a6, int a7)
{
    int i3;
    int i5;
    int i6;
    int i9;
    Data_0047edf0* i10;
    int i15;
    ((Class_00455a60*)((int)this + 28))->sub_0047edf0(a1, 0);
    i9 = a1->field_0;
    i15 = a1->field_4 - i9;
    this->field_0 = (int)((float)i15 * a5 + (float)i9);
    i9 = a1->field_8;
    this->field_4 = (int)(a6 * (float)(a1->field_c - i9) + (float)i9);
    i5 = a1->field_0;
    i6 = a1->field_4;
    i9 = a1->field_8;
    i9 = (int)((float)i9 + (float)(a1->field_c - i9) * 0.5);
    i3 = (int)((float)(i6 - i5) * 0.5 + (float)i5);
    i10 = (Data_0047edf0*)((int)this + 8);
    i10->field_0 = (int)((float)i3 - (float)(i6 - i5) * a2 * 0.5);
    this->field_c = (int)((float)(a1->field_4 - a1->field_0) * a2 * 0.5 + (float)i3);
    this->field_10 = (int)((float)i9 - (float)(a1->field_c - a1->field_8) * a4 * 0.5);
    this->field_14 = (int)((float)i9 - (float)(a1->field_c - a1->field_8) * a3 * 0.5);
    ((Class_00455a60*)((int)this + 320))->sub_0047edf0(i10, 0);
    this->field_18 = a7;
}
