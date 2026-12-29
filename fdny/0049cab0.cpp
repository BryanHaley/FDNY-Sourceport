struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0043f180;
struct Class_00440f50;
struct Data_00000000_427;
struct Data_00000000_535;
struct Data_00000000_987;
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; int sub_0049d510(); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_427* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_535* field_150; int unknown_154[4]; char field_164; char field_165; };
extern char DAT_004e4540[];

struct C_0049cab0 {
    virtual void sub_0049cd60();
    ~C_0049cab0();
};

C_0049cab0::~C_0049cab0()
{
    ((Class_00440f50*)((int)this))->field_24 = (int)DAT_004e4540;
    ((Class_0043f180*)((int)this))->sub_0049d510();
}
