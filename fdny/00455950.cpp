struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_004463f0;
struct Class_0044b9b0;
struct Class_0044ba20;
struct Class_0045fe60;
struct Class_0048dbe0;
struct Data_00000000_613;
struct Data_0044c840;
struct Data_0048c120;
struct Data_0048c120_2;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a13a0(); };
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; float field_180; int unknown_184[41]; float field_228; float field_22c; void sub_0047ddc0(); void sub_0047de60(); };
struct Class_0044ba20 { Class_0042c240* field_0; int unknown_4[49]; Data_0048c120* field_c8; int unknown_cc[8]; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; void sub_0048c120(); void sub_0048c1d0(); };
struct T0 {
    int w[65];
    __forceinline T0() {
        ((Class_0044ba20*)((int)this))->sub_0048c120();
    }
    ~T0() { ((Class_0044ba20 *)this)->sub_0048c1d0(); }
};
struct T1 {
    int w[73];
    __forceinline T1() {
        ((Class_0044b9b0*)((int)this))->sub_0047ddc0();
    }
    ~T1() { ((Class_0044b9b0 *)this)->sub_0047de60(); }
};
struct T2 {
    int w[73];
    __forceinline T2() {
        ((Class_0044b9b0*)((int)this))->sub_0047ddc0();
    }
    ~T2() { ((Class_0044b9b0 *)this)->sub_0047de60(); }
};
struct T3 {
    int w[1];
    __forceinline T3() {
        ((Class_0044b9b0*)((int)this))->sub_0047ddc0();
    }
    ~T3() { ((Class_0044b9b0 *)this)->sub_0047de60(); }
};

struct C_00455950 {
    T0 m0;
    T1 m1;
    T2 m2;
    T3 m3;
    C_00455950();
};

C_00455950::C_00455950()
{
    ((Class_004373f0*)((int)this + 1136))->sub_004a13a0();
}
