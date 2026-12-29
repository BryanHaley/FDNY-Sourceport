struct Data_0043b320;
struct Data_0043b320_2;
struct Data_0043b320 { float field_0; float field_4; float field_8; };
struct Data_0043b320_2 { float field_0; float field_4; float field_8; };

float sub_0043b320(Data_0043b320* a1, Data_0043b320_2* a2)
{
    return a1->field_0 * a2->field_0 + (a1->field_4 * a2->field_4 + a1->field_8 * a2->field_8);
}
