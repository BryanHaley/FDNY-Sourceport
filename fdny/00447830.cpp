struct Class_0042d280;
struct C_00447830 { int sub_00447830(Class_0042d280* a1); };
struct S12 { int w[3]; };

int C_00447830::sub_00447830(Class_0042d280* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 16);
    return (int)a1;
}
