struct Data_00481af0;
struct Class_00481af0 { Data_00481af0* field_0; int field_4; void sub_00481af0(); };
struct Data_00481af0 { int unknown_0[4]; int field_10; };

void Class_00481af0::sub_00481af0()
{
    Data_00481af0* i0;
    i0 = this->field_0;
    if ((int)i0 != 0) {
        this->field_4 = i0->field_10;
    }
}
