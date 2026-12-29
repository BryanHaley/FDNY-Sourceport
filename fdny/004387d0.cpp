struct Class_0040cdd0;
struct Class_0041ae50;
struct Data_0041b3f0_8;
struct Data_004383d0;
struct Data_0047c930;
struct Data_00483c00;
struct Local_00432790_4;
struct Local_00432790_6;
struct Local_004387d0_11;
struct Local_004387d0_16;
struct Local_00471640_4;
struct Local_00471640_6;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00432790(int* a1); int sub_004383d0(int a1); void sub_00471640(int* a1); void sub_00471700(int* a1); void sub_00471730(int* a1); int sub_0047c930(Data_0041b3f0_8* a1, Data_0047c930* a2); void sub_00483c00(Data_00483c00* a1); int sub_004387d0(int* a1, Data_0041b3f0_8* a2); template<class A1> __forceinline void sub_00432790(A1 a1) { sub_00432790((int*)a1); }  template<class A1> __forceinline int sub_004383d0(A1 a1) { return sub_004383d0((int)a1); }  template<class A1> __forceinline void sub_00471640(A1 a1) { sub_00471640((int*)a1); }  template<class A1> __forceinline void sub_00471700(A1 a1) { sub_00471700((int*)a1); }  template<class A1> __forceinline void sub_00471730(A1 a1) { sub_00471730((int*)a1); }  template<class A1, class A2> __forceinline int sub_0047c930(A1 a1, A2 a2) { return sub_0047c930((Data_0041b3f0_8*)a1, (Data_0047c930*)a2); }  template<class A1> __forceinline void sub_00483c00(A1 a1) { sub_00483c00((Data_00483c00*)a1); }  };
struct Data_0041b3f0_8 { char field_0; char field_1; };
struct Data_004383d0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; int field_c; };
struct Data_0047c930 { char field_0; char field_1; };
struct Data_00483c00 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_00432790_4 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_00432790_6 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_004387d0_11 { int unknown_0[1]; int field_4; int field_8; };
struct Local_004387d0_16 { int unknown_0[1]; int field_4; int field_8; };
struct Local_00471640_4 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_00471640_6 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
extern "C" int of_sub_004b7bfd_004383d0(int, int);
extern "C" int of_sub_004ca140_0047c930(int, int);
__declspec(noinline) void Class_0041ae50::sub_00432790(int* a1)
{
    char o0[1];
    int* i2;
    int i3;
    Local_00432790_4* i4;
    int i5;
    Local_00432790_6* i6;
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
        i4 = (Local_00432790_4*)(this->field_4 + i3);
    } else {
        i4 = 0;
    }
    i5 = i4->field_8;
    if (i5 != 0) {
        i6 = (Local_00432790_6*)(this->field_4 + i5);
    } else {
        i6 = 0;
    }
    i4->field_8 = i6->field_4;
    i6->field_4 = *i2;
    i7 = i4->field_8;
    if (i7 != 0) {
        i8 = (char*)(this->field_4 + i7);
        if ((int)i8 != 0) {
            c9 = *i8;
        } else {
            goto L4327d9;
        }
    } else {
    L4327d9:;
        c9 = -1;
    }
    i10 = i4->field_4;
    *(char *)((int)o0) = c9;
    if (i10 != 0) {
        i11 = (char*)(this->field_4 + i10);
        if ((int)i11 != 0) {
            c12 = *i11;
        } else {
            goto L4327f4;
        }
    } else {
    L4327f4:;
        c12 = -1;
    }
    *(char *)&a1 = c12;
    i13 = (unsigned char*)((int)&a1);
    if (c12 <= c9) {
        i13 = (unsigned char*)((int)o0);
    }
    c14 = *(char *)&*i13 + 1;
    i4->field_0 = c14;
    i15 = i6->field_8;
    if (i15 != 0) {
        i13 = (unsigned char*)(this->field_4 + i15);
        if ((int)i13 != 0) {
            i16 = (int)((int)((int)i13 >> 8)) << 8 | *i13;
        } else {
            goto L432821;
        }
    } else {
    L432821:;
        i16 = (int)((int)((int)i13 >> 8)) << 8 | 255;
    }
    *(char *)&a1 = i16;
    if ((char)i16 != c14 && (char)i16 >= c14) {
        i4 = (Local_00432790_4*)((int)&a1);
    }
    i6->field_0 = i4->field_0 + 1;
    *i2 = (int)i6 - this->field_4;
}

