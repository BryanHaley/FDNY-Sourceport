struct Class_004373f0;
struct Data_00000000_1001;
struct Data_0049f000;
struct Class_00429c00 { int field_0; Data_00000000_1001* field_4; int field_8; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; int field_1c; int field_20; int unknown_24[3]; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int sub_0049f040(); };
struct Data_0049f000 { Class_004373f0* field_0; Data_0049f000* field_4; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void call(); };

int Class_00429c00::sub_0049f040()
{
    Data_0049f000* i0;
    Data_0049f000* i1;
    char* i2;
    char* i4;
    bool c5;
    int* i6;
    i1 = this->field_18;
    this->field_c = i1;
    this->field_10 = 0;
    this->field_14 = 0;
    i4 = (char*)((int)this + 21);
    *i4 = 1;
    i2 = (char*)((int)this + 20);
    for (;;) {
        i0 = this->field_c;
        if ((int)i0 == 0) {
            break;
        }
        i4 = (char*)((int)this + 21);
        if (*i4 != 0) {
            *i4 = 0;
            i0 = (Data_0049f000*)((int)i0->field_0);
        L49f08c:;
            if ((int)i0 == 0) {
                break;
            } else {
                ((V0 *)((int)i0))->call();
                continue;
            }
        }
        c5 = *i2 != 0;
        if (c5) {
            i1 = (Data_0049f000*)(*(int *)((int)i4 + -9));
            *i2 = 0;
            i0 = (Data_0049f000*)((int)i1->field_0);
            goto L49f08c;
        }
        i6 = (int*)((int)i4 + -5);
        *i6 = (int)i0;
        i0 = (Data_0049f000*)(*(int *)(*(int *)((int)i4 + -9) + 4));
        *(int *)((int)i4 + -9) = (int)i0;
        if ((int)i0 == 0) {
            break;
        }
        i0 = (Data_0049f000*)((int)i0->field_0);
        goto L49f08c;
    }
    return (int)i0;
}
