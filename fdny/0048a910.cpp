struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; void sub_0048a910(int* a1, int* a2); };

void Class_0048a5c0::sub_0048a910(int* a1, int* a2)
{
    int i1;
    int i3;
    float f4;
    f4 = (float)this->field_0;
    f4 = f4 * (float)(*a1);
    i1 = (int)(0.0015625 * f4);
    *a1 = i1;
    *a1 = this->field_8 + i1;
    i3 = (int)((float)this->field_4 * (float)(*a2) * 0.0020833333333333333);
    *a2 = i3;
    *a2 = this->field_c + i3;
}
