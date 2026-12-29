struct Class_0042d280;
struct Class_0042d2b0;
struct Data_0049e990;
struct Local_0049e990_5;
struct Class_0042d280 { float field_0; char* field_4; char* field_8; int field_c; char* field_10; char* field_14; float field_18; float field_1c; int unknown_20[6]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; int field_64; int field_68; };
struct Class_0042d280_c { float field_0; char* field_4; char* field_8; };
struct Class_0049e990 { int unknown_0[141]; char field_234; void sub_0049e990(Data_0049e990* a1); };
struct Local_0049e990_5 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
int sub_0043b2d0(Class_0042d280*, Class_0042d280*, Class_0042d2b0*);
int sub_00446390(Class_0042d280*, int, float);
int sub_00447710(Class_0042d2b0*, float, int);

void Class_0049e990::sub_0049e990(Data_0049e990* a1)
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Class_0042d2b0* i2;
    Class_0042d280* i3;
    Local_0049e990_5* i5;
    Class_0042d280* i6;
    Class_0042d280* i7;
    i2 = (Class_0042d2b0*)((int)this + 76);
    i3 = (Class_0042d280*)((int)this + 552);
    this->field_234 = 1;
    sub_0043b2d0((Class_0042d280*)&o0, i3, i2);
    i5 = (Local_0049e990_5*)((int)a1 + 12);
    i6 = (Class_0042d280*)sub_00446390((Class_0042d280*)&o1, sub_00447710((Class_0042d2b0*)&o0, o0.field_0 * i5->field_0 + (*(float *)&o0.field_8 * i5->field_8 + *(float *)&o0.field_4 * i5->field_4), (int)i5), -1.0f);
    i3->field_0 = i6->field_0 + i3->field_0;
    *(float *)&i3->field_4 = *(float *)&i6->field_4 + *(float *)&i3->field_4;
    *(float *)&i3->field_8 = *(float *)&i6->field_8 + *(float *)&i3->field_8;
    i7 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o1, i3, i2);
    *(S12 *)((int)this + 432) = *(S12 *)((int)i7);
}
