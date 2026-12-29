struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_625;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0045fa90;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; float sub_0047d8a0(); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

float Class_004463f0::sub_0047d8a0()
{
    Class_0040cdd0* i1;
    Class_0042c240* i2;
    int i3;
    Class_0040cdd0* i4;
    Class_0040cdd0* i6;
    float f7;
    int i8;
    Class_0040cdd0* i9;
    float f10;
    float* i12;
    float f13;
    if ((this->field_18 & 16) == 0) {
        i8 = this->field_4;
        i1 = this->field_c;
        i1->sub_0048d490(i8);
        return *(float *)&((Class_00423bd0*)((int)i1->field_0 + i8 * 4))->field_0->field_c;
    }
    i2 = ((Data_00502afc*)DAT_00502afc)->field_0;
    i3 = this->field_4;
    i4 = this->field_c;
    i4->sub_0048d490(i3);
    f7 = *(float *)&((Class_00423bd0*)((int)i4->field_0 + i3 * 4))->field_0->field_4;
    f7 = (float)((unsigned int)((int)i2 - (int)this->field_14)) / (f7 * this->field_1c * 1000.0f);
    i1 = (Class_0040cdd0*)this->field_4;
    i6 = this->field_c;
    i6->sub_0048d490((int)i1);
    i8 = this->field_8;
    i9 = this->field_c;
    i12 = (float*)((int)((Class_00423bd0*)((int)i6->field_0 + (int)i1 * 4))->field_0 + 12);
    f10 = *i12;
    i9->sub_0048d490(i8);
    f13 = *(float *)&((Class_00423bd0*)((int)i9->field_0 + i8 * 4))->field_0->field_c;
    return (1.0f - f7) * f10 + f13 * f7;
}
