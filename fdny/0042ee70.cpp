struct Data_0042ee70;
struct Class_0042ee70 { int field_0; int field_4; int field_8; int field_c; int sub_0042ee70(Data_0042ee70* a1); };
struct Data_0042ee70 { int field_0; int field_4; };

int Class_0042ee70::sub_0042ee70(Data_0042ee70* a1)
{
    int i1;
    this->field_0 = this->field_0 - a1->field_0;
    this->field_8 = this->field_8 - a1->field_4;
    i1 = this->field_c;
    this->field_4 = this->field_4 - a1->field_0;
    this->field_c = i1 - a1->field_4;
    return (int)this;
}
