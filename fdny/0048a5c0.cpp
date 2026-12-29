struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; void sub_0048a5c0(int* a1); };

void Class_0048a5c0::sub_0048a5c0(int* a1)
{
    *a1 = *a1 - this->field_8;
    *a1 = (int)((float)(*a1) / (float)this->field_0 * 640.0);
}
