struct Class_0044bf40 { int unknown_0[18]; int* field_48; int unknown_4c[5]; int field_60; void sub_0044bf40(); };
struct S12 { int w[3]; };

void Class_0044bf40::sub_0044bf40()
{
    int i0;
    i0 = *this->field_48;
    this->field_60 = i0;
    *(S12 *)(i0 + 8) = *(S12 *)((int)this);
}
