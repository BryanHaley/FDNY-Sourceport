struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_004463f0;
struct Class_0045fe60;
struct Data_0043d6a0_8;
struct Data_0045fa90;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; int sub_0047f1d0(); void sub_0047f850(Class_004011c0*, int); };
struct Class_0045fe60 { int field_0; int unknown_4[2]; Class_004011c0* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; Class_0042c240* field_14; int field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; char field_30; int sub_0047da20(); };
extern char DAT_004dfc30[];
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(Class_004011c0* a1) {
        ((Class_004463f0*)((int)this))->sub_0047f850(a1, 0);
    }
    ~T0() {
        ((Class_0045fe60*)((int)this))->sub_0047da20();
    }
};

struct C_004463f0 : T0 {
    virtual void slot_0();
    virtual void sub_00480540();
    virtual void sub_0047fea0();
    virtual void sub_0043f660();
    virtual void sub_00474ec0();
    virtual void slot_5();
    virtual void slot_6();
    virtual void sub_00480560();
    virtual void slot_8();
    virtual void slot_9();
    virtual void slot_10();
    virtual void slot_11();
    virtual void slot_12();
    C_004463f0(Class_004011c0* a1);
};

C_004463f0::C_004463f0(Class_004011c0* a1) : T0(a1)
{
    int o0[3];
    ((Class_004463f0*)((int)this))->field_34 = (Class_0042c240*)DAT_004dfc30;
    *(float *)&((Class_004463f0*)((int)this))->field_168 = 0.0f;
    ((Class_0042d280*)((Class_004463f0*)((int)this))->sub_0047f1d0())->sub_0042d280((int)o0, 0, 0, 0);
}
