struct Class_0041f3b0 { int field_0; int unknown_4[3]; int field_10; int unknown_14[1]; int field_18; int unknown_1c[63]; int field_118; void sub_0041f3b0(); };

void Class_0041f3b0::sub_0041f3b0()
{
    int i0;
    int i1;
    int i2;
    i0 = this->field_10;
    i1 = this->field_0;
    i2 = this->field_118 + 1;
    this->field_118 = i2;
    *(int *)((int)this + 24 + i2 * 4) = i0 + i1;
}
