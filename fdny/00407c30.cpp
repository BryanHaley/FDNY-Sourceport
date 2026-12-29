struct Class_00407c20 { int field_0; int unknown_4[8]; float field_24; int sub_00407c30(int a1); };
struct C_004a64c6 { void sub_004a64c6(); };
void sub_004b7b63(int);

int Class_00407c20::sub_00407c30(int a1)
{
    ((C_004a64c6 *)((int)this))->sub_004a64c6();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
