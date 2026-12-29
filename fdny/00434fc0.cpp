struct Data_00434fc0;
struct Class_00434fc0 { int field_0; int field_4; int field_8; int field_c; char sub_00434fc0(Data_00434fc0* a1); };
struct Data_00434fc0 { int field_0; int field_4; };

char Class_00434fc0::sub_00434fc0(Data_00434fc0* a1)
{
    int i1;
    int i2;
    i1 = a1->field_4;
    i2 = a1->field_0;
    if (i2 >= this->field_0 && i1 >= this->field_8 && i2 <= this->field_4 && i1 <= this->field_c) {
        return 1;
    }
    return 0;
}
