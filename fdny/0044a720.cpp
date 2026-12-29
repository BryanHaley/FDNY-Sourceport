struct Data_0044a720;
struct Class_0044a720 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; int sub_0044a720(Data_0044a720* a1); };
struct Data_0044a720 { float field_0; float field_4; float field_8; };

int Class_0044a720::sub_0044a720(Data_0044a720* a1)
{
    this->field_0 = a1->field_0 + this->field_0;
    this->field_4 = this->field_4 + a1->field_4;
    this->field_8 = this->field_8 + a1->field_8;
    this->field_c = this->field_c + a1->field_0;
    this->field_10 = this->field_10 + a1->field_4;
    this->field_14 = this->field_14 + a1->field_8;
    return (int)this;
}
