struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Class_0041aff0 { Data_0041aff0* field_0; int sub_0041aff0(); void sub_0046e310(); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };

void Class_0041aff0::sub_0046e310()
{
    if (this->field_0->field_0 > 1) {
        sub_0041aff0();
        return;
    }
}
