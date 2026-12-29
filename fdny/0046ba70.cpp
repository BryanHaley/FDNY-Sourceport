struct Class_0046ba70 { int field_0; int unknown_4[6]; int field_1c; void sub_0046ba70(int a1, int a2, int a3, int a4); };
struct S12 { int w[3]; };

void Class_0046ba70::sub_0046ba70(int a1, int a2, int a3, int a4)
{
    this->field_0 = a1;
    *(S12 *)((int)this + 4) = *(S12 *)a2;
    *(S12 *)((int)this + 16) = *(S12 *)a3;
    this->field_1c = a4;
}
