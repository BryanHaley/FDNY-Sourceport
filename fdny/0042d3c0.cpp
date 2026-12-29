struct Data_0042d3c0;
struct Data_0042d3c0_2;
struct Class_0042d3c0 { int field_0; int field_4; int sub_0042d3c0(Data_0042d3c0* a1, Data_0042d3c0_2* a2); };
struct Data_0042d3c0 { int field_0; int field_4; };
struct Data_0042d3c0_2 { int field_0; int field_4; };

int Class_0042d3c0::sub_0042d3c0(Data_0042d3c0* a1, Data_0042d3c0_2* a2)
{
    int i0;
    int* i2;
    int i4;
    i0 = this->field_4;
    i4 = a2->field_4;
    i2 = (int*)((int)a1 + 4);
    i4 = i0 - i4;
    a1->field_0 = this->field_0 - a2->field_0;
    *i2 = i4;
    return (int)a1;
}
