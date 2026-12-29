struct Data_00458da0;
struct Class_00458d70 { int field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[4]; int field_5c; int unknown_60[2]; int field_68; int field_6c; int field_70; int field_74; float field_78; int unknown_7c[19]; char field_c8; char field_c9; void sub_00458da0(Data_00458da0* a1); };
struct Data_00458da0 { float field_0; float field_4; float field_8; };

void Class_00458d70::sub_00458da0(Data_00458da0* a1)
{
    *(float *)&this->field_70 = a1->field_0 * 0.006666667f;
}
