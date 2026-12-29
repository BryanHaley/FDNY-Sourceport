struct Class_004211b0 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int* field_8; int unknown_c[1]; int field_10; int field_14; void sub_004211b0(int a1); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int call(int); };

void Class_004211b0::sub_004211b0(int a1)
{
    int i1;
    char c3;
    int* i4;
    int* i5;
    int i6;
    i1 = a1;
    if (i1 < 0) {
        i1 = 0;
    }
    i1 = i1 + this->field_10;
    c3 = this->field_4;
    a1 = i1;
    if ((c3 & 4) != 0) {
        i4 = (int*)((int)this + 20);
        if (i1 <= this->field_14) {
            i4 = (int*)((int)&a1);
        }
        i1 = *i4;
    }
    i5 = this->field_8;
    i6 = *i5;
    a1 = i1;
    ((V0 *)((int)i5))->call(a1);
}
