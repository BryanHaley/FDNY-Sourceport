struct Data_0049c8c0;
struct Class_0049c8c0 { int field_0; int field_4; int sub_0049c8c0(Data_0049c8c0* a1); };
struct Data_0049c8c0 { int field_0; int field_4; };
struct S12 { int w[3]; };

int Class_0049c8c0::sub_0049c8c0(Data_0049c8c0* a1)
{
    this->field_0 = a1->field_0;
    this->field_4 = a1->field_4;
    *(S12 *)((int)this + 8) = *(S12 *)((int)a1 + 8);
    return (int)this;
}
