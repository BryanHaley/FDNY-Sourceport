struct C_0041cd40 { void sub_0041cd40(int a1, int a2); };
struct V0 { virtual void call(int); };
struct V1 { virtual void s0(); virtual void call(int); };
struct V2 { virtual void s0(); virtual void call(); };

void C_0041cd40::sub_0041cd40(int a1, int a2)
{
    ((V0 *)((int)this))->call(a2);
    ((V1 *)a1)->call((int)this);
    ((V2 *)((int)this))->call();
}
