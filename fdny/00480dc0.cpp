struct Data_00480dc0;
struct Class_00480dc0 { float field_0; float field_4; float field_8; void sub_00480dc0(Data_00480dc0* a1); };
struct Data_00480dc0 { float field_0; float field_4; float field_8; };

void Class_00480dc0::sub_00480dc0(Data_00480dc0* a1)
{
    this->field_0 = a1->field_0 * this->field_0;
    this->field_4 = a1->field_4 * this->field_4;
    this->field_8 = a1->field_8 * this->field_8;
}
