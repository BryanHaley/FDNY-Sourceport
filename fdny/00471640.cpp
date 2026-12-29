struct Class_0040cdd0;
struct Local_00471640_4;
struct Local_00471640_6;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_00471640(int* a1); };
struct Local_00471640_4 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };
struct Local_00471640_6 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };

int Class_0041ae50::sub_00471640(int* a1)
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
    int i17;
    i2 = a1;
    i3 = *i2;
    i4 = 0;
    if (i3 != 0) {
        i4 = (Local_00471640_4*)(this->field_4 + i3);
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
    i17 = (int)i6 - this->field_4;
    *i2 = i17;
    return i17;
}
