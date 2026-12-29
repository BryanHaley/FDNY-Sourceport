struct Class_0040cdd0;
struct Class_0049fc50;
struct Data_0049fef0;
struct Class_0049f6f0 { char field_0; char field_1; char unknown_2; char unknown_3; Data_0049fef0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; char field_20; void sub_0049fd80(); };
struct Class_0049fc50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; void sub_0049fd00(); };
void sub_004a29f6();

void Class_0049f6f0::sub_0049fd80()
{
    if (this->field_0 != 0) {
        ((Class_0049fc50*)((int)this + 8))->sub_0049fd00();
        sub_004a29f6();
        this->field_0 = 0;
    }
}
