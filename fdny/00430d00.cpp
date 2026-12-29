struct Class_0040cb80;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042de80;
struct Class_0042f500;
struct Class_004308a0;
struct Class_00436630;
struct Class_004463f0;
struct Data_00000000_844;
struct Data_00000000_845;
struct Data_0042f670_4;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0048ae20;
struct Data_004a0d60_3;
struct Class_0040cb80 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_844* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_845* field_100; int unknown_104[228]; int field_494; char field_498; void sub_0048abb0(int, int, int); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0042de80 { int unknown_0[5]; int field_14; };
struct Class_0042f500 { int field_0; Class_0040cdd0* field_4; int unknown_8[2]; Data_0042f670_4* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; Class_0040cdd0* field_4c; int unknown_50[130]; int field_258; int field_25c; int unknown_260[54]; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; void sub_004366d0(int); };
struct Class_004308a0 { int field_0; int unknown_4[9]; Class_0042c240* field_28; int unknown_2c[2080]; float field_20ac; int field_20b0; int field_20b4; int field_20b8; int field_20bc; int field_20c0; };
struct Class_00436630 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; void sub_00436630(int, int, int); };
extern char DAT_004ff5b8[];
void __stdcall sub_004b9674(int, int, int, int, int);
void sub_0048c120(...);
void sub_0048c1d0(...);
struct A_0048c120_0048c1d0 {
    int w[65];
    A_0048c120_0048c1d0();
    ~A_0048c120_0048c1d0();
};
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[10];
    __forceinline T0(int a1) {
        ((Class_00436630*)((int)this))->sub_00436630(a1, 11, 14);
    }
    ~T0() {
    Class_0040cdd0* i0;
        i0 = (Class_0040cdd0*)((int)this + 16);
        if (((Class_0042de80*)((int)this))->field_14 != 0) {
            i0->sub_0043b6e0(0);
        }
    }
};

struct C_00430d00 : T0 {
    virtual void slot_0();
    virtual void sub_004308a0();
    A_0048c120_0048c1d0 m1[32];
    C_00430d00(int a1);
};

C_00430d00::C_00430d00(int a1) : T0(a1)
{
    Class_0040cb80* i1;
    int i2;
    int i3;
    i1 = (Class_0040cb80*)((int)this + 44);
    i2 = 32;
    do {
        i1->sub_0048abb0(0, 0, -1);
        i1 = (Class_0040cb80*)((int)i1 + 260);
        i2 = i2 - 1;
    } while (i2 != 0);
    *(float *)&((Class_004308a0*)((int)this))->field_20c0 = 0.0f;
    if (*(int*)DAT_004ff5b8 != 0) {
        do {
            i3 = ((Class_004308a0*)((int)this))->field_20c0;
            ((Class_004308a0*)((int)this))->field_20c0 = i3 + 1;
        } while (*(int *)((i3 + 1) * 4 + (int)DAT_004ff5b8) != 0);
    }
    ((Class_004308a0*)((int)this))->field_20b0 = 240;
    ((Class_004308a0*)((int)this))->field_20b8 = 70;
    ((Class_004308a0*)((int)this))->field_20b4 = 540;
    ((Class_004308a0*)((int)this))->field_20bc = 430;
    ((Class_0042f500*)((int)this))->sub_004366d0(0);
}
