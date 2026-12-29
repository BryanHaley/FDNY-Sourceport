struct Data_00483200;
struct Data_00483200_2;
struct Data_00483200_3;
struct Data_00483200_4;
struct Data_00483200 { float field_0; float field_4; float field_8; };
struct Data_00483200_2 { int field_0; int field_4; int field_8; };
struct Data_00483200_3 { int field_0; int field_4; int field_8; };
struct Data_00483200_4 { int field_0; int field_4; int field_8; };
float sub_00483140(float, float, int, float);

int sub_00483200(Data_00483200* a1, Data_00483200_2* a2, Data_00483200_3* a3, int a4, Data_00483200_4* a5)
{
    float f4;
    float f5;
    f4 = sub_00483140(*(float *)&a2->field_8, *(float *)&a3->field_8, a4, *(float *)&a5->field_8);
    f5 = sub_00483140(*(float *)&a2->field_4, *(float *)&a3->field_4, a4, *(float *)&a5->field_4);
    a1->field_0 = sub_00483140(*(float *)&a2->field_0, *(float *)&a3->field_0, a4, *(float *)&a5->field_0);
    a1->field_4 = f5;
    a1->field_8 = f4;
    return (int)a1;
}
