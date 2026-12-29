struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_0043f180;
struct Class_00440f50;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00464640;
struct Class_00491bd0;
struct Class_0049d140;
struct Data_00000000_427;
struct Data_00000000_535;
struct Data_00000000_987;
struct Data_0044ae80;
struct Local_00464660_1;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d2d0(Class_0042d0a0*); };
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; int sub_0049d510(); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_427* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_535* field_150; int unknown_154[4]; char field_164; char field_165; void sub_0049cbe0(Class_0049d140*); };
struct Class_00464640 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; int unknown_28[83]; int field_174; int field_178; int field_17c; };
struct Class_0049d140 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; void sub_0049d140(int*); };
struct Local_00464660_1 { int field_0; int field_4; int field_8; };
extern char DAT_004e4180[];
extern char DAT_004e4540[];
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(Class_0049d140* a1) {
        ((Class_00440f50*)((int)this))->sub_0049cbe0(a1);
    }
    ~T0() {
        ((Class_00440f50*)((int)this))->field_0 = (int)DAT_004e4180;
        ((Class_00440f50*)((int)this))->field_24 = (int)DAT_004e4540;
        ((Class_0043f180*)((int)this))->sub_0049d510();
    }
};

struct C_00464660 : T0 {
    virtual void slot_0();
    C_00464660(Class_0049d140* a1);
};

C_00464660::C_00464660(Class_0049d140* a1) : T0(a1)
{
    Local_00464660_1* i1;
    ((Class_00464640*)((int)this))->field_24 = (int)DAT_004e4540;
    ((Class_0042d0a0*)((int)this + 304))->sub_0042d2d0(0);
    ((Class_00464640*)((int)this))->field_174 = 0;
    ((Class_00464640*)((int)this))->field_178 = 0;
    ((Class_00464640*)((int)this))->field_17c = 0;
    a1->sub_0049d140((int*)((int)this + 296));
    i1 = (Local_00464660_1*)((int)this + 76);
    i1->field_0 = 0;
    i1->field_4 = 0;
    i1->field_8 = 0;
    ((Class_00464640*)((int)this))->field_18 = 5;
}
