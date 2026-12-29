struct C_0040efd0 { void sub_0040efd0(int a1); };
struct V0 { virtual int call(int); };

void C_0040efd0::sub_0040efd0(int a1)
{
    ((V0 *)a1)->call((int)this);
}
