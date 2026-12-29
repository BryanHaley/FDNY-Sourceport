struct Class_0040cdd0;
struct Data_00483c00;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00483c00(Data_00483c00* a1); };
struct Data_00483c00 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; };

void Class_0041ae50::sub_00483c00(Data_00483c00* a1)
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
