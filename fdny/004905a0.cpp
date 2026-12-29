struct Class_00490510;
struct Data_00490510;
struct Data_00490510_2;
struct Local_004905a0_13;
struct Local_004905a0_16;
struct Local_004905a0_37;
struct Local_004905a0_58;
struct Local_004905a0_67;
struct Local_004905a0_76;
struct Local_004905a0_78;
struct Local_004905a0_85;
struct Class_00490510 { char field_0; char field_1; char unknown_2; char unknown_3; Data_00490510* field_4; int field_8; int field_c; Data_00490510_2* field_10; int field_14; int field_18; float field_1c; char field_20; void sub_004905a0(); };
struct Data_00490510 { float field_0; float field_4; float field_8; int field_c; };
struct Data_00490510_2 { float field_0; float field_4; float field_8; int field_c; };
struct Local_004905a0_13 { float field_0; float field_4; float field_8; };
struct Local_004905a0_16 { float field_0; float field_4; float field_8; };
struct Local_004905a0_37 { float field_0; float field_4; float field_8; float field_c; };
struct Local_004905a0_58 { float field_0; float field_4; };
struct Local_004905a0_67 { float field_0; float field_4; float field_8; };
struct Local_004905a0_76 { int unknown_0[1]; int field_4; int field_8; int field_c; };
struct Local_004905a0_78 { int unknown_0[1]; int field_4; int field_8; int field_c; };
struct Local_004905a0_85 { int field_0; int unknown_4[1]; int field_8; int field_c; int unknown_10[3]; char field_1c; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct S16 { int w[4]; };
struct H0 {
    __forceinline int then(Class_00490510* i4) {
    Data_00490510* i66;
    Local_004905a0_67* i67;
    int i68;
    int i69;
    float f70;
    float f71;
    float f72;
        i66 = i4->field_4;
        i67 = (Local_004905a0_67*)(i4->field_14 * 16 - 16 + (int)i4->field_10);
        i68 = i4->field_c * 32;
        i69 = i68 + (int)i66;
        f70 = *(float *)(i68 - 24 + (int)i66) - i67->field_8;
        f71 = *(float *)(i69 - 28) - i67->field_4;
        f72 = *(float *)(i69 - 32) - i67->field_0;
        *(float *)(i69 - 20) = (float)(sqrt(f70 * f70 + (f71 * f71 + f72 * f72)) + *(float *)(i69 - 20));
        return (int)this;
    }
};
struct H1 {
    __forceinline int then(Class_00490510* i4, Data_00490510* i73) {
    Data_00490510_2* i74;
    int* i75;
    Local_004905a0_76* i76;
    Local_004905a0_78* i78;
    Data_00490510* i79;
    int i81;
    int* i82;
        i74 = i4->field_10;
        i81 = i4->field_c;
        i75 = (int*)(i81 * 32);
        i75 = (int*)((int)i75 - 32 + (int)i73);
        i76 = (Local_004905a0_76*)i75;
        i82 = (int*)(i4->field_14 * 16);
        i82 = (int*)((int)i82 + (int)i74);
        i78 = (Local_004905a0_78*)i82;
        *i82 = *i75;
        i78->field_4 = i76->field_4;
        i78->field_8 = i76->field_8;
        i78->field_c = i76->field_c;
        i79 = i4->field_4;
        i4->field_18 = *(int *)(i4->field_c * 32 - 20 + (int)i79);
        i79->field_c = 0;
        return (int)this;
    }
};
struct H2 {
    __forceinline int then(Local_004905a0_85* i85) {
        *(int *)(i85->field_0 + 12) = 0;
        *(int *)(i85->field_c + 12) = 0;
        return (int)this;
    }
};

void Class_00490510::sub_004905a0()
{
    char c0;
    int i1;
    int i2;
    Class_00490510* i4;
    int i6;
    Data_00490510* i7;
    int i8;
    int i9;
    Data_00490510* i10;
    int i11;
    int i12;
    Local_004905a0_13* i13;
    int i14;
    int i15;
    Local_004905a0_16* i16;
    int i17;
    float f18;
    float f19;
    float f20;
    float f21;
    float f22;
    int i23;
    float f24;
    int i25;
    int i26;
    int i27;
    int i29;
    int i30;
    float f31;
    float f32;
    float f33;
    Data_00490510_2* i34;
    float f35;
    int i36;
    Local_004905a0_37* i37;
    float f38;
    float f39;
    float f40;
    int i41;
    float f42;
    float f43;
    float f44;
    float f45;
    float f46;
    float f47;
    float f48;
    float f49;
    float f50;
    float f51;
    float* i52;
    float f53;
    float f54;
    float f55;
    Data_00490510_2* i56;
    int i57;
    Local_004905a0_58* i58;
    float f59;
    float f60;
    float f61;
    Data_00490510* i62;
    Data_00490510* i63;
    Data_00490510* i65;
    Data_00490510* i73;
    int i80;
    char c83;
    int i84;
    Local_004905a0_85* i85;
    int* i86;
    Data_00490510* i87;
    char* i88;
    i85 = (Local_004905a0_85*)((int)this + 4);
    i86 = (int*)((int)this + 20);
    i88 = (char*)((int)i85 + -3);
    if (*i88 != 0) {
        i1 = *i86;
        c0 = i85->field_1c;
        *i88 = 0;
        c0 = c0 != 0;
        if (c0) {
            i2 = i1 / i85->field_8;
        } else {
            i2 = i1 / (i85->field_8 - 1);
        }
        ((H2 *)((int)this))->then(i85);
        i80 = i85->field_8;
        if (i85->field_1c == 0) {
            i80 = i80 - 1;
        }
        i4 = this;
        if (i80 > 0) {
            i4 = this;
            i6 = 0;
            i8 = -32;
            i17 = -32;
            i23 = 0;
            i27 = 0;
            i84 = 0;
            do {
                i87 = i4->field_4;
                if (i4->field_20 != 0) {
                    if (i6 - 1 < 0) {
                        i7 = (Data_00490510*)(i4->field_c * 32 - 32 + (int)i87);
                    } else {
                        i7 = (Data_00490510*)((int)i87 + i8);
                    }
                    i9 = i4->field_c;
                    if (i6 >= i9) {
                        do {
                            i6 = i6 - i9;
                        } while (i9 <= i6);
                    }
                    i10 = (Data_00490510*)((int)i87 + i6 * 32);
                    i11 = i6 + 1;
                    if (i11 >= i9) {
                        i12 = i4->field_c;
                        do {
                            i11 = i11 - i9;
                        } while (i11 >= i12);
                    }
                    i13 = (Local_004905a0_13*)(i11 * 32 + (int)i87);
                    i14 = i11 + 1;
                    if (i14 >= i9) {
                        i15 = i4->field_c;
                        do {
                            i14 = i14 - i9;
                        } while (i14 >= i15);
                    }
                    i16 = (Local_004905a0_16*)(i14 * 32 + (int)i87);
                } else {
                    i7 = i87;
                    if (i6 - 1 >= 0) {
                        i7 = (Data_00490510*)(i8 + (int)i87);
                    }
                    i9 = i4->field_c;
                    i10 = (Data_00490510*)(i8 + (int)i87 + 32);
                    i13 = (Local_004905a0_13*)(i8 + (64 + (int)i87));
                    if (i6 + 2 >= i9) {
                        i16 = (Local_004905a0_16*)i13;
                    } else {
                        i16 = (Local_004905a0_16*)(i17 + 96 + (int)i87);
                    }
                }
                f18 = (float)((i13->field_0 - i7->field_0) * 0.5);
                f19 = (float)((i13->field_4 - i7->field_4) * 0.5);
                f20 = (float)((i13->field_8 - i7->field_8) * 0.5);
                f21 = (float)((i16->field_0 - i10->field_0) * 0.5);
                f22 = (float)((i16->field_4 - i10->field_4) * 0.5);
                i6 = 1;
                i6 = i6 + i23;
                i25 = (i6 & (i6 >= i9) - 1) * 32;
                f24 = (float)((i16->field_8 - i10->field_8) * 0.5);
                *(int *)(i25 + 12 + (int)i87) = *(int *)(i17 + 44 + (int)i87);
                i26 = 0;
                if (i2 > 0) {
                    i29 = i27 - 1;
                    i30 = 0;
                    i41 = i84;
                    do {
                        if (i27 + i26 >= i4->field_14) {
                            break;
                        }
                        f31 = (float)i30 / (float)i2;
                        f32 = f31 * f31;
                        f33 = f32 * f31;
                        i36 = i29;
                        if (0 > i29) {
                            i36 = 0;
                        }
                        i34 = i4->field_10;
                        f35 = f21 * 0.0f;
                        i37 = (Local_004905a0_37*)(i36 * 16 + (int)i34);
                        f38 = i13->field_0 * 0.0f;
                        f39 = i10->field_0;
                        f40 = i13->field_0;
                        *(float *)((int)i34 + i41) = i10->field_0 + (f18 * 0.0f + f38 + f35) + ((i10->field_0 * 0.0f + f38 + f35 + f18) * f31 + ((i13->field_0 * 3.0f - i10->field_0 * 3.0f - (f18 + f18) - f21) * f32 + (f39 + f39 - (f40 + f40) + f21 + f18) * f33));
                        f42 = i13->field_4 * 0.0f;
                        f43 = f22 * 0.0f;
                        f44 = i10->field_4;
                        f45 = i13->field_4;
                        *(float *)((int)i34 + 4 + i41) = i10->field_4 + (f19 * 0.0f + f43 + f42) + ((i10->field_4 * 0.0f + f43 + f42 + f19) * f31 + ((f44 + f44 - (f45 + f45) + f22 + f19) * f33 + (i13->field_4 * 3.0f - i10->field_4 * 3.0f - (f19 + f19) - f22) * f32));
                        f46 = i13->field_8 * 0.0f;
                        f47 = f24 * 0.0f;
                        f48 = i10->field_8;
                        f49 = i13->field_8;
                        f50 = f20 * 0.0f + f47 + f46 + i10->field_8 + ((i10->field_8 * 0.0f + f47 + f46 + f20) * f31 + ((f48 + f48 - (f49 + f49) + f24 + f20) * f33 + (i13->field_8 * 3.0f - i10->field_8 * 3.0f - (f20 + f20) - f24) * f32));
                        *(float *)((int)i34 + 8 + i41) = f50;
                        f51 = f50 - i37->field_8;
                        i52 = (float*)(i25 + 12 + (int)i4->field_4);
                        f53 = *(float *)((int)i34 + 4 + i41) - i37->field_4;
                        f54 = *(float *)((int)i34 + i41) - i37->field_0;
                        f55 = (float)sqrt(f51 * f51 + (f53 * f53 + f54 * f54));
                        *i52 = f55 + *i52;
                        *(float *)((int)i34 + 12 + i41) = f55 + i37->field_c;
                        i29 = i29 + 1;
                        i41 = i41 + 16;
                        i26 = i30 + 1;
                        i4 = this;
                        i30 = i26;
                        i4 = this;
                    } while (i26 < i2);
                }
                i27 = i27 + i2;
                i84 = i84 + i2 * 16;
                i8 = i17 + 32;
                i17 = i8;
                i23 = i6;
            } while (i6 < i80);
        }
        c83 = i4->field_20;
        if (c83 != 0) {
            i56 = i4->field_10;
            i57 = i4->field_14 * 16;
            i58 = (Local_004905a0_58*)(i57 - 16 + (int)i56);
            f59 = *(float *)(i57 - 8 + (int)i56) - i56->field_8;
            f60 = i58->field_4 - i56->field_4;
            f61 = i58->field_0 - i56->field_0;
            i62 = i4->field_4;
            *(float *)&i62->field_c = (float)(sqrt(f59 * f59 + (f60 * f60 + f61 * f61)) + *(float *)&i62->field_c);
            i63 = i4->field_4;
            *(S16 *)(i4->field_14 * 16 + (int)i4->field_10) = *(S16 *)((int)i63);
            i65 = i4->field_4;
            i4->field_18 = i65->field_c;
            i65->field_c = 0;
            i4->field_0 = 1;
            return;
        }
        ((H0 *)((int)this))->then(i4);
        i73 = i4->field_4;
        ((H1 *)((int)this))->then(i4, i73);
        i4->field_0 = 1;
    }
}
