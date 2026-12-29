struct C_0041cb00 { int sub_0041cb00(); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };

int C_0041cb00::sub_0041cb00()
{
    int i0;
    i0 = ((V0 *)((int)this))->call();
    return ((V1 *)((int)this))->call() - i0 == 0;
}
