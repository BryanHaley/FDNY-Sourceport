struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_004463f0;
struct Class_00458d70;
struct Class_0045fe60;
struct Class_00491bd0;
struct Data_0040cdf0;
struct Data_0044ae80;
struct Data_0044f210;
struct Data_0045fa90;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_00470c40(); };
struct Class_0042d0a0 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_004228f0* field_28; char* field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d2d0(Class_0042d350*); };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_004228f0* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_004228f0* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; int field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int field_d8; char* field_dc; char* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; int field_fc; float field_100; char* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; int field_120; float field_124; char* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; int field_144; char* field_148; char* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; void sub_0047f500(); };
struct Class_0045fe60 { int field_0; int unknown_4[2]; Class_0040cdd0* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; Class_004228f0* field_14; Class_0041ff40* field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; char field_30; void sub_0047d370(Class_0040cdd0*, int); };
extern char DAT_004dfc30[];
extern char DAT_004e3520[];
extern char DAT_004e3548[];
void sub_004b7b63(int);
struct T0 {
    int w[1];
    __forceinline T0(int a2, Class_0040cdd0* a1) {
    Class_0042d0a0* i2;
        ((Class_0045fe60*)((int)this))->sub_0047d370(a1, a2);
        i2 = (Class_0042d0a0*)((int)this + 52);
    }
    ~T0() {
    char c0;
    Class_0040cdd0* i1;
        c0 = ((Class_0045fe60*)((int)this))->field_10;
        ((Class_0045fe60*)((int)this))->field_0 = (int)DAT_004e3520;
        if (c0 != 0) {
            i1 = ((Class_0045fe60*)((int)this))->field_c;
            if ((int)i1 != 0) {
                i1->sub_00470c40();
                sub_004b7b63((int)i1);
            }
        }
    }
};

struct C_0047f850 {
    T0 m0;
    C_0047f850(Class_0040cdd0* a1, int a2);
};

C_0047f850::C_0047f850(Class_0040cdd0* a1, int a2) : m0(a2, a1)
{
    Class_0042d0a0* i2;
    int* i3;
    int* i4;
    i2 = (Class_0042d0a0*)((int)this + 52);
    i2->sub_0042d2d0(0);
    ((Class_004463f0*)((int)this))->field_0 = (int)DAT_004e3548;
    i2->field_0 = (Class_004228f0*)DAT_004dfc30;
    ((Class_004463f0*)((int)this))->field_7c = 0;
    ((Class_004463f0*)((int)this))->field_80 = 0;
    ((Class_004463f0*)((int)this))->field_84 = 0;
    ((Class_004463f0*)((int)this))->field_88 = 0;
    ((Class_004463f0*)((int)this))->field_8c = 0;
    ((Class_004463f0*)((int)this))->field_90 = 0;
    ((Class_004463f0*)((int)this))->field_94 = 0;
    ((Class_004463f0*)((int)this))->field_98 = 0;
    ((Class_004463f0*)((int)this))->field_9c = 0;
    ((Class_004463f0*)((int)this))->field_b4 = 0;
    *(int *)&((Class_004463f0*)((int)this))->field_b8 = 0;
    ((Class_004463f0*)((int)this))->field_bc = 0;
    i3 = (int*)((int)this + 192);
    *i3 = 0;
    ((Class_004463f0*)((int)this))->field_c4 = 0;
    ((Class_004463f0*)((int)this))->field_c8 = 0;
    i4 = (int*)((int)this + 176);
    *i4 = 0;
    ((Class_004463f0*)((int)this))->sub_0047f500();
    ((Class_004463f0*)((int)this))->field_108 = 0x3f7d70a4;
    ((Class_004463f0*)((int)this))->field_12c = 0x3f7d70a4;
    ((Class_004463f0*)((int)this))->field_130 = 0x3f7d70a4;
    ((Class_004463f0*)((int)this))->field_154 = 0x3f7d70a4;
    ((Class_004463f0*)((int)this))->field_e4 = 0;
    *(int *)&((Class_004463f0*)((int)this))->field_e8 = 0;
    ((Class_004463f0*)((int)this))->field_10c = 0;
    ((Class_004463f0*)((int)this))->field_150 = 0;
    ((Class_004463f0*)((int)this))->field_ac = 0;
}
