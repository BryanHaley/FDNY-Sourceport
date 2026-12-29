struct C_00469400 { int sub_00469400(int a1); };
struct S36 { int w[9]; };

int C_00469400::sub_00469400(int a1)
{
    *(S36 *)((int)this) = *(S36 *)a1;
    return (int)this;
}
