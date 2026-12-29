struct Data_0041f6f0;
struct Class_0041f3d0 { int field_0; Data_0041f6f0* field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int field_c; int field_10; int field_14; int field_18; int unknown_1c[63]; int field_118; char sub_0041f3d0(); char sub_0041f5b0(int a1); };
struct C_004a4324 { void sub_004a4324(int, int); };

char Class_0041f3d0::sub_0041f5b0(int a1)
{
    if ((char)sub_0041f3d0() != 0) {
        do {
            if ((int)this->field_4 == a1) {
                return 1;
            }
            ((C_004a4324 *)((int)this + 284))->sub_004a4324(this->field_10, 1);
            this->field_0 = this->field_0 + this->field_10;
        } while ((char)sub_0041f3d0() != 0);
    }
    return 0;
}
