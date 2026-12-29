struct Data_00000000_359;
struct Data_00000000_360;
struct Data_00000000_361;
struct Data_00437680;
struct Data_00437680_2;
struct Data_00437680_3;
struct Class_00437680 { Data_00437680_3* field_0; Data_00437680* field_4; int unknown_8[196]; Data_00437680_2* field_318; void sub_00437680(); };
struct Data_00000000_359 { int unknown_0[2]; int field_8; int unknown_c[5]; int field_20; };
struct Data_00000000_360 { int unknown_0[2]; int field_8; int unknown_c[5]; int field_20; };
struct Data_00000000_361 { int unknown_0[2]; int field_8; };
struct Data_00437680 { Data_00000000_359* field_0; };
struct Data_00437680_2 { Data_00000000_360* field_0; };
struct Data_00437680_3 { Data_00000000_361* field_0; };

void Class_00437680::sub_00437680()
{
    Data_00437680* i0;
    Data_00437680_2* i1;
    Data_00437680* i2;
    Data_00437680_2* i3;
    Data_00437680_3* i4;
    i0 = this->field_4;
    if ((int)i0 != 0) {
        ((void (__stdcall *)(int))i0->field_0->field_20)((int)i0);
    }
    i1 = this->field_318;
    if ((int)i1 != 0) {
        ((void (__stdcall *)(int))i1->field_0->field_20)((int)i1);
    }
    i2 = this->field_4;
    if ((int)i2 != 0) {
        ((void (__stdcall *)(int))i2->field_0->field_8)((int)i2);
        *(float *)&this->field_4 = 0.0f;
    }
    i3 = this->field_318;
    if ((int)i3 != 0) {
        ((void (__stdcall *)(int))i3->field_0->field_8)((int)i3);
        *(float *)&this->field_318 = 0.0f;
    }
    i4 = this->field_0;
    if ((int)i4 != 0) {
        ((void (__stdcall *)(int))i4->field_0->field_8)((int)i4);
        *(float *)&this->field_0 = 0.0f;
    }
}
