struct C_00407ff0 { void sub_00407ff0(); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int call(); };

void C_00407ff0::sub_00407ff0()
{
    ((V0 *)((int)this))->call();
}
