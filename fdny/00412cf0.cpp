struct Class_004011c0;
struct Data_0041c410;
struct Class_00412680 { Data_0041c410* field_0; int sub_00412680(); void sub_00412cf0(); };
struct Data_0041c410 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; int* field_14; int unknown_18[1]; int field_1c; int field_20; char field_24; };

void Class_00412680::sub_00412cf0()
{
    if (this->field_0->field_0 > 1) {
        sub_00412680();
        return;
    }
}
