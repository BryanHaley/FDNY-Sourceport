struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int call(); };

int sub_00492980(int* a1, int* a2)
{
    int i1;
    int i2;
    int i4;
    char c5;
    i1 = *a1;
    i2 = ((V0 *)i1)->call();
    i4 = *a2;
    c5 = i2 < ((V0 *)i4)->call();
    return !c5 ? 1 : -1;
}
