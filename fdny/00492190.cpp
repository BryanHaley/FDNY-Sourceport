struct Class_00492190 { int field_0; int unknown_4[15]; int field_40; int field_44; int field_48; void sub_00492190(int a1, int a2, int a3); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void call(); };

void Class_00492190::sub_00492190(int a1, int a2, int a3)
{
    int i3;
    this->field_40 = a1;
    this->field_44 = a2;
    i3 = this->field_0;
    this->field_48 = a3;
    ((V0 *)((int)this))->call();
}
