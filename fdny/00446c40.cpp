struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0043f180;
struct Class_00440f50;
struct Class_00446bf0;
struct Class_00483670;
struct Class_0049d140;
struct Data_00000000_427;
struct Data_00000000_535;
struct Data_00000000_987;
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; int sub_0049d510(); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_427* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_535* field_150; int unknown_154[4]; char field_164; char field_165; void sub_0049cbe0(Class_0049d140*); };
struct Class_00446bf0 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; };
struct Class_00483670 { Class_0042c240* field_0; int unknown_4[16]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; Class_0042d350* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; void sub_00483b00(); };
struct Class_0049d140 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; void sub_0049d140(int*); };
struct Local_00446c40_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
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

struct C_00446c40 : T0 {
    virtual void slot_0();
    C_00446c40(Class_0049d140* a1);
};

C_00446c40::C_00446c40(Class_0049d140* a1) : T0(a1)
{
    Local_00446c40_0 o0;
    ((Class_00446bf0*)((int)this))->field_24 = (int)DAT_004e4540;
    ((Class_00483670*)((int)this + 304))->sub_00483b00();
    a1->sub_0049d140((int*)((int)this + 296));
    o0.field_0 = 0.0f;
    o0.field_4 = 0.0f;
    o0.field_8 = 0.0f;
    *(S12 *)((int)this + 76) = *(S12 *)((int)&o0);
    ((Class_00446bf0*)((int)this))->field_18 = 5;
}
