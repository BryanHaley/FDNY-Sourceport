struct Data_004682d0;
struct Data_004682d0_2;
struct Data_004682d0_3;
struct Data_004682d0 { float field_0; float field_4; float field_8; };
struct Data_004682d0_2 { float field_0; float field_4; float field_8; };
struct Data_004682d0_3 { float field_0; float field_4; float field_8; };

void sub_004682d0(Data_004682d0* a1, Data_004682d0_2* a2, Data_004682d0_3* a3)
{
    a3->field_0 = a1->field_0 + a2->field_0;
    a3->field_4 = a1->field_4 + a2->field_4;
    a3->field_8 = a1->field_8 + a2->field_8;
}
