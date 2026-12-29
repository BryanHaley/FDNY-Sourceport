struct Class_00407dc0 { int unknown_0[10]; int field_28; void sub_00407dc0(int a1, int a2); };
struct C_004a65c6 { int sub_004a65c6(int, int); };

void Class_00407dc0::sub_00407dc0(int a1, int a2)
{
    ((C_004a65c6 *)((int)this))->sub_004a65c6(this->field_28 == 0 ? a1 | 4 : a1, a2);
}