__declspec(noinline) int Class_0041ae50::sub_004383d0(int a1)
{
    int i1;
    int i2;
    int i3;
    int i4;
    i1 = a1 + 20;
    if (this->field_10 == 0) {
        this->field_10 = 1;
    }
    i2 = this->field_10 + i1 | 255;
    if (this->field_c != i2) {
        this->field_4 = of_sub_004b7bfd_004383d0(this->field_4, i2);
        this->field_c = i2;
    }
    i3 = this->field_10;
    i4 = this->field_4;
    this->field_10 = i3 + i1;
    this->field_8 = this->field_8 + 1;
    return i4 + i3;
}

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

__declspec(noinline) void Class_0041ae50::sub_00471700(int* a1)
{
    int i1;
    int i2;
    i1 = *a1;
    if (i1 != 0) {
        i2 = this->field_4 + i1;
    } else {
        i2 = 0;
    }
    sub_00432790((int*)(i2 + 4));
    sub_00471640((int*)a1);
}

__declspec(noinline) void Class_0041ae50::sub_00471730(int* a1)
{
    int i1;
    int i2;
    i1 = *a1;
    if (i1 != 0) {
        i2 = this->field_4 + i1;
    } else {
        i2 = 0;
    }
    sub_00471640((int*)(i2 + 8));
    sub_00432790((int*)a1);
}

__declspec(noinline) int Class_0041ae50::sub_0047c930(Data_0041b3f0_8* a1, Data_0047c930* a2)
{
    char c2;
    char c3;
    unsigned char c4;
    char c5;
    char c6;
    if (this->field_18 != 0) {
        do {
            c2 = a1->field_0;
            c3 = a2->field_0;
            c4 = (unsigned char)c2 < (unsigned char)c3;
            if (c2 == c3) {
                if (c2 == 0) {
                    break;
                }
                c5 = a1->field_1;
                c6 = a2->field_1;
                c4 = (unsigned char)c5 < (unsigned char)c6;
                if (c5 != c6) {
                    goto L47c96c;
                }
            } else {
            L47c96c:;
                return -c4 + 1 - (0 < c4);
            }
            a1 = (Data_0041b3f0_8*)((int)a1 + 2);
            a2 = (Data_0047c930*)((int)a2 + 2);
        } while (c5 != 0);
        return 0;
    }
    return of_sub_004ca140_0047c930((int)a1, (int)a2);
}

