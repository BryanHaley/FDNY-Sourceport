struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d280_c;
struct Class_004373f0;
struct Class_00459be0;
struct Class_0048dbe0;
struct Data_00000000_625;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d3f0(Class_004373f0* a1, Class_004373f0* a2, float a3); void sub_0048d490(int); int sub_0048d570(int a1); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct S12 { int w[3]; };
int of_sub_0042d050_0048d3f0(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int of_sub_0043b2d0_0048d3f0(Class_0042d280*, Class_00459be0*, Class_0042d280*);
int of_sub_00446390_0048d3f0(Class_0042d280*, int, float);
__declspec(noinline) void Class_0040cdd0::sub_0048d3f0(Class_004373f0* a1, Class_004373f0* a2, float a3)
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Class_0042d280_c o2;
    float f5;
    float f7;
    Class_0042d280* i8;
    Class_0042d280* i9;
    if ((int)a1 != 0 && (int)a2 != 0) {
        f5 = *(float *)&a2->field_0 - *(float *)&a1->field_0;
        f7 = 0.0f;
        if (f5 > 1e-7) {
            f7 = (a3 - *(float *)&a1->field_0) / f5;
        }
        i8 = (Class_0042d280*)((int)a1 + 4);
        *(float *)&this->field_28 = a3;
        i9 = (Class_0042d280*)of_sub_0042d050_0048d3f0((Class_0042d280*)&o2, i8, (Class_0042d280*)of_sub_00446390_0048d3f0((Class_0042d280*)&o1, of_sub_0043b2d0_0048d3f0((Class_0042d280*)&o0, (Class_00459be0*)((int)a2 + 4), i8), f7));
        *(S12 *)((int)this + 44) = *(S12 *)((int)i9);
    }
}


int Class_0040cdd0::sub_0048d570(int a1)
{
    float f1;
    int i2;
    int i3;
    int i5;
    int i6;
    Class_004373f0* i7;
    int i8;
    int i9;
    int i10;
    int i12;
    int i13;
    int i14;
    int* i15;
    f1 = (float)((double)((unsigned int)a1) * 0.001);
    a1 = 0;
    i5 = 0;
    i2 = this->field_24;
    a1 = 0;
    if (i2 > 0) {
        do {
            i3 = this->field_20;
            if (i3 >= 0) {
                i9 = this->field_4;
                i15 = (int*)((int)this + 32);
                if (i9 != 0 && i3 < i9) {
                    i6 = (i3 + i5) % i9;
                    if (i6 < i2) {
                        sub_0048d490(i6);
                        i7 = ((Class_00423bd0*)((int)this->field_0 + i6 * 4))->field_0;
                        if ((int)i7 != 0) {
                            i8 = *i15;
                            if (i8 >= 0) {
                                i9 = this->field_4;
                                if (i9 != 0 && i8 < i9) {
                                    i10 = (i8 + 1 + i5) % i9;
                                    if (i10 < this->field_24) {
                                        sub_0048d490(i10);
                                        a1 = (int)((Class_00423bd0*)((int)this->field_0 + i10 * 4))->field_0;
                                        if (a1 != 0) {
                                            if (*(float *)&i7->field_0 <= f1 && *(float *)a1 >= f1) {
                                                break;
                                            }
                                        } else {
                                            goto L48d64b;
                                        }
                                    } else {
                                        goto L48d64b;
                                    }
                                } else {
                                    goto L48d64b;
                                }
                            } else {
                            L48d64b:;
                                a1 = (int)i7;
                                sub_0048d3f0(i7, (Class_004373f0*)a1, f1);
                                return (int)this + 40;
                            }
                        } else {
                            goto L48d66c;
                        }
                    } else {
                        goto L48d66c;
                    }
                } else {
                    goto L48d66c;
                }
            } else {
                goto L48d66c;
            }
            i2 = this->field_24;
            i5 = i5 + 1;
        } while (i5 < i2);
    L48d643:;
        if (a1 == 0) {
            goto L48d64b;
        }
        sub_0048d3f0(i7, (Class_004373f0*)a1, f1);
        return (int)this + 40;
    }
L48d66c:;
    i12 = this->field_20;
    if (i12 >= 0) {
        i13 = this->field_4;
        if (i13 != 0 && i12 < i13) {
            i14 = i12 % i13;
            if (i14 < this->field_24) {
                sub_0048d490(i14);
                i7 = ((Class_00423bd0*)((int)this->field_0 + i14 * 4))->field_0;
                if ((int)i7 != 0) {
                    goto L48d643;
                }
            }
        }
    }
    return 0;
}
