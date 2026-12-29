struct C_00499ef0 { void sub_00499ef0(int a1); };
struct V0 { virtual void s0(); virtual void call(int, int); };

void C_00499ef0::sub_00499ef0(int a1)
{
    ((V0 *)((int)this + 108))->call(a1, 1);
}
