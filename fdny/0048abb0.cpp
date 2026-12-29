struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00000000_844;
struct Data_00000000_845;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0048ae20;
struct Data_00503a78;
struct Local_0048abb0_3;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00493d60(Class_0042c240*, int); };
struct Class_0040cb80 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_844* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_845* field_100; int unknown_104[228]; int field_494; char field_498; void sub_0048abb0(int a1, int a2, int a3); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0048abb0_3 { int field_0; int field_4; int field_8; };
extern char DAT_005030f0[];
extern char DAT_005030fc[];
extern char DAT_00503100[];
extern char DAT_00503a78[];

void Class_0040cb80::sub_0048abb0(int a1, int a2, int a3)
{
    int i2;
    Local_0048abb0_3* i3;
    int i4;
    this->field_14 = 0;
    if (a1 < 0 || a1 > 4) {
        a1 = 0;
    }
    i2 = a1 * 20;
    this->field_f4 = (Data_0048ae20*)(i2 + (int)DAT_005030f0);
    if (a3 < 0) {
        a3 = *(int *)(i2 + (int)DAT_005030fc);
    }
    this->field_e8 = a3;
    this->field_cc = *(int *)(i2 + (int)DAT_00503100);
    *(int *)&this->field_f8 = 0x3f800000;
    *(int *)&this->field_fc = 0x3f800000;
    this->field_f0 = 0;
    i3 = (Local_0048abb0_3*)((int)this + 60);
    i4 = 4;
    do {
        *(int *)((int)i3 - 4) = 0x437f0000;
        i3->field_0 = 0x437f0000;
        i3->field_4 = 0x437f0000;
        i3->field_8 = 0x437f0000;
        *(float *)((int)i3 - 16) = 2.0f;
        i3 = (Local_0048abb0_3*)((int)i3 + 36);
        i4 = i4 - 1;
    } while (i4 != 0);
    this->field_8 = 11000;
    if ((char)a2 != 0) {
        ((Data_00503a78*)DAT_00503a78)->field_0->field_4->sub_00493d60((Class_0042c240*)((int)this), 0);
    }
    this->field_b4 = 0;
    this->field_10 = 1;
}
