struct C_00485aa0 { void sub_00485aa0(int a1); };
struct S12 { int w[3]; };

void C_00485aa0::sub_00485aa0(int a1)
{
    *(S12 *)((int)this + 12) = *(S12 *)a1;
}
