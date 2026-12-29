struct Class_0041cae0 { int field_0; void sub_0041cae0(int a1); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };

void Class_0041cae0::sub_0041cae0(int a1)
{
    int i0;
    i0 = this->field_0;
    ((V0 *)((int)this))->call(((V1 *)((int)this))->call() + a1);
}
