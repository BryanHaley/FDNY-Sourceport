struct Class_0049c8f0 { int field_0; int field_4; void sub_0049c8f0(int a1, int a2, int a3); };
struct S12 { int w[3]; };

void Class_0049c8f0::sub_0049c8f0(int a1, int a2, int a3)
{
    this->field_0 = a1;
    this->field_4 = a2;
    *(S12 *)((int)this + 8) = *(S12 *)a3;
}
