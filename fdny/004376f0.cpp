struct Data_00000000_362;
struct Data_004376f0;
struct Class_004376f0 { Data_004376f0* field_0; void sub_004376f0(); };
struct Data_00000000_362 { int unknown_0[2]; int field_8; };
struct Data_004376f0 { Data_00000000_362* field_0; };

void Class_004376f0::sub_004376f0()
{
    Data_004376f0* i0;
    i0 = this->field_0;
    if ((int)i0 != 0) {
        ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
        *(float *)&this->field_0 = 0.0f;
    }
}
