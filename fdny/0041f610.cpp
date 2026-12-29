struct Class_0041f600;
struct Class_0041f280 { int field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int field_c; int unknown_10[1]; int field_14; int field_18; int unknown_1c[63]; int field_118; void sub_0041f280(Class_0041f600*); void sub_0041f610(Class_0041f600* a1); };
struct C_004a42f6 { void sub_004a42f6(int); };
struct C_004a4324 { void sub_004a4324(int, int); };

void Class_0041f280::sub_0041f610(Class_0041f600* a1)
{
    int i0;
    int* i2;
    i0 = (int)this + 284;
    ((C_004a42f6 *)i0)->sub_004a42f6(0);
    this->field_4 = -1;
    this->field_0 = 0;
    i2 = (int*)((int)this + 280);
    *i2 = 0;
    this->field_18 = -1;
    this->field_14 = 0;
    sub_0041f280(a1);
    ((C_004a4324 *)i0)->sub_004a4324(this->field_0, 1);
}
