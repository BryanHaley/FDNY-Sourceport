struct Data_00459d90;
struct Class_00459d90 { int unknown_0[3]; int field_c; int sub_00459d90(Data_00459d90* a1); };
struct Data_00459d90 { int unknown_0[3]; int field_c; };
struct S12 { int w[3]; };

int Class_00459d90::sub_00459d90(Data_00459d90* a1)
{
    *(S12 *)((int)this) = *(S12 *)((int)a1);
    this->field_c = a1->field_c;
    return (int)this;
}
