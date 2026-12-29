struct Class_0040cdd0;
struct Class_0041aff0;
struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_00454330(Data_00454330*); };
struct Class_004868a0 { int unknown_0[1]; Class_0040cdd0* field_4; int unknown_8[1]; Data_004543b0* field_c; int unknown_10[4]; int* field_20; void sub_004868a0(); };
struct Data_00454330 { Data_004543b0* field_0; };

void Class_004868a0::sub_004868a0()
{
    Data_00454330 o0;
    o0.field_0 = this->field_c;
    ((Class_0041aff0*)((int)this + 32))->sub_00454330(&o0);
}
