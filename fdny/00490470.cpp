struct Data_00490470;
struct Class_00490470 { int field_0; int field_4; int field_8; int field_c; int sub_00490470(Data_00490470* a1); };
struct Data_00490470 { int field_0; int field_4; int field_8; int field_c; };

int Class_00490470::sub_00490470(Data_00490470* a1)
{
    this->field_0 = a1->field_0;
    this->field_4 = a1->field_4;
    this->field_8 = a1->field_8;
    this->field_c = a1->field_c;
    return (int)this;
}
