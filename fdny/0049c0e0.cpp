struct Class_00429d20;
struct Class_0049c0c0;
struct Data_00429c00;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); };
struct Class_0049c0e0 { int unknown_0[5]; Data_00429c00* field_14; void sub_0049c0e0(int a1, int a2); };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
void sub_004b7b63(int);
struct V0 { virtual void s0(); virtual void call(int); };
struct V1 { virtual void s0(); virtual int call(); };

void Class_0049c0e0::sub_0049c0e0(int a1, int a2)
{
    Class_00429d20* i0;
    Data_00429c00* i1;
    Class_0049c0c0* i2;
    int* i3;
    Data_00429c00* i4;
    Data_00429c00* i5;
    Data_00429c00* i6;
    Data_00429c00* i7;
    Data_00429c00* i8;
    int* i9;
    i0 = (Class_00429d20*)((int)this + 4);
    i0->field_4 = i0->field_10;
    i0->field_8 = 0;
    i0->field_c = 0;
    i0->field_d = 1;
    for (;;) {
        i1 = i0->field_4;
        if ((int)i1 == 0) {
            break;
        }
        if (i0->field_d != 0) {
            i0->field_d = 0;
            i2 = i1->field_0;
        L49c13a:;
            if ((int)i2 == 0) {
                break;
            }
            ((V0 *)((int)this))->call((int)i2);
            if ((char)((V1 *)((int)i2))->call() == 0) {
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
            continue;
        }
        i9 = (int*)((int)i0 + 4);
        if (i0->field_c != 0) {
            i3 = (int*)(*i9);
            i0->field_c = 0;
            i2 = (Class_0049c0c0*)(*i3);
            goto L49c13a;
        }
        i0->field_8 = i1;
        i4 = i0->field_4->field_4;
        i0->field_4 = i4;
        if ((int)i4 == 0) {
            break;
        }
        i2 = i4->field_0;
        goto L49c13a;
    }
}
