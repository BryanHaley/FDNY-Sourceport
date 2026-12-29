struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_004448f0;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Class_00498470;
struct Data_00000000_963;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_004228f0* field_28; char* field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_004985b0(); };
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_963* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_004228f0* field_24; int unknown_28[73]; int field_14c; int unknown_150[29]; int field_1c4; int unknown_1c8[38]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d510(); };
struct Class_004448f0 { int field_0; int unknown_4[8]; Class_004228f0* field_24; int unknown_28[16]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; Class_00498470* field_d0; int unknown_d4[31]; Class_004228f0* field_150; char field_154; char unknown_155; char unknown_156; char unknown_157; int unknown_158[27]; int field_1c4; Class_0040cdd0* field_1c8; int unknown_1cc[1]; int field_1d0; int field_1d4; int unknown_1d8[1]; int field_1dc; int field_1e0; int field_1e4; int field_1e8; };
extern char DAT_004dfc30[];
extern char DAT_004e4338[];
void sub_004b7b63(int);
struct T0 {
    int w[1];
    ~T0() { ((Class_0043f180 *)this)->sub_0049d510(); }
};

struct C_0049d850 {
    T0 m0;
    ~C_0049d850();
};

C_0049d850::~C_0049d850()
{
    Class_0042d0a0* i0;
    int* i1;
    ((Class_004448f0*)((int)this))->field_0 = (int)DAT_004e4338;
    ((Class_004448f0*)((int)this))->field_24 = (Class_004228f0*)DAT_004dfc30;
    i1 = (int*)((int)this + 208);
    i0 = (Class_0042d0a0*)(*i1);
    if ((int)i0 != 0) {
        i0->sub_004985b0();
        sub_004b7b63((int)i0);
    }
}
