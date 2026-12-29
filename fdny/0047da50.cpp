struct Data_0047da50;
struct Class_0047da50 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int sub_0047da50(int a1, int a2, int a3, int a4, Data_0047da50* a5); };
struct Data_0047da50 { int field_0; int field_4; int field_8; };

int Class_0047da50::sub_0047da50(int a1, int a2, int a3, int a4, Data_0047da50* a5)
{
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
    this->field_0 = a1;
    this->field_4 = a2;
    this->field_8 = a3;
    this->field_c = a4;
    this->field_10 = a5->field_0;
    this->field_14 = a5->field_4;
    this->field_18 = a5->field_8;
    return (int)this;
}
