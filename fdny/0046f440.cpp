struct Class_0040cdd0;
struct Class_0041ae50;
struct Data_0041b3f0_8;
struct Data_0046f3d0;
struct Data_0047c930;
struct Data_00483c00;
struct Local_0046f440_16;
struct Local_0046f440_7;
struct Local_00471640_4;
struct Local_00471640_6;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00471640(int* a1); void sub_00432790(int*); int sub_0046f3d0(int); void sub_00471700(int*); void sub_00471730(int*); int sub_0047c930(Data_0041b3f0_8*, Data_0047c930*); void sub_00483c00(Data_00483c00*); int sub_0046f440(int* a1, Data_0041b3f0_8* a2); template<class A1> __forceinline void sub_00471640(A1 a1) { sub_00471640((int*)a1); }  };
struct Data_0041b3f0_8 { char field_0; char field_1; };
struct Data_0046f3d0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; int* field_c; };
struct Local_0046f440_16 { int unknown_0[1]; int field_4; int field_8; };
struct Local_0046f440_7 { int unknown_0[1]; int field_4; int field_8; };
struct Local_00471640_4 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_00471640_6 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
__declspec(noinline) void Class_0041ae50::sub_00471640(int* a1)
{
    char o0[1];
    int* i2;
    int i3;
    Local_00471640_4* i4;
    int i5;
    Local_00471640_6* i6;
    int i7;
    char* i8;
    char c9;
    int i10;
    char* i11;
    char c12;
    unsigned char* i13;
    char c14;
    int i15;
    int i16;
    i2 = a1;
    i3 = *i2;
    if (i3 != 0) {
        i4 = (Local_00471640_4*)(this->field_4 + i3);
    } else {
        i4 = 0;
    }
    i5 = i4->field_4;
    if (i5 != 0) {
        i6 = (Local_00471640_6*)(this->field_4 + i5);
    } else {
        i6 = 0;
    }
    i4->field_4 = i6->field_8;
    i6->field_8 = *i2;
    i7 = i4->field_8;
    if (i7 != 0) {
        i8 = (char*)(this->field_4 + i7);
        if ((int)i8 != 0) {
            c9 = *i8;
        } else {
            goto L471689;
        }
    } else {
    L471689:;
        c9 = -1;
    }
    i10 = i4->field_4;
    *(char *)((int)o0) = c9;
    if (i10 != 0) {
        i11 = (char*)(this->field_4 + i10);
        if ((int)i11 != 0) {
            c12 = *i11;
        } else {
            goto L4716a4;
        }
    } else {
    L4716a4:;
        c12 = -1;
    }
    *(char *)&a1 = c12;
    i13 = (unsigned char*)((int)&a1);
    if (c12 <= c9) {
        i13 = (unsigned char*)((int)o0);
    }
    c14 = *(char *)&*i13 + 1;
    i4->field_0 = c14;
    i15 = i6->field_4;
    if (i15 != 0) {
        i13 = (unsigned char*)(this->field_4 + i15);
        if ((int)i13 != 0) {
            i16 = (int)((int)((int)i13 >> 8)) << 8 | *i13;
        } else {
            goto L4716d1;
        }
    } else {
    L4716d1:;
        i16 = (int)((int)((int)i13 >> 8)) << 8 | 255;
    }
    *(char *)&a1 = i16;
    if ((char)i16 != c14 && (char)i16 >= c14) {
        i4 = (Local_00471640_4*)((int)&a1);
    }
    i6->field_0 = i4->field_0 + 1;
    *i2 = (int)i6 - this->field_4;
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

int Class_0041ae50::sub_0046f440(int* a1, Data_0041b3f0_8* a2)
{
    int i2;
    Data_0046f3d0* i3;
    Data_0041b3f0_8* i4;
    int i5;
    int i6;
    Local_0046f440_7* i7;
    Data_0041b3f0_8* i8;
    int i9;
    char c10;
    int i11;
    int i12;
    int i13;
    int i14;
    int i15;
    Local_0046f440_16* i16;
    int i17;
    int i18;
    char c19;
    int i20;
    char c22;
    int i23;
    int i24;
    Data_0046f3d0* i26;
    int i27;
    Data_0041b3f0_8* i28;
    char c29;
    int i30;
    int* i31;
    Data_0041b3f0_8* i32;
    bool c33;
    i2 = *a1;
    i3 = (Data_0046f3d0*)(i2 != 0 ? this->field_4 + i2 : 0);
    if ((int)i3 == 0) {
        i32 = a2;
        i26 = (Data_0046f3d0*)sub_0046f3d0(strlen((char *)((int)i32)));
        if ((int)i26 != 0) {
            i27 = (int)i26 - this->field_4;
        } else {
            i27 = 0;
        }
        *a1 = i27;
        i28 = i32;
        i30 = (int)i26 + 16;
        do {
            c29 = i28->field_0;
            *(char *)(i30 - (int)i32 + (int)i28) = c29;
            i28 = (Data_0041b3f0_8*)((int)i28 + 1);
        } while (c29 != 0);
        i26->field_4 = 0;
        i26->field_8 = 0;
        i26->field_0 = c29;
        return (int)i26;
    }
    i4 = a2;
    i5 = sub_0047c930(i4, (Data_0047c930*)((int)i3 + 16));
    if (i5 < 0) {
        a2 = (Data_0041b3f0_8*)i3->field_4;
        i3 = (Data_0046f3d0*)sub_0046f440((int*)((int)&a2), i4);
        i6 = *a1;
        if (i6 != 0) {
            i7 = (Local_0046f440_7*)(this->field_4 + i6);
        } else {
            i7 = 0;
        }
        i7->field_4 = (int)a2;
        i8 = a2;
        if ((int)i8 != 0) {
            i9 = this->field_4;
            if (i9 + (int)i8 != 0) {
                c10 = *(char *)(i9 + (int)i8);
            } else {
                goto L46f503;
            }
        } else {
        L46f503:;
            c10 = -1;
        }
        i11 = i7->field_8;
        if (i11 != 0) {
            i12 = this->field_4;
            if (i12 + i11 != 0) {
                i13 = (char)(*(char *)(i12 + i11));
            } else {
                goto L46f51b;
            }
        } else {
        L46f51b:;
            i13 = (char)(-1);
        }
        if (c10 - i13 == 2) {
            if ((int)i8 != 0) {
                i14 = this->field_4 + (int)i8;
            } else {
                i14 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i14 + 16)) < 0) {
                sub_00471640((int*)a1);
                return (int)i3;
            }
            sub_00471700(a1);
            return (int)i3;
        }
    L46f572:;
        i24 = *a1;
        if (i24 != 0) {
            sub_00483c00((Data_00483c00*)(this->field_4 + i24));
            return (int)i3;
        }
        sub_00483c00(0);
        return (int)i3;
    }
    i31 = (int*)((int)&a2);
    c33 = i5 > 0;
    if (c33) {
        *i31 = i3->field_8;
        i3 = (Data_0046f3d0*)sub_0046f440(i31, i4);
        i15 = *a1;
        if (i15 != 0) {
            i16 = (Local_0046f440_16*)(this->field_4 + i15);
        } else {
            i16 = 0;
        }
        i16->field_8 = *i31;
        i17 = *i31;
        if (i17 != 0) {
            i18 = this->field_4;
            if (i18 + i17 != 0) {
                c19 = *(char *)(i18 + i17);
            } else {
                goto L46f5de;
            }
        } else {
        L46f5de:;
            c19 = -1;
        }
        i20 = i16->field_4;
        if (i20 != 0) {
            i6 = this->field_4;
            if (i6 + i20 != 0) {
                c22 = *(char *)(i6 + i20);
            } else {
                goto L46f5f6;
            }
        } else {
        L46f5f6:;
            c22 = -1;
        }
        if (c19 - c22 == 2) {
            if (i17 != 0) {
                i23 = this->field_4 + i17;
            } else {
                i23 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i23 + 16)) > 0) {
                sub_00432790((int*)a1);
                return (int)i3;
            }
            sub_00471730(a1);
            return (int)i3;
        }
        goto L46f572;
    }
    return (int)i3;
}
