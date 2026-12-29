struct Data_00000000_13;
struct Class_00403ab0 { int field_0; int unknown_4[1]; Data_00000000_13* field_8; int sub_00403ab0(); };
struct Data_00000000_13 { int unknown_0[1]; int field_4; };

int Class_00403ab0::sub_00403ab0()
{
    int i0;
    if (this->field_0 < 0) {
        *(float *)&this->field_0 = 0.0f;
    }
    i0 = this->field_8->field_4;
    if (this->field_0 > i0) {
        this->field_0 = i0;
    }
    return this->field_0;
}
