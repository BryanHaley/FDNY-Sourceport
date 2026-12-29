struct Class_0040cdd0;
struct Class_0041ae50;
struct Data_0041b0d0;
struct Data_0041b3f0_8;
struct Data_0047c930;
struct Data_00483c00;
struct Local_0041b3f0_16;
struct Local_0041b3f0_7;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0041b0d0(int a1); void sub_00432790(int*); void sub_00471640(int*); void sub_00471700(int* a1); void sub_00471730(int* a1); int sub_0047c930(Data_0041b3f0_8*, Data_0047c930*); void sub_00483c00(Data_00483c00*); int sub_0041b3f0(int* a1, Data_0041b3f0_8* a2); };
struct Data_0041b0d0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_0041b3f0_16 { int unknown_0[1]; int field_4; int field_8; };
struct Local_0041b3f0_7 { int unknown_0[1]; int field_4; int field_8; };
extern "C" int of_sub_004b7bfd_0041b0d0(int, int);
__declspec(noinline) int Class_0041ae50::sub_0041b0d0(int a1)
{
    int i1;
    int i2;
    int i3;
    int i4;
    i1 = a1 + 16;
    if (this->field_10 == 0) {
        this->field_10 = 1;
    }
    i2 = this->field_10 + i1 | 255;
    if (this->field_c != i2) {
        this->field_4 = of_sub_004b7bfd_0041b0d0(this->field_4, i2);
        this->field_c = i2;
    }
    i3 = this->field_10;
    i4 = this->field_4;
    this->field_10 = i3 + i1;
    this->field_8 = this->field_8 + 1;
    return i4 + i3;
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

int Class_0041ae50::sub_0041b3f0(int* a1, Data_0041b3f0_8* a2)
{
    int i2;
    Data_0041b0d0* i3;
    Data_0041b3f0_8* i4;
    int i5;
    int i6;
    Local_0041b3f0_7* i7;
    Data_0041b3f0_8* i8;
    int i9;
    char c10;
    int i12;
    int i13;
    int i14;
    int i15;
    Local_0041b3f0_16* i16;
    Data_0041b3f0_8* i17;
    int i18;
    char c19;
    int i20;
    int i21;
    char c22;
    int i23;
    int i24;
    char* i25;
    Data_0041b0d0* i26;
    int i27;
    char* i28;
    char c29;
    int* i31;
    int* i32;
    Data_0047c930* i33;
    int* i34;
    int i35;
    i2 = *a1;
    i3 = (Data_0041b0d0*)(i2 != 0 ? this->field_4 + i2 : 0);
    i31 = (int*)((int)&a2);
    if ((int)i3 == 0) {
        i25 = (char*)(*i31);
        i26 = (Data_0041b0d0*)sub_0041b0d0(strlen((char *)((int)i25)));
        if ((int)i26 != 0) {
            i27 = (int)i26 - this->field_4;
        } else {
            i27 = 0;
        }
        *a1 = i27;
        i28 = i25;
        i17 = (Data_0041b3f0_8*)14;
        i35 = (int)i17 + (int)i26;
        do {
            c29 = *i28;
            *(char *)((int)i28 + (i35 - (int)i25)) = c29;
            i28 = (char*)((int)i28 + 1);
        } while (c29 != 0);
        i26->field_4 = 0;
        i26->field_8 = 0;
        i26->field_0 = c29;
        return (int)i26;
    }
    i4 = a2;
    i33 = (Data_0047c930*)((int)i3 + 14);
    i5 = sub_0047c930(i4, i33);
    if (i5 < 0) {
        i32 = (int*)((int)i3 + 4);
        a2 = (Data_0041b3f0_8*)(*i32);
        i3 = (Data_0041b0d0*)sub_0041b3f0((int*)((int)&a2), i4);
        i6 = *a1;
        if (i6 != 0) {
            i7 = (Local_0041b3f0_7*)(this->field_4 + i6);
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
                goto L41b4b3;
            }
        } else {
        L41b4b3:;
            c10 = -1;
        }
        i6 = i7->field_8;
        i34 = (int*)((int)this + 4);
        if (i6 != 0) {
            i12 = *i34;
            if (i12 + i6 != 0) {
                i13 = (char)(*(char *)(i12 + i6));
            } else {
                goto L41b4cb;
            }
        } else {
        L41b4cb:;
            i13 = (char)(-1);
        }
        if (c10 - i13 == 2) {
            if ((int)i8 != 0) {
                i14 = this->field_4 + (int)i8;
            } else {
                i14 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i14 + 14)) < 0) {
                sub_00471640((int*)a1);
                return (int)i3;
            }
            sub_00471700(a1);
            return (int)i3;
        }
    L41b522:;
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
        i3 = (Data_0041b0d0*)sub_0041b3f0((int*)((int)&a2), i4);
        i15 = *a1;
        if (i15 != 0) {
            i16 = (Local_0041b3f0_16*)(this->field_4 + i15);
        } else {
            i16 = 0;
        }
        i16->field_8 = (int)a2;
        i17 = a2;
        if ((int)i17 != 0) {
            i18 = this->field_4;
            if (i18 + (int)i17 != 0) {
                c19 = *(char *)(i18 + (int)i17);
            } else {
                goto L41b58e;
            }
        } else {
        L41b58e:;
            c19 = -1;
        }
        i20 = i16->field_4;
        if (i20 != 0) {
            i21 = this->field_4;
            if (i21 + i20 != 0) {
                c22 = *(char *)(i21 + i20);
            } else {
                goto L41b5a6;
            }
        } else {
        L41b5a6:;
            c22 = -1;
        }
        if (c19 - c22 == 2) {
            if ((int)i17 != 0) {
                i23 = this->field_4 + (int)i17;
            } else {
                i23 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i23 + 14)) > 0) {
                sub_00432790((int*)a1);
                return (int)i3;
            }
            sub_00471730(a1);
            return (int)i3;
        }
        goto L41b522;
    }
    return (int)i3;
}
