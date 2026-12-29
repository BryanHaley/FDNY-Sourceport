extern char DAT_004dc704[];
struct V0 { virtual void s0(); virtual void s1(); virtual void call(int, int); };

int sub_0041ccc0(int a1)
{
    ((V0 *)a1)->call((int)DAT_004dc704, 1);
    return a1;
}
