struct Class_00491e70 { int unknown_0[22]; int field_58; int unknown_5c[6]; char field_74; int sub_00491e70(int a1, int a2, int a3); };
struct S16 { int w[4]; };

int Class_00491e70::sub_00491e70(int a1, int a2, int a3)
{
    *(S16 *)((int)this + 96) = *(S16 *)a1;
    this->field_58 = a2;
    this->field_74 = a3;
    return a2;
}
