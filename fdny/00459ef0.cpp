struct Data_00459ef0;
struct Class_00459ef0 { int field_0; int field_4; int field_8; int field_c; int field_10; char field_14; char field_15; int sub_00459ef0(int a1, int a2, int a3, Data_00459ef0* a4, int a5); };
struct Data_00459ef0 { int field_0; int field_4; };

int Class_00459ef0::sub_00459ef0(int a1, int a2, int a3, Data_00459ef0* a4, int a5)
{
    this->field_0 = a1;
    this->field_4 = a2;
    this->field_8 = a3;
    this->field_c = a4->field_0;
    this->field_10 = a4->field_4;
    this->field_14 = a5;
    this->field_15 = 0;
    return (int)this;
}
