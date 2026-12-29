struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_00445950;
struct Class_0045fe60;
struct Class_004683f0;
struct Class_0048dbe0;
struct Data_00000000_615;
struct Data_00000000_777;
struct Data_00000000_963;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_615* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1240(); };
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_963* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_004228f0* field_24; int unknown_28[73]; int field_14c; int unknown_150[29]; int field_1c4; int unknown_1c8[38]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d510(); };
struct Class_00445950 { int field_0; int unknown_4[3]; Data_00000000_777* field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; Class_004011c0* field_28; int field_2c; int field_30; int sub_00480350(); };
struct Class_0045fe60 { int field_0; int unknown_4[2]; Class_0040cdd0* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; Class_004228f0* field_14; Class_0041ff40* field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; char field_30; void sub_0047da20(); };
struct Class_004683f0 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; Class_004228f0* field_24; int unknown_28[15]; int field_64; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; Class_0045fe60* field_b4; Class_0045fe60* field_b8; Class_0045fe60* field_bc; };
extern char DAT_004dfc30[];
extern char DAT_004e2d88[];
void sub_004b7b63(int);
struct T0 {
    int w[48];
    ~T0() { ((Class_0043f180 *)this)->sub_0049d510(); }
};
struct T1 {
    int w[33];
    ~T1() {
        ((Class_00445950*)((int)this))->sub_00480350();
    }
};
struct T2 {
    int w[33];
    ~T2() {
        ((Class_00445950*)((int)this))->sub_00480350();
    }
};
struct T3 {
    int w[38];
    ~T3() {
        ((Class_00445950*)((int)this))->sub_00480350();
    }
};
struct T4 {
    int w[9];
    ~T4() { ((Class_0041ff40 *)this)->sub_004a1240(); }
};
struct T5 {
    int w[1];
    ~T5() { ((Class_0041ff40 *)this)->sub_004a1240(); }
};

struct C_00468750 {
    T0 m0;
    T1 m1;
    T2 m2;
    T3 m3;
    T4 m4;
    T5 m5;
    ~C_00468750();
};

C_00468750::~C_00468750()
{
    Class_0045fe60* i0;
    Class_0045fe60* i1;
    Class_0045fe60* i2;
    int* i3;
    ((Class_004683f0*)((int)this))->field_0 = (int)DAT_004e2d88;
    ((Class_004683f0*)((int)this))->field_24 = (Class_004228f0*)DAT_004dfc30;
    i3 = (int*)((int)this + 180);
    i0 = (Class_0045fe60*)(*i3);
    if ((int)i0 != 0) {
        i0->sub_0047da20();
        sub_004b7b63((int)i0);
    }
    i1 = ((Class_004683f0*)((int)this))->field_b8;
    if ((int)i1 != 0) {
        i1->sub_0047da20();
        sub_004b7b63((int)i1);
    }
    i2 = ((Class_004683f0*)((int)this))->field_bc;
    if ((int)i2 != 0) {
        i2->sub_0047da20();
        sub_004b7b63((int)i2);
    }
}
