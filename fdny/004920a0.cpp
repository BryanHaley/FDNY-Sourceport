struct Class_004920a0 { int field_0; int unknown_4[3]; int field_10; int field_14; int field_18; void sub_004920a0(int a1, int a2, int a3); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void call(); };

void Class_004920a0::sub_004920a0(int a1, int a2, int a3)
{
    int i3;
    this->field_10 = a1;
    this->field_14 = a2;
    i3 = this->field_0;
    this->field_18 = a3;
    ((V0 *)((int)this))->call();
}
