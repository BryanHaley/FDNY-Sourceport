struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_004463f0;
struct Class_004682a0;
struct Class_0048dbe0;
struct Data_00000000_615;
struct Data_00401040;
struct Data_0040cdf0;
struct Data_0044c840;
struct Data_0044f210;
struct Data_00468680;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_615* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_00465a20 { int unknown_0[1]; int field_4; int unknown_8[1]; int field_c; int unknown_10[4]; int field_20; char field_24; void sub_00465a20(); };
struct Class_004682a0 { int unknown_0[10]; Data_00401040* field_28; char* field_2c; char* field_30; Data_00401040* field_34; char* field_38; char* field_3c; Data_00401040* field_40; char* field_44; char* field_48; float field_4c; int field_50; float field_54; int unknown_58[4]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int unknown_80[13]; Class_004463f0* field_b4; Class_004463f0* field_b8; Class_004463f0* field_bc; int unknown_c0[12]; int field_f0; int unknown_f4[1]; int field_f8; int field_fc; int field_100; int field_104; int unknown_108[6]; int field_120; int field_124; int field_128; int field_12c; int unknown_130[1]; int field_134; int unknown_138[15]; int field_174; int unknown_178[3]; int field_184; int field_188; int unknown_18c[27]; int field_1f8; int unknown_1fc[1]; int field_200; int field_204; int unknown_208[13]; int field_23c; int unknown_240[3]; char unknown_24c; char field_24d; char unknown_24e; char unknown_24f; float field_250; float field_254; float field_258; char field_25c; char field_25d; char unknown_25e; char unknown_25f; int unknown_260[18]; Data_00468680* field_2a8; void sub_004682a0(); void sub_00468850(); };
struct Data_00000000_615 { int unknown_0[3]; char unknown_c; char field_d; char field_e; };
struct Data_0040cdf0 { Class_0041ff40* field_0; int unknown_4[3]; Class_0041ff40* field_10; };
float sub_00498b30(float, float);

void Class_00465a20::sub_00465a20()
{
    int i0;
    Class_0040cdd0* i1;
    int i2;
    int i3;
    int i5;
    int i6;
    Class_0040cdd0* i7;
    int i8;
    int i9;
    i0 = this->field_4;
    if (i0 != -1) {
        i1 = (Class_0040cdd0*)((int)this + 8);
        i1->sub_0048d490(i0);
        if (((Data_0040cdf0*)((int)i1->field_0 + i0 * 4))->field_0->field_2a8->field_d == 0) {
            i2 = this->field_4;
            i1->sub_0048d490(i2);
            ((Data_0040cdf0*)((int)i1->field_0 + i2 * 4))->field_0->field_2a8->field_e = 0;
        } else {
            return;
        }
    }
    i3 = this->field_c;
    this->field_4 = this->field_4 + 1;
    if (this->field_4 >= i3) {
        i5 = this->field_20;
        this->field_4 = 0;
        this->field_20 = i5 - 1;
    }
    if (this->field_20 > 0) {
        i6 = this->field_4;
        i7 = (Class_0040cdd0*)((int)this + 8);
        i7->sub_0048d490(i6);
        ((Data_0040cdf0*)((int)i7->field_0 + i6 * 4))->field_0->field_2a8->field_e = 1;
        i8 = this->field_4;
        i7->sub_0048d490(i8);
        ((Class_004682a0*)((int)((Data_0040cdf0*)((int)i7->field_0 + i8 * 4))->field_0))->sub_00468850();
        if (this->field_24 == 0 && sub_00498b30(0.0f, 1.0f) > 0.4) {
            i9 = this->field_4;
            i7->sub_0048d490(i9);
            ((Class_004682a0*)((int)((Data_0040cdf0*)((int)i7->field_0 + i9 * 4))->field_0))->sub_004682a0();
            this->field_24 = 1;
            return;
        }
        this->field_24 = 0;
    }
}
