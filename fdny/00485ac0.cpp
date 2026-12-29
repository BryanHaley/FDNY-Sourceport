struct C_00485ac0 { void sub_00485ac0(int a1); };
struct S12 { int w[3]; };

void C_00485ac0::sub_00485ac0(int a1)
{
    *(S12 *)((int)this + 36) = *(S12 *)a1;
}
