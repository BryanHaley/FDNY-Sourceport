struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_0042d280;
struct Class_0042d2b0;
struct Class_0048dbe0;
struct Data_00000000_616;
struct Data_0040cdf0;
struct Data_0044c840;
struct Data_0044f210;
struct Data_0045fa90;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_616* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_004228f0* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_004228f0* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int field_d8; char* field_dc; char* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; int field_fc; float field_100; char* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; int field_120; float field_124; char* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; int field_144; char* field_148; char* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; int sub_0047d420(); };
struct Data_0040cdf0 { Class_0041ff40* field_0; int unknown_4[3]; Class_0041ff40* field_10; };
struct Data_00502afc { Class_004228f0* field_0; };
struct S12 { int w[3]; };
extern char DAT_00502afc[];
int sub_0042d050(Class_0042d280*, Class_0042d2b0*, Class_0042d2b0*);
int sub_00446390(Class_0042d280*, int, float);

int Class_004463f0::sub_0047d420()
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Class_0042d280_c o2;
    int i3;
    Class_0040cdd0* i4;
    Class_0040cdd0* i5;
    float f6;
    int i7;
    Class_0040cdd0* i8;
    Class_004228f0* i9;
    float f10;
    int i11;
    Class_0040cdd0* i12;
    int i13;
    Class_0040cdd0* i14;
    Class_0041ff40* i15;
    Class_0041ff40* i16;
    Class_0042d280* i17;
    Class_0042d280* i18;
    int i19;
    i3 = this->field_4;
    if ((this->field_18 & 32) == 0) {
        i4 = this->field_c;
        i4->sub_0048d490(i3);
        return (int)((Data_0040cdf0*)((int)i4->field_0 + i3 * 4))->field_0 + 16;
    }
    i5 = this->field_c;
    i5->sub_0048d490(i3);
    f6 = *(float *)&((Data_0040cdf0*)((int)i5->field_0 + i3 * 4))->field_0->field_4;
    if (!(f6 < 1e-28)) { goto L47d514; } else { if (!(f6 > -1e-28)) { L47d514:;
            i7 = this->field_4;
            i8 = this->field_c;
            i9 = ((Data_00502afc*)DAT_00502afc)->field_0;
            i8->sub_0048d490(i7);
            f10 = (float)((unsigned int)((int)i9 - (int)this->field_14)) / (*(float *)&((Data_0040cdf0*)((int)i8->field_0 + i7 * 4))->field_0->field_4 * this->field_1c * 1000.0f); } else { f10 = 0.0f; } }
    i11 = this->field_8;
    i12 = this->field_c;
    i12->sub_0048d490(i11);
    i15 = ((Data_0040cdf0*)((int)i12->field_0 + i11 * 4))->field_0;
    i13 = this->field_4;
    i14 = this->field_c;
    i14->sub_0048d490(i13);
    i16 = ((Data_0040cdf0*)((int)i14->field_0 + i13 * 4))->field_0;
    i17 = (Class_0042d280*)sub_00446390((Class_0042d280*)&o0, (int)i15 + 16, f10);
    i18 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o2, (Class_0042d2b0*)sub_00446390((Class_0042d280*)&o1, (int)i16 + 16, 1.0f - f10), (Class_0042d2b0*)i17);
    i19 = (int)this + 36;
    *(S12 *)((int)this + 36) = *(S12 *)((int)i18);
    return i19;
}
