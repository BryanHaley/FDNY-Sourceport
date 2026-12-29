struct Class_0045f8c0 { int unknown_0[127]; char field_1fc; void sub_0045f8c0(); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual int call(); };

void Class_0045f8c0::sub_0045f8c0()
{
    if (this->field_1fc != 0) {
        ((V0 *)((int)this + 512))->call();
    }
    ((V1 *)((int)this + 1608))->call();
}
