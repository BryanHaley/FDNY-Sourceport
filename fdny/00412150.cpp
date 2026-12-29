struct C_00412150 { int sub_00412150(int a1); };
struct C_004a4041 { void sub_004a4041(int); };

int C_00412150::sub_00412150(int a1)
{
    ((C_004a4041 *)((int)this + 28))->sub_004a4041(a1);
    return (int)this;
}
