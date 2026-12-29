struct Class_0042d280;
struct C_0049e770 { int sub_0049e770(Class_0042d280* a1); };
struct S12 { int w[3]; };

int C_0049e770::sub_0049e770(Class_0042d280* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 28);
    return (int)a1;
}
