struct Class_004921e0 { int field_0; int unknown_4[12]; int field_34; int field_38; int field_3c; void sub_004921e0(int a1, int a2, int a3); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void call(); };

void Class_004921e0::sub_004921e0(int a1, int a2, int a3)
{
    int i3;
    this->field_34 = a1;
    this->field_38 = a2;
    i3 = this->field_0;
    this->field_3c = a3;
    ((V0 *)((int)this))->call();
}
