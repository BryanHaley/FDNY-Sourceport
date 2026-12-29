struct Data_00490bb0_5;
struct Data_00490bb0_7;
struct Class_00490ab0 { char field_0; char unknown_1; char unknown_2; char unknown_3; Data_00490bb0_5* field_4; int unknown_8[1]; int field_c; int field_10; int field_14; float field_18; Data_00490bb0_7* field_1c; void sub_00490ab0(float, float*, float*, float*); void sub_00490dd0(int a1, float* a2, float* a3); };

void Class_00490ab0::sub_00490dd0(int a1, float* a2, float* a3)
{
    sub_00490ab0(*(float *)&a1, a2, a3, (float*)((int)&a3));
}
