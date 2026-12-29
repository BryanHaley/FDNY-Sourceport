struct Data_00490bb0_5;
struct Data_00490bb0_7;
struct Class_00490ab0 { char field_0; char unknown_1; char unknown_2; char unknown_3; Data_00490bb0_5* field_4; int unknown_8[1]; int field_c; int field_10; int field_14; float field_18; Data_00490bb0_7* field_1c; void sub_00490ab0(int, float*, float*, float*); float sub_00490da0(int a1); };

float Class_00490ab0::sub_00490da0(int a1)
{
    int o0[1];
    int o1[1];
    int i3;
    i3 = a1;
    *(float*)((int)o0) = 0.0f;
    sub_00490ab0(i3, (float*)((int)o1), (float*)((int)o0), (float*)((int)&a1));
    return *(float*)((int)o0);
}
