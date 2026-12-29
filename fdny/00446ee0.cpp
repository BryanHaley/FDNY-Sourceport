struct Class_0042d280;
struct C_00446ee0 { int sub_00446ee0(Class_0042d280* a1); };
struct S12 { int w[3]; };

int C_00446ee0::sub_00446ee0(Class_0042d280* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 4);
    return (int)a1;
}
