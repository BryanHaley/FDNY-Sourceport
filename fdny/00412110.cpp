struct C_00412110 { int sub_00412110(int a1); };
struct C_004a3eb9 { void sub_004a3eb9(int); };

int C_00412110::sub_00412110(int a1)
{
    ((C_004a3eb9 *)((int)this + 28))->sub_004a3eb9(a1);
    return (int)this;
}
