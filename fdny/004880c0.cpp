struct Class_0040cdd0;
struct Data_0041b3f0_8;
struct Data_0047c930;
struct Data_00483c00;
struct Data_004873d0;
struct Local_004880c0_16;
struct Local_004880c0_21;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00432790(int*); void sub_00471640(int*); void sub_00471700(int*); void sub_00471730(int*); int sub_0047c930(Data_0041b3f0_8*, Data_0047c930*); void sub_00483c00(Data_00483c00*); int sub_004873d0(int); int sub_004880c0(int* a1, Data_0041b3f0_8* a2); };
struct Data_0041b3f0_8 { char field_0; char field_1; };
struct Data_004873d0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_004880c0_16 { int unknown_0[1]; int field_4; int field_8; };
struct Local_004880c0_21 { int unknown_0[1]; int field_4; int field_8; };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

int Class_0041ae50::sub_004880c0(int* a1, Data_0041b3f0_8* a2)
{
    int i2;
    Data_004873d0* i3;
    Data_0041b3f0_8* i4;
    int i5;
    int i6;
    Data_0041b3f0_8* i8;
    int i9;
    char c10;
    int i11;
    int i12;
    int i13;
    int i14;
    int i15;
    Local_004880c0_16* i16;
    Data_0041b3f0_8* i17;
    int i18;
    char c19;
    Local_004880c0_21* i21;
    char c22;
    int i23;
    int i24;
    Data_0041b3f0_8* i25;
    Data_004873d0* i26;
    Data_0041b3f0_8* i28;
    char c29;
    int* i30;
    int i31;
    bool c32;
    int* i33;
    i2 = *a1;
    c32 = i2 != 0;
    i3 = (Data_004873d0*)(c32 ? this->field_4 + i2 : 0);
    i33 = (int*)((int)this + 4);
    if ((int)i3 == 0) {
        i25 = a2;
        i26 = (Data_004873d0*)sub_004873d0(strlen((char *)((int)i25)));
        *a1 = 0 != (int)i26 ? (int)i26 - *i33 : 0;
        i28 = i25;
        i31 = (int)i26 + 44;
        do {
            c29 = i28->field_0;
            *(char *)(i31 - (int)i25 + (int)i28) = c29;
            i28 = (Data_0041b3f0_8*)((int)i28 + 1);
        } while (c29 != 0);
        i26->field_0 = c29;
        i26->field_4 = 0;
        i26->field_8 = 0;
        return (int)i26;
    }
    i4 = a2;
    i5 = sub_0047c930(i4, (Data_0047c930*)((int)i3 + 44));
    if (i5 < 0) {
        a2 = (Data_0041b3f0_8*)i3->field_4;
        i3 = (Data_004873d0*)sub_004880c0((int*)((int)&a2), i4);
        i6 = *a1;
        if (i6 != 0) {
            i21 = (Local_004880c0_21*)(this->field_4 + i6);
        } else {
            i21 = 0;
        }
        i21->field_4 = (int)a2;
        i8 = a2;
        if ((int)i8 != 0) {
            i9 = this->field_4;
            if (i9 + (int)i8 != 0) {
                c10 = *(char *)(i9 + (int)i8);
            } else {
                goto L488183;
            }
        } else {
        L488183:;
            c10 = -1;
        }
        i11 = i21->field_8;
        if (i11 != 0) {
            i12 = this->field_4;
            if (i12 + i11 != 0) {
                i13 = (char)(*(char *)(i12 + i11));
            } else {
                goto L48819b;
            }
        } else {
        L48819b:;
            i13 = (char)(-1);
        }
        if (c10 - i13 == 2) {
            if ((int)i8 != 0) {
                i14 = this->field_4 + (int)i8;
            } else {
                i14 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i14 + 44)) < 0) {
                sub_00471640((int*)a1);
                return (int)i3;
            }
            sub_00471700(a1);
            return (int)i3;
        }
    L4881f2:;
        i24 = *a1;
        if (i24 != 0) {
            sub_00483c00((Data_00483c00*)(this->field_4 + i24));
            return (int)i3;
        }
        sub_00483c00(0);
        return (int)i3;
    }
    i30 = (int*)((int)this + 4);
    if (i5 > 0) {
        a2 = (Data_0041b3f0_8*)i3->field_8;
        i3 = (Data_004873d0*)sub_004880c0((int*)((int)&a2), i4);
        i15 = *a1;
        if (i15 != 0) {
            i16 = (Local_004880c0_16*)(*i30 + i15);
        } else {
            i16 = 0;
        }
        i16->field_8 = (int)a2;
        i17 = a2;
        if ((int)i17 != 0) {
            i18 = *i30;
            if (i18 + (int)i17 != 0) {
                c19 = *(char *)(i18 + (int)i17);
            } else {
                goto L48825e;
            }
        } else {
        L48825e:;
            c19 = -1;
        }
        i24 = i16->field_4;
        if (i24 != 0) {
            i21 = (Local_004880c0_21*)(*i30);
            if ((int)i21 + i24 != 0) {
                c22 = *(char *)((int)i21 + i24);
            } else {
                goto L488276;
            }
        } else {
        L488276:;
            c22 = -1;
        }
        if (c19 - c22 == 2) {
            if ((int)i17 != 0) {
                i23 = *i30 + (int)i17;
            } else {
                i23 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i23 + 44)) > 0) {
                sub_00432790((int*)a1);
                return (int)i3;
            }
            sub_00471730(a1);
            return (int)i3;
        }
        goto L4881f2;
    }
    return (int)i3;
}
