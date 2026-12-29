struct C_00412130 { int sub_00412130(int a1); };
struct C_004a3f7a { void sub_004a3f7a(int); };

int C_00412130::sub_00412130(int a1)
{
    ((C_004a3f7a *)((int)this + 28))->sub_004a3f7a(a1);
    return (int)this;
}
