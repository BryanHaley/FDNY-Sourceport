struct Class_0040cdd0;
struct Class_0041ae50;
struct Data_0041b3f0_8;
struct Data_00432b50;
struct Data_00432ec0;
struct Data_0047c930;
struct Data_00483c00;
struct Local_00432f40_16;
struct Local_00432f40_7;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_00432ec0(int a1); void sub_00432790(int*); void sub_00471640(int*); void sub_00471700(int* a1); void sub_00471730(int* a1); int sub_0047c930(Data_0041b3f0_8*, Data_0047c930*); void sub_00483c00(Data_00483c00*); int sub_00432f40(int* a1, Data_0041b3f0_8* a2); };
struct Data_00432ec0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_00432f40_16 { int unknown_0[1]; int field_4; int field_8; };
struct Local_00432f40_7 { int unknown_0[1]; int field_4; int field_8; };
void of_sub_00432b50_00432ec0(Data_00432b50*);
extern "C" int of_sub_004b7bfd_00432ec0(int, int);
__declspec(noinline) int Class_0041ae50::sub_00432ec0(int a1)
{
    int i1;
    int i2;
    int i3;
    int i4;
    int i5;
    i1 = a1 + 40;
    if (this->field_10 == 0) {
        this->field_10 = 1;
    }
    i2 = this->field_10 + i1 | 255;
    if (this->field_c != i2) {
        this->field_4 = of_sub_004b7bfd_00432ec0(this->field_4, i2);
        this->field_c = i2;
    }
    i3 = this->field_10;
    i4 = this->field_4 + i3;
    i5 = this->field_8;
    this->field_10 = i3 + i1;
    this->field_8 = i5 + 1;
    of_sub_00432b50_00432ec0((Data_00432b50*)(i4 + 12));
    return i4;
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

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

int Class_0041ae50::sub_00432f40(int* a1, Data_0041b3f0_8* a2)
{
    Data_00432ec0* i3;
    Data_0041b3f0_8* i4;
    int i5;
    Local_00432f40_7* i6;
    Local_00432f40_7* i7;
    int i8;
    int i9;
    char c10;
    int i11;
    int i12;
    int i13;
    int i14;
    Local_00432f40_16* i16;
    Data_0041b3f0_8* i17;
    char c19;
    int i20;
    int i21;
    char c22;
    int i23;
    int i24;
    Data_0041b3f0_8* i25;
    Data_00432ec0* i26;
    int i27;
    char c29;
    int* i30;
    int i31;
    bool c32;
    i11 = *a1;
    c32 = i11 != 0;
    i3 = (Data_00432ec0*)(c32 ? this->field_4 + i11 : 0);
    if ((int)i3 == 0) {
        i25 = a2;
        i26 = (Data_00432ec0*)sub_00432ec0(strlen((char *)((int)i25)));
        if ((int)i26 != 0) {
            i27 = (int)i26 - this->field_4;
        } else {
            i27 = 0;
        }
        *a1 = i27;
        i3 = (Data_00432ec0*)i25;
        i31 = (int)i26 + 36;
        do {
            c29 = i3->field_0;
            *(char *)(i31 - (int)i25 + (int)i3) = c29;
            i3 = (Data_00432ec0*)((int)i3 + 1);
        } while (0 != c29);
        i26->field_4 = 0;
        i26->field_0 = c29;
        i26->field_8 = 0;
        return (int)i26;
    }
    i4 = a2;
    i5 = sub_0047c930(i4, (Data_0047c930*)((int)i3 + 36));
    i30 = (int*)((int)&a2);
    if (i5 < 0) {
        *i30 = i3->field_4;
        i3 = (Data_00432ec0*)sub_00432f40(i30, i4);
        i6 = (Local_00432f40_7*)(*a1);
        if ((int)i6 != 0) {
            i7 = i6;
            i7 = (Local_00432f40_7*)((int)i7 + this->field_4);
        } else {
            i7 = 0;
        }
        i7->field_4 = *i30;
        i8 = *i30;
        if (i8 != 0) {
            i9 = this->field_4;
            if (i9 + i8 != 0) {
                c10 = *(char *)(i9 + i8);
            } else {
                goto L433003;
            }
        } else {
        L433003:;
            c10 = -1;
        }
        i11 = i7->field_8;
        if (i11 == 0) {
        L43301b:;
            i13 = (char)(-1);
        } else {
            i12 = this->field_4;
            if (i11 + i12 != 0) {
                i13 = (char)(*(char *)(i11 + i12));
            } else {
                goto L43301b;
            }
        }
        if (c10 - i13 == 2) {
            if (0 != i8) {
                i14 = this->field_4 + i8;
            } else {
                i14 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i14 + 36)) < 0) {
                sub_00471640((int*)a1);
                return (int)i3;
            }
            sub_00471700(a1);
            return (int)i3;
        }
    L433072:;
        i24 = *a1;
        if (i24 != 0) {
            sub_00483c00((Data_00483c00*)(this->field_4 + i24));
            return (int)i3;
        }
        sub_00483c00(0);
        return (int)i3;
    }
    if (i5 > 0) {
        a2 = (Data_0041b3f0_8*)i3->field_8;
        i3 = (Data_00432ec0*)sub_00432f40((int*)((int)&a2), i4);
        i7 = (Local_00432f40_7*)(*a1);
        if ((int)i7 != 0) {
            i16 = (Local_00432f40_16*)(this->field_4 + (int)i7);
        } else {
            i16 = 0;
        }
        i16->field_8 = (int)a2;
        i17 = a2;
        if ((int)i17 != 0) {
            i21 = this->field_4;
            if (i21 + (int)i17 != 0) {
                c19 = *(char *)(i21 + (int)i17);
            } else {
                goto L4330de;
            }
        } else {
        L4330de:;
            c19 = -1;
        }
        i20 = i16->field_4;
        if (i20 != 0) {
            i21 = this->field_4;
            if (i21 + i20 != 0) {
                c22 = *(char *)(i21 + i20);
            } else {
                goto L4330f6;
            }
        } else {
        L4330f6:;
            c22 = -1;
        }
        if (c19 - c22 == 2) {
            if ((int)i17 != 0) {
                i23 = this->field_4 + (int)i17;
            } else {
                i23 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i23 + 36)) > 0) {
                sub_00432790((int*)a1);
                return (int)i3;
            }
            sub_00471730(a1);
            return (int)i3;
        }
        goto L433072;
    }
    return (int)i3;
}
