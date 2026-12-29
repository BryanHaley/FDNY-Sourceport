struct Data_004308d0;
struct Class_004308d0 { int field_0; int field_4; int field_8; int field_c; int sub_004308d0(Data_004308d0* a1); };
struct Data_004308d0 { int field_0; int field_4; int field_8; int field_c; };

int Class_004308d0::sub_004308d0(Data_004308d0* a1)
{
    this->field_0 = a1->field_0;
    this->field_8 = a1->field_8;
    this->field_4 = a1->field_4;
    this->field_c = a1->field_c;
    return (int)this;
}
