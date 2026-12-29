struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004463f0;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0045fa90;
struct Data_004a0d60_3;
struct Data_00502afc;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; char sub_0047d2b0(int* a1); void sub_0047d300(int a1); template<class A1> __forceinline char sub_0047d2b0(A1 a1) { return sub_0047d2b0((int*)a1); }  };
struct Data_00502afc { Class_0042c240* field_0; };
__declspec(noinline) char Class_004463f0::sub_0047d2b0(int* a1)
{
    Class_0040cdd0* i0;
    int i1;
    int i3;
    i0 = this->field_c;
    if ((int)i0 == 0) {
        return 0;
    }
    i1 = i0->field_4;
    i3 = *a1;
    if (i3 >= i1) {
        if ((this->field_18 & 1) != 0) {
            if (i1 == 1) {
                *(float *)&*a1 = 0.0f;
                return 1;
            }
            *a1 = i3 % i1;
            return 1;
        }
        *a1 = i1 - 1;
        return 1;
    }
    return 0;
}

extern char DAT_00502afc[];

void Class_004463f0::sub_0047d300(int a1)
{
    int* i1;
    int* i2;
    i1 = (int*)((int)this + 4);
    *i1 = a1;
    sub_0047d2b0(i1);
    i2 = (int*)((int)this + 8);
    *i2 = *i1 + 1;
    sub_0047d2b0(i2);
    this->field_14 = ((Data_00502afc*)DAT_00502afc)->field_0;
}
