struct C_00485a80 { void sub_00485a80(int a1); };
struct S12 { int w[3]; };

void C_00485a80::sub_00485a80(int a1)
{
    *(S12 *)((int)this) = *(S12 *)a1;
}
