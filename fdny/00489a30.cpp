struct Data_00489a30;
struct Class_004899c0 { int field_0; int unknown_4[1]; char field_8; char unknown_9; char unknown_a; char unknown_b; int unknown_c[1]; int field_10; int unknown_14[4]; int field_24; void sub_004899c0(); void sub_00489a30(Data_00489a30* a1, int a2, int a3); };
struct Data_00489a30 { int unknown_0[9]; int field_24; };
struct V0 { virtual void s0(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int call(int); };
struct V2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void call(int, int, int); };
struct V3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void call(int, int, int, int); };
struct V4 { virtual void call(int, int, int); };
struct V5 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(int, int, int, int); };

void Class_004899c0::sub_00489a30(Data_00489a30* a1, int a2, int a3)
{
    int i1;
    int i4;
    int i5;
    int i6;
    sub_004899c0();
    i1 = ((V0 *)((int)a1))->call();
    if (i1 == 1) {
        i4 = this->field_0;
        if ((char)((V1 *)((int)this))->call(i1) == 0) {
            ((V2 *)((int)this))->call((int)this + 24, a2, a3);
            return;
        }
        ((V2 *)((int)this))->call((int)a1 + 24, a2, a3);
        return;
    }
    if (i1 != 2) {
        i6 = this->field_0;
        if (i1 == 3) {
            if ((char)((V1 *)((int)this))->call(i1) != 0) {
                ((V3 *)((int)this))->call((int)a1 + 24, a1->field_24, a2, a3);
                return;
            }
            ((V3 *)((int)this))->call((int)this + 24, this->field_24, a2, a3);
            return;
        }
        if ((char)((V1 *)((int)this))->call(i1) != 0) {
            ((V4 *)((int)this))->call((int)a1, a2, a3);
            return;
        }
        ((V4 *)((int)this))->call((int)this, a2, a3);
        return;
    }
    i5 = this->field_0;
    if ((char)((V1 *)((int)this))->call(2) == 0) {
        ((V5 *)((int)this))->call((int)this + 24, (int)this + 36, a2, a3);
        return;
    }
    ((V5 *)((int)this))->call((int)a1 + 24, (int)a1 + 36, a2, a3);
    return;
}
