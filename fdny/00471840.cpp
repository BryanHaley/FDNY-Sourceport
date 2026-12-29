struct Class_0040cdd0;
struct Data_0041b3f0_8;
struct Data_004383d0;
struct Data_0047c930;
struct Data_00483c00;
struct Local_00471840_16;
struct Local_00471840_7;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00432790(int*); int sub_004383d0(int); void sub_00471640(int*); void sub_00471700(int*); void sub_00471730(int*); int sub_0047c930(Data_0041b3f0_8*, Data_0047c930*); void sub_00483c00(Data_00483c00*); int sub_00471840(int* a1, Data_0041b3f0_8* a2); };
struct Data_0041b3f0_8 { char field_0; char field_1; };
struct Data_004383d0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; int field_c; };
struct Local_00471840_16 { int unknown_0[1]; int field_4; int field_8; };
struct Local_00471840_7 { int unknown_0[1]; int field_4; int field_8; };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

int Class_0041ae50::sub_00471840(int* a1, Data_0041b3f0_8* a2)
{
    int i2;
    Data_004383d0* i3;
    Data_0041b3f0_8* i4;
    int i5;
    int i6;
    Local_00471840_7* i7;
    Data_0041b3f0_8* i8;
    int i9;
    char c10;
    int i11;
    int i12;
    int i13;
    int i14;
    int i15;
    Local_00471840_16* i16;
    Data_0041b3f0_8* i17;
    int i18;
    char c19;
    int i20;
    int i21;
    char c22;
    int i23;
    Data_0041b3f0_8* i25;
    Data_004383d0* i26;
    int i27;
    Data_0041b3f0_8* i28;
    char c29;
    bool c30;
    int* i31;
    int i32;
    int* i33;
    int i34;
    i2 = *a1;
    i3 = (Data_004383d0*)(i2 != 0 ? this->field_4 + i2 : 0);
    if ((int)i3 == 0) {
        i25 = a2;
        i26 = (Data_004383d0*)sub_004383d0(strlen((char *)((int)i25)));
        c30 = (int)i26 != 0;
        if (c30) {
            i27 = (int)i26 - this->field_4;
        } else {
            i27 = 0;
        }
        *a1 = i27;
        i28 = i25;
        i34 = (int)i26 + 16;
        do {
            c29 = i28->field_0;
            *(char *)(i34 - (int)i25 + (int)i28) = c29;
            i28 = (Data_0041b3f0_8*)((int)i28 + 1);
        } while (c29 != 0);
        i26->field_4 = 0;
        i26->field_8 = 0;
        i26->field_0 = c29;
        return (int)i26;
    }
    i31 = (int*)((int)&a2);
    i4 = (Data_0041b3f0_8*)(*i31);
    i5 = sub_0047c930(i4, (Data_0047c930*)((int)i3 + 16));
    if (i5 < 0) {
        a2 = (Data_0041b3f0_8*)i3->field_4;
        i3 = (Data_004383d0*)sub_00471840((int*)((int)&a2), i4);
        i6 = *a1;
        if (i6 != 0) {
            i7 = (Local_00471840_7*)(this->field_4 + i6);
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
                goto L471903;
            }
        } else {
        L471903:;
            c10 = -1;
        }
        i11 = i7->field_8;
        if (i11 != 0) {
            i12 = this->field_4;
            if (i11 + i12 != 0) {
                i13 = (char)(*(char *)(i12 + i11));
            } else {
                goto L47191b;
            }
        } else {
        L47191b:;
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
    L471972:;
        i32 = *a1;
        if (i32 != 0) {
            sub_00483c00((Data_00483c00*)(this->field_4 + i32));
            return (int)i3;
        }
        sub_00483c00(0);
        return (int)i3;
    }
    if (i5 <= 0) {
        return (int)i3;
    }
    a2 = (Data_0041b3f0_8*)i3->field_8;
    i3 = (Data_004383d0*)sub_00471840((int*)((int)&a2), i4);
    i15 = *a1;
    if (i15 != 0) {
        i16 = (Local_00471840_16*)(this->field_4 + i15);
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
            goto L4719de;
        }
    } else {
    L4719de:;
        c19 = -1;
    }
    i20 = i16->field_4;
    i33 = (int*)((int)this + 4);
    if (i20 != 0) {
        i21 = *i33;
        if (i21 + i20 != 0) {
            c22 = *(char *)(i21 + i20);
        } else {
            goto L4719f6;
        }
    } else {
    L4719f6:;
        c22 = -1;
    }
    if (c19 - c22 == 2) {
        if ((int)i17 != 0) {
            i23 = this->field_4 + (int)i17;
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
    goto L471972;
}
