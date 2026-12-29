struct Class_00408700 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; float field_2c; char field_30; void sub_00408700(int a1, int a2); };
struct C_004a63e0 { void sub_004a63e0(); };
struct C_004a65c6 { void sub_004a65c6(int, int); };
struct C_004a67e6 { void sub_004a67e6(); };

void Class_00408700::sub_00408700(int a1, int a2)
{
    this->field_28 = a1;
    this->field_2c = 0.0f;
    this->field_30 = 32;
    ((C_004a67e6 *)((int)this))->sub_004a67e6();
    if (this->field_28 == 0) {
        ((C_004a65c6 *)((int)this))->sub_004a65c6(this->field_4 | 4, 0);
    }
    if ((char)a2 != 0) {
        ((C_004a63e0 *)((int)this))->sub_004a63e0();
    }
}
