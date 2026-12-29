struct Data_0047f240;
struct Data_0047f240_2;
struct Data_0047f240 { float field_0; float field_4; float field_8; };
struct Data_0047f240_2 { float field_0; float field_4; float field_8; };

void sub_0047f240(Data_0047f240* a1, float a2, Data_0047f240_2* a3)
{
    a3->field_0 = a2 * a1->field_0;
    a3->field_4 = a2 * a1->field_4;
    a3->field_8 = a2 * a1->field_8;
}
