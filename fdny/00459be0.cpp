struct Class_0042c240;
struct Class_00459be0;
struct Data_0043d6a0_8;
struct Class_00459be0 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; int sub_00459be0(Class_00459be0* a1, float a2); };

int Class_00459be0::sub_00459be0(Class_00459be0* a1, float a2)
{
    float f1;
    float f2;
    float f3;
    f1 = this->field_0 - a1->field_0;
    f2 = this->field_4 - a1->field_4;
    f3 = this->field_8 - a1->field_8;
    if (f1 * f1 + (f2 * f2 + f3 * f3) < a2 * a2) {
        return 1;
    }
    return 0;
}
