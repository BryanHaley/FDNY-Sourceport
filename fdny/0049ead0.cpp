struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_0043f180;
struct Class_00440f50;
struct Class_004463f0;
struct Class_00446b90;
struct Class_00458d70;
struct Class_00491bd0;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Class_0049ead0;
struct Data_00000000_423;
struct Data_00000000_530;
struct Data_00000000_968;
struct Data_0044ae80;
struct P3;
struct Class_0042d0a0 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_004228f0* field_28; char* field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d2d0(Class_0042d350*); };
struct Class_0042d350 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00495af0(P3); };
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_968* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_004228f0* field_24; int unknown_28[73]; int field_14c; int unknown_150[29]; int field_1c4; int unknown_1c8[38]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; int sub_0049d510(); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; Class_004228f0* field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_004228f0* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_004228f0* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_004228f0* field_f8; Data_00000000_423* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_530* field_150; int unknown_154[4]; char field_164; char field_165; void sub_0049cbe0(Class_00446b90*); };
struct Class_0049ead0 { int field_0; float field_4; int field_8; int unknown_c[6]; Class_004228f0* field_24; int unknown_28[84]; int field_178; int field_17c; int field_180; int unknown_184[1]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int field_1a4; int field_1a8; int field_1ac; int field_1b0; int field_1b4; int field_1b8; int field_1bc; int field_1c0; int field_1c4; int field_1c8; int field_1cc; int field_1d0; int field_1d4; int field_1d8; int field_1dc; int field_1e0; int field_1e4; int field_1e8; int field_1ec; int unknown_1f0[8]; int field_210; int field_214; int field_218; int field_21c; int field_220; int field_224; int field_228; int field_22c; int field_230; char unknown_234; char unknown_235; char field_236; char unknown_237; int field_238; };
extern char DAT_004e4180[];
extern char DAT_004e4540[];
struct P3_0;
struct P3 {
    int w[3];
    P3(const P3&);
    ~P3();
    __forceinline P3(int a) { w[0] = a; }
    __forceinline P3(P3_0 *, int me) {
        *(float *)(me + 404) = 1.0f;
        *(char *)(me + 104) = 1;
        *(int *)(me + 296) = 0;
        *(int *)((int)this) = 0;
        *(float *)((int)this + 4) = -1.0f;
        *(int *)((int)this + 8) = 0;
    }
};
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(Class_00446b90* a1) {
        ((Class_00440f50*)((int)this))->sub_0049cbe0(a1);
    }
    ~T0() {
        ((Class_00440f50*)((int)this))->field_0 = (int)DAT_004e4180;
        ((Class_00440f50*)((int)this))->field_24 = (Class_004228f0*)DAT_004e4540;
        ((Class_0043f180*)((int)this))->sub_0049d510();
    }
};

struct C_0049ead0 : T0 {
    virtual void slot_0();
    C_0049ead0(Class_00446b90* a1);
};

C_0049ead0::C_0049ead0(Class_00446b90* a1) : T0(a1)
{
    int* i2;
    int* i3;
    int* i4;
    int* i5;
    int* i6;
    ((Class_0049ead0*)((int)this))->field_24 = (Class_004228f0*)DAT_004e4540;
    ((Class_0042d0a0*)((int)this + 308))->sub_0042d2d0(0);
    ((Class_0049ead0*)((int)this))->field_178 = 0;
    ((Class_0049ead0*)((int)this))->field_17c = 0;
    ((Class_0049ead0*)((int)this))->field_180 = 0;
    ((Class_0049ead0*)((int)this))->field_188 = 0;
    ((Class_0049ead0*)((int)this))->field_18c = 0;
    ((Class_0049ead0*)((int)this))->field_190 = 0;
    ((Class_0049ead0*)((int)this))->field_198 = 0;
    ((Class_0049ead0*)((int)this))->field_19c = 0;
    ((Class_0049ead0*)((int)this))->field_1a0 = 0;
    ((Class_0049ead0*)((int)this))->field_1a4 = 0;
    ((Class_0049ead0*)((int)this))->field_1a8 = 0;
    ((Class_0049ead0*)((int)this))->field_1ac = 0;
    ((Class_0049ead0*)((int)this))->field_1b0 = 0;
    i2 = (int*)((int)this + 436);
    *i2 = 0;
    ((Class_0049ead0*)((int)this))->field_1b8 = 0;
    i3 = (int*)((int)this + 404);
    *i3 = 0;
    ((Class_0049ead0*)((int)this))->field_1bc = 0;
    ((Class_0049ead0*)((int)this))->field_1c0 = 0;
    ((Class_0049ead0*)((int)this))->field_1c4 = 0;
    ((Class_0049ead0*)((int)this))->field_1cc = 0;
    ((Class_0049ead0*)((int)this))->field_1d0 = 0;
    ((Class_0049ead0*)((int)this))->field_1d4 = 0;
    ((Class_0049ead0*)((int)this))->field_1d8 = 0;
    ((Class_0049ead0*)((int)this))->field_1dc = 0;
    ((Class_0049ead0*)((int)this))->field_1e0 = 0;
    ((Class_0049ead0*)((int)this))->field_1e4 = 0;
    i4 = (int*)((int)this + 488);
    *i4 = 0;
    ((Class_0049ead0*)((int)this))->field_1ec = 0;
    ((Class_0049ead0*)((int)this))->field_1c8 = 0;
    ((Class_0049ead0*)((int)this))->field_210 = 0;
    ((Class_0049ead0*)((int)this))->field_214 = 0;
    ((Class_0049ead0*)((int)this))->field_218 = 0;
    ((Class_0049ead0*)((int)this))->field_21c = 0;
    ((Class_0049ead0*)((int)this))->field_220 = 0;
    ((Class_0049ead0*)((int)this))->field_224 = 0;
    i5 = (int*)((int)this + 552);
    *i5 = 0;
    ((Class_0049ead0*)((int)this))->field_22c = 0;
    i6 = (int*)((int)this + 560);
    *i6 = 0;
    ((Class_0042d350*)((int)this + 36))->sub_00495af0(P3((P3_0 *)0, (int)this));
    ((Class_0049ead0*)((int)this))->field_236 = 0;
    ((Class_0049ead0*)((int)this))->field_238 = 0;
}
