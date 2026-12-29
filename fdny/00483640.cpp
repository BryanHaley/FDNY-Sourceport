struct Class_00483640 { int unknown_0[26]; float field_68; int field_6c; void sub_00483640(float a1); };

void Class_00483640::sub_00483640(float a1)
{
    int i1;
    int* i2;
    this->field_68 = a1;
    i2 = (int*)((int)this + 108);
    i1 = *i2;
    this->field_6c = i1 & -2;
    if (a1 > 1e-7) {
        this->field_6c = i1 & -2 | 1;
    }
}
