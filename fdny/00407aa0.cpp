struct C_00407aa0 { void sub_00407aa0(); };
struct V0 { virtual void s0(); virtual int call(); };

void C_00407aa0::sub_00407aa0()
{
    ((V0 *)((int)this))->call();
}