__declspec(noinline) void Class_0041ae50::sub_00483c00(Data_00483c00* a1)
{
    char o0[1];
    Data_00483c00* i2;
    int i3;
    char* i4;
    char c5;
    int i6;
    char* i7;
    char c8;
    char* i9;
    i2 = a1;
    i3 = i2->field_8;
    if (i3 != 0) {
        i4 = (char*)(this->field_4 + i3);
        if ((int)i4 != 0) {
            c5 = *i4;
        } else {
            goto L483c1b;
        }
    } else {
    L483c1b:;
        c5 = -1;
    }
    i6 = i2->field_4;
    *(char *)((int)o0) = c5;
    if (i6 != 0) {
        i7 = (char*)(this->field_4 + i6);
        if ((int)i7 != 0) {
            c8 = *i7;
        } else {
            goto L483c36;
        }
    } else {
    L483c36:;
        c8 = -1;
    }
    *(char *)&a1 = c8;
    i9 = (char*)((int)&a1);
    if (c8 <= c5) {
        i9 = (char*)((int)o0);
    }
    i2->field_0 = *i9 + 1;
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

int Class_0041ae50::sub_004387d0(int* a1, Data_0041b3f0_8* a2)
{
    int i2;
    Data_004383d0* i3;
    Data_0041b3f0_8* i4;
    int i5;
    Data_0041b3f0_8* i8;
    int i9;
    char c10;
    Local_004387d0_11* i11;
    int i12;
    int i13;
    int i14;
    int i15;
    Local_004387d0_16* i16;
    int i17;
    int i18;
    char c19;
    int i20;
    int i21;
    Data_0041b3f0_8* i22;
    int i23;
    int i24;
    char c25;
    int i27;
    Data_0041b3f0_8* i28;
    char c29;
    int* i32;
    Data_004383d0* i33;
    int i34;
    i2 = *a1;
    i3 = (Data_004383d0*)(i2 != 0 ? this->field_4 + i2 : 0);
    if ((int)i3 == 0) {
        i22 = a2;
        i33 = (Data_004383d0*)sub_004383d0(strlen((char *)((int)i22)));
        if ((int)i33 != 0) {
            i27 = (int)i33 - this->field_4;
        } else {
            i27 = 0;
        }
        *a1 = i27;
        i28 = i22;
        i34 = (int)i33 + 16;
        do {
            c29 = i28->field_0;
            *(char *)(i34 - (int)i22 + (int)i28) = c29;
            i28 = (Data_0041b3f0_8*)((int)i28 + 1);
        } while (c29 != 0);
        i33->field_4 = 0;
        i33->field_8 = 0;
        i33->field_0 = c29;
        return (int)i33;
    }
    i4 = a2;
    i5 = sub_0047c930(i4, (Data_0047c930*)((int)i3 + 16));
    if (i5 < 0) {
        a2 = (Data_0041b3f0_8*)i3->field_4;
        i3 = (Data_004383d0*)sub_004387d0((int*)((int)&a2), i4);
        i15 = *a1;
        if (i15 != 0) {
            i11 = (Local_004387d0_11*)(this->field_4 + i15);
        } else {
            i11 = 0;
        }
        i11->field_4 = (int)a2;
        i8 = a2;
        if ((int)i8 != 0) {
            i9 = this->field_4;
            if (i9 + (int)i8 != 0) {
                c10 = *(char *)(i9 + (int)i8);
            } else {
                goto L438893;
            }
        } else {
        L438893:;
            c10 = -1;
        }
        i27 = i11->field_8;
        if (i27 != 0) {
            i12 = this->field_4;
            if (i12 + i27 != 0) {
                i13 = (char)(*(char *)(i12 + i27));
            } else {
                goto L4388ab;
            }
        } else {
        L4388ab:;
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
    L438902:;
        i24 = *a1;
        if (i24 != 0) {
            sub_00483c00((Data_00483c00*)(this->field_4 + i24));
            return (int)i3;
        }
        sub_00483c00(0);
        return (int)i3;
    }
    i32 = (int*)((int)&a2);
    if (i5 > 0) {
        *i32 = i3->field_8;
        i3 = (Data_004383d0*)sub_004387d0(i32, i4);
        i15 = *a1;
        if (i15 != 0) {
            i16 = (Local_004387d0_16*)(this->field_4 + i15);
        } else {
            i16 = 0;
        }
        i16->field_8 = *i32;
        i17 = *i32;
        if (i17 != 0) {
            i18 = this->field_4;
            if (i18 + i17 != 0) {
                c19 = *(char *)(i18 + i17);
            } else {
                goto L43896e;
            }
        } else {
        L43896e:;
            c19 = -1;
        }
        i20 = i16->field_4;
        if (i20 != 0) {
            i21 = this->field_4;
            if (i21 + i20 != 0) {
                c25 = *(char *)(i21 + i20);
            } else {
                goto L438986;
            }
        } else {
        L438986:;
            c25 = -1;
        }
        if (c19 - c25 == 2) {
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
        goto L438902;
    }
    return (int)i3;
}
