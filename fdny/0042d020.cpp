struct Data_0042d020;
struct Class_0042d020 { float field_0; float field_4; float field_8; int sub_0042d020(Data_0042d020* a1); };
struct Data_0042d020 { float field_0; float field_4; float field_8; };

int Class_0042d020::sub_0042d020(Data_0042d020* a1)
{
    this->field_0 = this->field_0 - a1->field_0;
    this->field_4 = this->field_4 - a1->field_4;
    this->field_8 = this->field_8 - a1->field_8;
    return (int)this;
}
