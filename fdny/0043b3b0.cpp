struct Data_0043b3b0;
struct Data_0043b3b0_2;
struct Data_0043b3b0 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; };
struct Data_0043b3b0_2 { float field_0; float field_4; float field_8; };
struct Local_0043b3b0_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

void sub_0043b3b0(Data_0043b3b0* a1, int a2, Data_0043b3b0_2* a3)
{
    Local_0043b3b0_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a2;
    a3->field_0 = o0.field_0 * a1->field_0 + (o0.field_4 * a1->field_4 + o0.field_8 * a1->field_8) + a1->field_24;
    a3->field_4 = o0.field_0 * a1->field_c + (o0.field_4 * a1->field_10 + o0.field_8 * a1->field_14) + a1->field_28;
    a3->field_8 = o0.field_0 * a1->field_18 + (o0.field_4 * a1->field_1c + o0.field_8 * a1->field_20) + a1->field_2c;
}
