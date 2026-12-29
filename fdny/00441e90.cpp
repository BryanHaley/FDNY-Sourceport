struct C_00441e90 { int sub_00441e90(int a1); };
struct S12 { int w[3]; };

int C_00441e90::sub_00441e90(int a1)
{
    *(S12 *)((int)this) = *(S12 *)a1;
    return (int)this;
}
