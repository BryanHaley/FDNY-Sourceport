struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d280;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0046bad0;
struct Data_0046bad0_2;
struct Data_004a0d60_3;
struct Data_00502afc;
struct K12;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0046ba60 { int field_0; int field_4; int field_8; int unknown_c[3]; float field_18; int unknown_1c[2]; int field_24; int unknown_28[4]; int field_38; int field_3c; float field_40; int unknown_44[6]; int field_5c; char field_60; char unknown_61; char unknown_62; char unknown_63; float field_64; float field_68; void sub_0046bc10(float a1, int a2, int a3, int a4, float* a5, int a6); };
struct Data_0046bad0 { float field_0; int unknown_4[6]; float field_1c; };
struct Data_0046bad0_2 { float field_0; int unknown_4[6]; float field_1c; };
struct Data_00502afc { Class_0042c240* field_0; };
struct Local_0046bc10_1 { float field_0; float field_4; float field_8; };
struct C_0046bad0 { void sub_0046bad0(Data_0046bad0*, Data_0046bad0_2*, float, int, int, float*); };
struct S12 { int w[3]; };
extern char DAT_00502afc[];
K12 sub_0042d050(int, int);
K12 sub_00446390(int, float);
K12 sub_00447710(int, int);
int sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int sub_00446390(Class_0042d280*, int, float);
int sub_00447710(Class_0042d280*, float, int);
struct K12 { int w[3]; K12(); };

void Class_0046ba60::sub_0046bc10(float a1, int a2, int a3, int a4, float* a5, int a6)
{
    Class_0042d280_c o0;
    Local_0046bc10_1 o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    double f9;
    float f12;
    float f13;
    float f15;
    int i16;
    int i17;
    int i18;
    int i19;
    int i20;
    Data_0046bad0* i21;
    int i22;
    int i23;
    int i24;
    Data_0046bad0_2* i25;
    int i26;
    int i27;
    int i28;
    int i29;
    float f30;
    Class_0042d280* i31;
    float f36;
    float f37;
    float f38;
    float f39;
    f9 = (double)((int)((Data_00502afc*)DAT_00502afc)->field_0) * 0.001;
    f12 = a1 * this->field_18;
    o0.field_0 = 0.0f;
    o0.field_4 = 0.0f;
    f13 = (float)(f9 - f12);
    o0.field_8 = 0.0f;
    o1.field_0 = 0.0f;
    o1.field_4 = 0.0f;
    o1.field_8 = 0.0f;
    if ((char)a6 != 0 && this->field_60 != 0) {
        *(S12 *)((int)&o0) = *(S12 *)((int)this + 80);
        *(S12 *)((int)&o1) = *(S12 *)((int)this + 68);
        *(int *)&*a5 = this->field_5c;
        f15 = this->field_40 - f13;
    L46be1f:;
        f30 = f15 * this->field_64;
        i31 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o2, (Class_0042d280*)sub_00446390((Class_0042d280*)&o3, (int)this, f15), (Class_0042d280*)&o0);
        *(S12 *)a4 = *(S12 *)((int)i31);
        if (a1 < 0.001) {
            *(S12 *)a2 = *(S12 *)((int)this + 12);
        } else {
            *(S12 *)a2 = *(S12 *)((int)&sub_0042d050((int)&sub_0042d050((int)&sub_00446390((int)&sub_00446390(sub_00447710((Class_0042d280*)&o2, 0.5f, (int)this), f15), f15), sub_00446390((Class_0042d280*)&o3, (int)&o0, f15)), (int)&o1));
        }
        f36 = o0.field_4;
        *(int *)&o2.field_0 = this->field_0;
        f37 = f36 - 500.0f;
        *(int *)&o2.field_4 = this->field_4;
        *(int *)&o2.field_8 = this->field_8;
        *(int *)&o3.field_0 = *(int *)&o0.field_0;
        f38 = f37;
        *(int *)&o3.field_4 = *(int *)&o0.field_4;
        *(int *)&o3.field_8 = *(int *)&o0.field_8;
        o3.field_4 = f38;
        f39 = o2.field_4;
        o2.field_4 = f39 + f39;
        *(S12 *)a3 = *(S12 *)((int)&sub_0042d050(sub_0042d050((Class_0042d280*)&o0, (Class_0042d280*)((int)&sub_00446390((int)&sub_00446390((int)&sub_00447710(0x3f000000, (int)&o2), f30), f30)), (Class_0042d280*)((int)&sub_00446390((int)&o3, f30))), (int)&o1));
    } else {
        i16 = this->field_3c;
        i25 = 0;
        i19 = 0;
        i26 = 0;
        i25 = 0;
        if (i16 > 0) {
            for (;;) {
                i17 = this->field_38;
                if (i17 < 0) {
                    break;
                }
                i18 = this->field_24;
                if (i18 == 0 || i17 >= i18) {
                    break;
                }
                i20 = (i17 + i19) % i18;
                if (i20 >= i16) {
                    break;
                }
                ((Class_0040cdd0*)((int)this + 32))->sub_0048d490(i20);
                i21 = (Data_0046bad0*)(*(int *)(*(int *)((int)this + 32) + i20 * 4));
                if ((int)i21 == 0) {
                    break;
                }
                i22 = this->field_38;
                if (i22 >= 0) {
                    i23 = this->field_24;
                    if (i23 != 0 && i22 < i23) {
                        i24 = (i22 + 1 + i19) % i23;
                        if (i24 < this->field_3c) {
                            ((Class_0040cdd0*)((int)this + 32))->sub_0048d490(i24);
                            i25 = (Data_0046bad0_2*)(*(int *)(*(int *)((int)this + 32) + i24 * 4));
                            if ((int)i25 != 0) {
                                if (!(i21->field_0 <= f13) || !(i25->field_0 >= f13)) {
                                    i16 = this->field_3c;
                                    i19 = i26 + 1;
                                    if (i19 < i16) {
                                        i26 = i19;
                                        continue;
                                    }
                                }
                            L46bdeb:;
                                if ((int)i25 != 0) {
                                L46bdf5:;
                                    ((C_0046bad0 *)((int)this))->sub_0046bad0(i21, i25, f13, (int)&o0, (int)&o1, a5);
                                    f15 = a1 * this->field_18;
                                    goto L46be1f;
                                }
                            }
                        }
                    }
                }
                i25 = (Data_0046bad0_2*)i21;
                goto L46bdf5;
            }
        }
        i27 = this->field_38;
        if (i27 >= 0) {
            i28 = this->field_24;
            if (i28 != 0 && i27 < i28) {
                i29 = i27 % i28;
                if (i29 < this->field_3c) {
                    ((Class_0040cdd0*)((int)this + 32))->sub_0048d490(i29);
                    i21 = (Data_0046bad0*)(*(int *)(*(int *)((int)this + 32) + i29 * 4));
                    if ((int)i21 != 0) {
                        goto L46bdeb;
                    }
                }
            }
        }
    }
}
