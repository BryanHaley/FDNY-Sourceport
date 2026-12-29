struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042d350;
struct Class_0042f500;
struct Class_0045fe60;
struct Data_00000000_224;
struct Data_0040cdf0;
struct Data_0044f210;
struct Data_0048c120;
struct Data_0048c120_2;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_004228f0 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_0042f500* field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[20]; Data_0048c120* field_c8; int unknown_cc[1]; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; int unknown_104[19]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_224* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_0042d3e0(int); void sub_0042d570(int a1); };
struct Data_0040cdf0 { Class_0041ff40* field_0; int unknown_4[3]; Class_0041ff40* field_10; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void call(int); };

void Class_004228f0::sub_0042d570(int a1)
{
    int i0;
    int i1;
    Class_0040cdd0* i2;
    Class_0041ff40* i3;
    i0 = this->field_3c - 2;
    if (i0 < 0) {
        i0 = 0;
    }
    i1 = *(int *)((int)this + 20 + i0 * 4);
    i2 = (Class_0040cdd0*)((int)this + 344);
    i2->sub_0048d490(i1);
    i3 = ((Data_0040cdf0*)((int)i2->field_0 + i1 * 4))->field_0;
    ((V0 *)((int)i3))->call(a1);
    this->field_3c = this->field_3c - 2;
    if (this->field_3c < 0) {
        this->field_3c = 0;
    }
    sub_0042d3e0(*(int *)((int)this + 20 + this->field_3c * 4));
}
