struct Class_0044a760 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; void sub_0044a760(int a1, int a2); };
struct S12 { int w[3]; };

void Class_0044a760::sub_0044a760(int a1, int a2)
{
    this->field_4 = a1;
    *(S12 *)((int)this + 8) = *(S12 *)a2;
    this->field_0 = 1;
}
