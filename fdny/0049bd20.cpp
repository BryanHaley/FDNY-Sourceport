struct Class_00429d20;
struct Class_004373f0;
struct Class_0049c0c0;
struct Data_00429c00;
struct Data_0049b700;
struct Local_0049bd20_14;
struct Local_0049bd20_15;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); };
struct Class_0049bd20 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char unknown_12; char unknown_13; Data_00429c00* field_14; int field_18; int field_1c; int unknown_20[3]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; void sub_0049bd20(int a1, int a2); };
struct Class_0049c0c0 { Class_004373f0* field_0; Data_0049b700* field_4; int field_8; int field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[1]; int field_18; char unknown_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
struct Local_0049bd20_14 { int unknown_0[1]; int field_4; };
struct Local_0049bd20_15 { int field_0; char field_4; char field_5; char unknown_6; char unknown_7; int field_8; };
void sub_004b7b63(int);
struct V0 { virtual void s0(); virtual int call(); };
struct V1 { virtual void call(int); };
struct V2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void call(int); };

void Class_0049bd20::sub_0049bd20(int a1, int a2)
{
    Class_00429d20* i0;
    Data_00429c00* i1;
    Class_0049c0c0* i2;
    Data_00429c00* i3;
    Data_00429c00* i4;
    Data_00429c00* i5;
    Data_00429c00* i6;
    Data_00429c00* i7;
    Data_00429c00* i8;
    int i9;
    int i10;
    Data_00429c00* i11;
    Class_0049c0c0* i12;
    int* i13;
    Local_0049bd20_14* i14;
    Local_0049bd20_15* i15;
    int i16;
    int* i17;
    int i18;
    int* i19;
    int* i20;
    int i21;
    int* i22;
    char* i23;
    char* i24;
    int* i25;
    i0 = (Class_00429d20*)((int)this + 4);
    i0->field_4 = this->field_14;
    i25 = (int*)((int)i0 + 8);
    *i25 = 0;
    i0->field_c = 0;
    i24 = (char*)((int)i0 + 13);
    *i24 = 1;
    for (;;) {
        i1 = i0->field_4;
        if ((int)i1 == 0) {
            break;
        }
        if (i0->field_d != 0) {
            i0->field_d = 0;
            i2 = i1->field_0;
        L49bd7a:;
            if ((int)i2 == 0) {
                break;
            }
            if ((char)((V0 *)((int)i2))->call() == 0) {
                continue;
            }
            i5 = i0->field_4;
            i6 = i0->field_8;
            i7 = i5->field_4;
            i0->field_4 = i7;
            if ((int)i6 != 0) {
                i6->field_4 = i7;
            }
            if ((int)i0->field_10 == (int)i5) {
                i0->field_10 = i7;
            }
            if ((int)i0->field_14 == (int)i5) {
                i0->field_14 = i0->field_8;
            }
            if ((int)i0->field_14 == 0) {
                i8 = i0->field_10;
                if ((int)i8 != 0) {
                    i0->field_14 = i8;
                }
            }
            i0->sub_00429d20((int)i5);
            sub_004b7b63((int)i5);
            i0->field_18 = i0->field_18 - 1;
            i0->field_c = 1;
            i9 = i2->field_18;
            i10 = i9 * 9;
            ((V1 *)((int)this + 76 + i10 * 8))->call((int)i2);
            continue;
        }
        if (i0->field_c != 0) {
            i3 = i0->field_4;
            i0->field_c = 0;
            i2 = i3->field_0;
            goto L49bd7a;
        }
        i0->field_8 = i1;
        i4 = i0->field_4->field_4;
        i0->field_4 = i4;
        if ((int)i4 == 0) {
            break;
        }
        i2 = i4->field_0;
        goto L49bd7a;
    }
    i0->field_4 = i0->field_10;
    i0->field_8 = 0;
    i23 = (char*)((int)i0 + 12);
    *i23 = 0;
    i0->field_d = 1;
    i22 = (int*)((int)i0 + 4);
    for (;;) {
        i11 = (Data_00429c00*)(*i22);
        if ((int)i11 == 0) {
            break;
        }
        if (i0->field_d != 0) {
            i0->field_d = 0;
            i12 = i11->field_0;
        L49be41:;
            if ((int)i12 == 0) {
                break;
            }
            i15 = (Local_0049bd20_15*)((int)this + 84);
            i16 = 0;
            i21 = 0;
            do {
                if ((i12->field_20 & 1 << i16) != 0) {
                    *(int *)((int)i15 - 4) = i15->field_8;
                    i15->field_0 = 0;
                    i15->field_4 = 0;
                    i15->field_5 = 1;
                    for (;;) {
                        i17 = (int*)(*(int *)((int)i15 - 4));
                        if ((int)i17 == 0) {
                            break;
                        }
                        if (i15->field_5 != 0) {
                            i15->field_5 = 0;
                            i18 = *i17;
                        L49bea8:;
                            if (i18 == 0) {
                                break;
                            }
                            ((V2 *)((int)i12))->call(i18);
                            continue;
                        }
                        if (i15->field_4 != 0) {
                            i19 = (int*)(*(int *)((int)i15 - 4));
                            i15->field_4 = 0;
                            i18 = *i19;
                            goto L49bea8;
                        }
                        i15->field_0 = (int)i17;
                        i20 = (int*)(*(int *)(*(int *)((int)i15 - 4) + 4));
                        *(int *)((int)i15 - 4) = (int)i20;
                        if ((int)i20 == 0) {
                            break;
                        }
                        i18 = *i20;
                        goto L49bea8;
                    }
                    i16 = i21;
                }
                i16 = i16 + 1;
                i15 = (Local_0049bd20_15*)((int)i15 + 72);
                i21 = i16;
            } while (i16 < 9);
            continue;
        }
        if (i0->field_c != 0) {
            i13 = (int*)(*i22);
            i0->field_c = 0;
        L49be3f:;
            i12 = (Class_0049c0c0*)(*i13);
            goto L49be41;
        }
        i14 = (Local_0049bd20_14*)(*i22);
        i0->field_8 = i11;
        i13 = (int*)i14->field_4;
        *i22 = (int)i13;
        if ((int)i13 == 0) {
            break;
        }
        goto L49be3f;
    }
}
