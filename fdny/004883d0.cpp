struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_0041aff0;
struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00487fd0(); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_00471760(int); };
struct Class_004868a0 { int unknown_0[1]; Class_0040cdd0* field_4; int unknown_8[1]; Data_004543b0* field_c; int unknown_10[4]; int* field_20; void sub_004883d0(); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };

void Class_004868a0::sub_004883d0()
{
    Class_0041aff0* i0;
    ((Class_0041ae50*)((int)this + 4))->sub_00487fd0();
    i0 = (Class_0041aff0*)((int)this + 32);
    if (*this->field_20 > 1) {
        i0->sub_0041aff0();
    }
    if (i0->field_0->field_4 != 0) {
        i0->sub_00471760(0);
    }
}
