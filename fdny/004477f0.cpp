struct C_004477f0 { void sub_004477f0(int a1); };
struct S12 { int w[3]; };

void C_004477f0::sub_004477f0(int a1)
{
    *(S12 *)((int)this + 4) = *(S12 *)a1;
}
