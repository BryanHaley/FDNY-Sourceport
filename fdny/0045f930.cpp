struct Class_0045f930 { int unknown_0[127]; char field_1fc; char sub_0045f930(); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int call(); };

char Class_0045f930::sub_0045f930()
{
    char c0;
    if (this->field_1fc != 0) {
        c0 = ((V0 *)((int)this + 512))->call();
        if (c0 == 0) {
            return c0;
        }
    }
    return (char)((V0 *)((int)this + 1608))->call() != 0;
}
