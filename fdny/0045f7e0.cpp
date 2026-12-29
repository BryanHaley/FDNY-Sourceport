struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_004463f0;
struct Class_00458d70;
struct Class_0045f750;
struct Class_0046f930;
struct Class_00483670;
struct Class_00491bd0;
struct Class_00498470;
struct Data_00000000_425;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_004985b0(); };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_425* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043f0b0(); };
struct Class_0045f750 { int field_0; int unknown_4[120]; int field_1e4; int field_1e8; int field_1ec; int field_1f0; int field_1f4; int field_1f8; };
struct Class_0046f930 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; char field_20; char unknown_21; char unknown_22; char unknown_23; Class_0042c240* field_24; int unknown_28[2]; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int unknown_48[1]; int field_4c; void sub_0046f930(); };
struct Class_00483670 { Class_0042c240* field_0; int unknown_4[16]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; Class_0042d350* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; void sub_00483b00(); };
struct Class_00498470 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int unknown_44[4]; int field_54; int field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00498470(); };
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[21];
    __forceinline T0() {
        ((Class_0046f930*)((int)this))->sub_0046f930();
    }
    ~T0() { ((Class_0043f0b0 *)this)->sub_0043f0b0(); }
};
struct T1 {
    int w[1];
    __forceinline T1() {
        ((Class_00498470*)((int)this))->sub_00498470();
    }
    ~T1() { ((Class_0042d0a0 *)this)->sub_004985b0(); }
};

struct C_0045f7e0 : T0 {
    virtual void slot_0();
    virtual void sub_0043c3c0();
    virtual void sub_004b9323();
    virtual void slot_3();
    virtual void slot_4();
    virtual void sub_0043f660();
    virtual void slot_6();
    virtual void slot_7();
    virtual void slot_8();
    T1 m1;
    C_0045f7e0();
};

C_0045f7e0::C_0045f7e0()
{
    ((Class_00483670*)((int)this + 348))->sub_00483b00();
    ((Class_0045f750*)((int)this))->field_1e4 = 0;
    ((Class_0045f750*)((int)this))->field_1e8 = 0;
    ((Class_0045f750*)((int)this))->field_1ec = 0;
    ((Class_0045f750*)((int)this))->field_1f0 = 0;
    ((Class_0045f750*)((int)this))->field_1f4 = 0;
    ((Class_0045f750*)((int)this))->field_1f8 = 0;
}
