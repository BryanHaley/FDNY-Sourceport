struct Class_00497a80 { int unknown_0[1]; int field_4; void sub_00497a80(float a1); };
struct C_004a4bda { void sub_004a4bda(double); };

void Class_00497a80::sub_00497a80(float a1)
{
    this->field_4 = 1;
    ((C_004a4bda *)((int)this))->sub_004a4bda((double)a1);
}
