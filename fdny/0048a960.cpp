struct Class_0048a960 { int unknown_0[1]; int field_4; int unknown_8[1]; int field_c; void sub_0048a960(int* a1, int* a2); };

void Class_0048a960::sub_0048a960(int* a1, int* a2)
{
    *a1 = *a1 - this->field_c;
    *a1 = (int)((float)(*a1) / (float)this->field_4 * 480.0);
    *a2 = *a2 - this->field_c;
    *a2 = (int)((float)(*a2) / (float)this->field_4 * 480.0);
}
