struct C_00447810 { void sub_00447810(int a1); };
struct S12 { int w[3]; };

void C_00447810::sub_00447810(int a1)
{
    *(S12 *)((int)this + 16) = *(S12 *)a1;
}
