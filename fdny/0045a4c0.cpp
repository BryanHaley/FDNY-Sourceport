struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_0048dbe0;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Data_00000000_615;
struct Data_0040cdf0;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_615* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_0042d0a0_44 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_004228f0* field_28; char* field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; };
struct Class_0042d350 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_0042d350(Class_0042d0a0*); void sub_00496c30(float); };
struct Class_0045a4c0 { int unknown_0[129]; int field_204; char sub_0045a4c0(int a1); };
struct Data_0040cdf0 { Class_0041ff40* field_0; int unknown_4[3]; Class_0041ff40* field_10; };
struct S12 { int w[3]; };

char Class_0045a4c0::sub_0045a4c0(int a1)
{
    Class_0042d0a0_44 o0;
    Class_0042d350* i2;
    Class_0040cdd0* i3;
    Class_0041ff40* i4;
    int i6;
    if (a1 >= 0 && a1 < this->field_204) {
        i2 = (Class_0042d350*)((int)this + 36);
        i2->sub_0042d350((Class_0042d0a0*)&o0);
        i3 = (Class_0040cdd0*)((int)this + 512);
        i3->sub_0048d490(a1);
        i4 = ((Data_0040cdf0*)((int)i3->field_0 + a1 * 4))->field_0;
        i6 = (int)this + 76;
        *(S12 *)i6 = *(S12 *)((int)i4);
        i3->sub_0048d490(a1);
        i2->sub_00496c30(*(float *)&((Data_0040cdf0*)((int)i3->field_0 + a1 * 4))->field_0->field_c * 30.0f + 180.0f);
        return 1;
    }
    return 0;
}
