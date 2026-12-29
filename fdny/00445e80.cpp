struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_004373f0;
struct Class_004463f0;
struct Class_00458d70;
struct Class_0048dbe0;
struct Class_00491bd0;
struct Data_00000000_613;
struct Data_0044ae80;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_004985b0(); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1240(); };
struct Class_00444c20 { int field_0; int unknown_4[16]; char field_44; char field_45; char unknown_46; char unknown_47; float field_48; void sub_00444c20(); };
void __stdcall sub_004b95c2(int, int, int, int);
void sub_0043f660(...);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[18];
    ~T0() { ((Class_00444c20 *)this)->sub_00444c20(); }
};
struct T1 {
    int w[65];
    ~T1() { ((Class_0042d0a0 *)this)->sub_004985b0(); }
};
struct T2 {
    int w[1];
    ~T2() { ((Class_004373f0 *)this)->sub_004a1240(); }
};

struct C_00445e80 : T0 {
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
    ~C_00445e80();
};

C_00445e80::~C_00445e80()
{
    sub_004b95c2((int)this + 376, 16, 32, (int)sub_0043f660);
}
