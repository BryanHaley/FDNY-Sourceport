struct Class_00485e00;
struct Data_00485ef0_2;
struct Class_004826b0 { int unknown_0[4]; float field_10; float field_14; int unknown_18[3]; float field_24; float field_28; float field_2c; int unknown_30[3]; int field_3c; int field_40; int field_44; Class_00485e00* field_48; int unknown_4c[1]; int field_50; int unknown_54[2]; Class_00485e00* field_5c; Data_00485ef0_2* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int unknown_68[4]; int field_78; int unknown_7c[22]; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int unknown_d8[2]; char field_e0; int sub_00485a70(); void sub_00485ef0(int, float); void sub_004826b0(int a1); };
extern char DAT_00502b04[];

void Class_004826b0::sub_004826b0(int a1)
{
    if (sub_00485a70() != 0) {
        sub_00485ef0(a1, *(float*)DAT_00502b04);
    }
}
