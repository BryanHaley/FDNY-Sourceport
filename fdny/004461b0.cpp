struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_004373f0;
struct Class_00444c20;
struct Class_004463f0;
struct Class_00458d70;
struct Class_0048dbe0;
struct Class_00491bd0;
struct Class_00498470;
struct Data_00000000_613;
struct Data_0044ae80;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_004985b0(); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1240(); void sub_004a13a0(); };
struct Class_00444c20 { int field_0; int unknown_4[16]; char field_44; char field_45; char unknown_46; char unknown_47; float field_48; void sub_00444c40(); };
struct Class_00498470 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int unknown_44[4]; int field_54; int field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00498470(); };
extern char DAT_004e13f0[];
void __stdcall sub_004b9674(int, int, int, int, int);
void sub_0043f660(...);
void sub_0044c060(...);
struct A_0044c060_0043f660 {
    int w[4];
    A_0044c060_0043f660();
    ~A_0044c060_0043f660();
};
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[18];
    __forceinline T0() {
        ((Class_00444c20*)((int)this))->sub_00444c40();
    }
    ~T0() {
        ((Class_00444c20*)((int)this))->field_0 = (int)DAT_004e13f0;
    }
};
struct T1 {
    int w[65];
    __forceinline T1() {
        ((Class_00498470*)((int)this))->sub_00498470();
    }
    ~T1() { ((Class_0042d0a0 *)this)->sub_004985b0(); }
};
struct T2 {
    int w[10];
    __forceinline T2() {
        ((Class_004373f0*)((int)this))->sub_004a13a0();
    }
    ~T2() { ((Class_004373f0 *)this)->sub_004a1240(); }
};

struct C_004461b0 : T0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_00445e00();
    virtual void sub_00445e20();
    virtual void sub_00445f00();
    virtual void sub_00446030();
    T1 m1;
    T2 m2;
    A_0044c060_0043f660 m3[32];
    C_004461b0();
};

C_004461b0::C_004461b0()
{
}
