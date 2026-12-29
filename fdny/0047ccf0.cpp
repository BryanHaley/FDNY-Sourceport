struct Class_0040cdd0;
struct Data_0041b3f0_8;
struct Data_0047c930;
struct Data_0047cc80;
struct Data_00483c00;
struct Local_0047ccf0_16;
struct Local_0047ccf0_7;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00432790(int*); void sub_00471640(int*); void sub_00471700(int*); void sub_00471730(int*); int sub_0047c930(Data_0041b3f0_8*, Data_0047c930*); int sub_0047cc80(int); void sub_00483c00(Data_00483c00*); int sub_0047ccf0(int* a1, Data_0041b3f0_8* a2); };
struct Data_0041b3f0_8 { char field_0; char field_1; };
struct Data_0047cc80 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_0047ccf0_16 { int unknown_0[1]; int field_4; int field_8; };
struct Local_0047ccf0_7 { int unknown_0[1]; int field_4; int field_8; };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

int Class_0041ae50::sub_0047ccf0(int* a1, Data_0041b3f0_8* a2)
{
    int i2;
    Data_0047cc80* i3;
    Data_0041b3f0_8* i4;
    int i5;
    int i6;
    Local_0047ccf0_7* i7;
    Data_0041b3f0_8* i8;
    int i9;
    char c10;
    int i13;
    int i14;
    int i15;
    Local_0047ccf0_16* i16;
    char c17;
    int i18;
    Data_0041b3f0_8* i19;
    int i20;
    int i21;
    char c22;
    int i23;
    int i24;
    Data_0041b3f0_8* i25;
    Data_0047cc80* i26;
    int i27;
    char c29;
    bool c30;
    int i31;
    int* i32;
    Data_0041b3f0_8* i33;
    i2 = *a1;
    i3 = (Data_0047cc80*)(i2 != 0 ? this->field_4 + i2 : 0);
    if ((int)i3 == 0) {
        i25 = a2;
        i26 = (Data_0047cc80*)sub_0047cc80(strlen((char *)((int)i25)));
        if (0 != (int)i26) {
            i27 = (int)i26 - this->field_4;
        } else {
            i27 = 0;
        }
        *a1 = i27;
        i31 = (int)i26 + 20;
        i33 = i25;
        do {
            c29 = i33->field_0;
            *(char *)(i31 - (int)i25 + (int)i33) = c29;
            i33 = (Data_0041b3f0_8*)((int)i33 + 1);
        } while (c29 != 0);
        i26->field_4 = 0;
        i26->field_0 = c29;
        i26->field_8 = 0;
        return (int)i26;
    }
    i4 = a2;
    i24 = sub_0047c930(i4, (Data_0047c930*)((int)i3 + 20));
    if (i24 < 0) {
        a2 = (Data_0041b3f0_8*)i3->field_4;
        i32 = (int*)((int)&a2);
        i3 = (Data_0047cc80*)sub_0047ccf0(i32, i4);
        i6 = *a1;
        if (i6 != 0) {
            i7 = (Local_0047ccf0_7*)(this->field_4 + i6);
        } else {
            i7 = 0;
        }
        i7->field_4 = (int)a2;
        i8 = a2;
        if ((int)i8 != 0) {
            i9 = this->field_4;
            if (i9 + (int)i8 != 0) {
                c10 = *(char *)((int)i8 + i9);
            } else {
                goto L47cdb3;
            }
        } else {
        L47cdb3:;
            c10 = -1;
        }
        i5 = i7->field_8;
        if (i5 != 0) {
            i19 = (Data_0041b3f0_8*)this->field_4;
            if ((int)i19 + i5 != 0) {
                i13 = (char)(*(char *)((int)i19 + i5));
            } else {
                goto L47cdcb;
            }
        } else {
        L47cdcb:;
            i13 = (char)(-1);
        }
        if (c10 - i13 == 2) {
            if ((int)i8 != 0) {
                i14 = this->field_4 + (int)i8;
            } else {
                i14 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i14 + 20)) < 0) {
                sub_00471640((int*)a1);
                return (int)i3;
            }
            sub_00471700(a1);
            return (int)i3;
        }
    L47ce22:;
        i24 = *a1;
        if (i24 != 0) {
            sub_00483c00((Data_00483c00*)(this->field_4 + i24));
            return (int)i3;
        }
        sub_00483c00(0);
        return (int)i3;
    }
    c30 = i24 > 0;
    if (c30) {
        a2 = (Data_0041b3f0_8*)i3->field_8;
        i3 = (Data_0047cc80*)sub_0047ccf0((int*)((int)&a2), i4);
        i15 = *a1;
        if (i15 != 0) {
            i16 = (Local_0047ccf0_16*)(this->field_4 + i15);
        } else {
            i16 = 0;
        }
        i16->field_8 = (int)a2;
        i19 = a2;
        if ((int)i19 != 0) {
            i18 = this->field_4;
            if (i18 + (int)i19 != 0) {
                c17 = *(char *)(i18 + (int)i19);
            } else {
                goto L47ce8e;
            }
        } else {
        L47ce8e:;
            c17 = -1;
        }
        i20 = i16->field_4;
        if (i20 != 0) {
            i21 = this->field_4;
            if (i21 + i20 != 0) {
                c22 = *(char *)(i21 + i20);
            } else {
                goto L47cea6;
            }
        } else {
        L47cea6:;
            c22 = -1;
        }
        if (c17 - c22 == 2) {
            if ((int)i19 != 0) {
                i23 = this->field_4 + (int)i19;
            } else {
                i23 = 0;
            }
            if (sub_0047c930(i4, (Data_0047c930*)(i23 + 20)) > 0) {
                sub_00432790((int*)a1);
                return (int)i3;
            }
            sub_00471730(a1);
            return (int)i3;
        }
        goto L47ce22;
    }
    return (int)i3;
}
