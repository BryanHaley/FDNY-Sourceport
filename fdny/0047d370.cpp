struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00425990;
struct Class_0042c240;
struct Class_004463f0;
struct Class_0045fe60;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0045fa90;
struct Data_004a0d60_3;
struct Data_00502afc;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; char sub_0047d2b0(int* a1); template<class A1> __forceinline char sub_0047d2b0(A1 a1) { return sub_0047d2b0((int*)a1); }  };
struct Class_0045fe60 { int field_0; int unknown_4[2]; Class_004011c0* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; Class_0042c240* field_14; int field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; char field_30; };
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

struct C_0047d370 {
    virtual void sub_0047d330();
    C_0047d370(Class_004011c0* a1, int a2);
};

C_0047d370::C_0047d370(Class_004011c0* a1, int a2)
{
    int* i3;
    float* i4;
    ((Class_0045fe60*)((int)this))->field_24 = 0.0f;
    ((Class_0045fe60*)((int)this))->field_28 = 0.0f;
    i4 = (float*)((int)this + 44);
    *i4 = 0.0f;
    ((Class_0045fe60*)((int)this))->field_c = a1;
    ((Class_0045fe60*)((int)this))->field_10 = a2;
    ((Class_0045fe60*)((int)this))->field_18 = a1->field_18;
    *(float *)((int)this + 4) = 0.0f;
    ((Class_004463f0*)((int)this))->sub_0047d2b0((int*)((int)this + 4));
    i3 = (int*)((int)this + 8);
    *i3 = *(int *)((int)this + 4) + 1;
    ((Class_004463f0*)((int)this))->sub_0047d2b0(i3);
    ((Class_0045fe60*)((int)this))->field_14 = ((Data_00502afc*)DAT_00502afc)->field_0;
    ((Class_0045fe60*)((int)this))->field_1c = 0x3f800000;
    ((Class_0045fe60*)((int)this))->field_20 = 0x3f800000;
    ((Class_0045fe60*)((int)this))->field_30 = 1;
}
