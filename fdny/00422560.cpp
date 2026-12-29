struct Class_00422560 { int unknown_0[1]; int field_4; int sub_00422560(int a1, int a2, int a3); };
struct C_004a4a69 { void sub_004a4a69(int, int, int); };

int Class_00422560::sub_00422560(int a1, int a2, int a3)
{
    this->field_4 = this->field_4 + 1;
    ((C_004a4a69 *)((int)this))->sub_004a4a69(a1, a2, (int)((unsigned char)a3));
    return (int)this;
}
