struct Class_00421160 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; int unknown_c[2]; int field_14; int sub_00421160(int a1, int a2); };
struct Local_00421160_0 { int field_0; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V1 { virtual void s0(); virtual int call(int, int); };

int Class_00421160::sub_00421160(int a1, int a2)
{
    Local_00421160_0 o0;
    int i2;
    int i3;
    int* i4;
    int i5;
    int i6;
    if ((this->field_4 & 4) != 0) {
        i2 = this->field_14 - ((V0 *)((int)this))->call();
        i3 = a2;
        o0.field_0 = i2;
        i4 = (int*)&o0;
        if (i3 <= i2) {
            i4 = (int*)((int)&a2);
        }
        i5 = *i4;
    } else {
        i5 = a2;
    }
    if (i5 == 0) {
        return i5;
    }
    i6 = this->field_8;
    return ((V1 *)i6)->call(a1, i5);
}
