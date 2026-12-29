struct Class_0048a5f0 { int unknown_0[1]; int field_4; int unknown_8[1]; int field_c; void sub_0048a5f0(int* a1); };

void Class_0048a5f0::sub_0048a5f0(int* a1)
{
    int i1;
    i1 = (int)((float)this->field_4 * (float)(*a1) * 0.0020833333333333333);
    *a1 = i1;
    *a1 = this->field_c + i1;
}
