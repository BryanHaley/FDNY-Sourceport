struct Class_0048d3d0 { int field_0; void sub_0048d3d0(int a1, int a2); };
struct S12 { int w[3]; };

void Class_0048d3d0::sub_0048d3d0(int a1, int a2)
{
    this->field_0 = a1;
    *(S12 *)((int)this + 4) = *(S12 *)a2;
}
