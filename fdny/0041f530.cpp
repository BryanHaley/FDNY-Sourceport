struct Class_0041f3d0 { int field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int field_c; int field_10; int field_14; int field_18; int unknown_1c[63]; int field_118; char sub_0041f3d0(); char sub_0041f530(int a1); };
struct C_004a42f6 { void sub_004a42f6(int); };
struct C_004a4324 { void sub_004a4324(int, int); };

char Class_0041f3d0::sub_0041f530(int a1)
{
    int i0;
    int* i2;
    i0 = (int)this + 284;
    ((C_004a42f6 *)i0)->sub_004a42f6(0);
    this->field_0 = 0;
    this->field_4 = -1;
    this->field_118 = 0;
    i2 = (int*)((int)this + 24);
    *i2 = -1;
    this->field_14 = 0;
    sub_0041f3d0();
    if ((char)sub_0041f3d0() != 0) {
        do {
            if (this->field_4 == a1) {
                return 1;
            }
            ((C_004a4324 *)i0)->sub_004a4324(this->field_10, 1);
            this->field_0 = this->field_0 + this->field_10;
        } while ((char)sub_0041f3d0() != 0);
    }
    return 0;
}
