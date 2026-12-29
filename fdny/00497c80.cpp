struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Data_0045a230;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Data_0045a230 { Data_0043d6a0_8* field_0; Class_0042c240* field_4; Class_0042c240* field_8; };
struct C_0045a230 { void sub_0045a230(Data_0045a230*); };
extern "C" double asin(double);
#pragma intrinsic(asin)
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double sin(double);
#pragma intrinsic(sin)
int sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int sub_00446390(Class_0042d280*, int, float);
int sub_004476b0(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int sub_00447710(Class_0042d280*, float, int);

int sub_00497c80(Class_0042d280* a1, Class_0042d280* a2, Data_0045a230* a3, float a4)
{
    Class_0042d280_c o0;
    Data_0045a230 o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    Class_0042d280_c o4;
    Class_0042d280_c o5;
    Class_0042d280_c o6;
    Class_0042d280_c o7;
    Class_0042d280_c o8;
    float f11;
    float f13;
    ((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, a2, (Class_0042d280*)a3))->sub_0045a230(&o1);
    f11 = (float)asin(a2->field_0 * *(float *)&a3->field_0 + (*(float *)&a3->field_8 * a2->field_8 + *(float *)&a3->field_4 * a2->field_4));
    f13 = (float)cos(f11 * a4 * 0.5f);
    sub_00447710((Class_0042d280*)&o0, (float)sin(f11 * a4 * 0.5f), (int)&o1);
    sub_0042d050(a1, (Class_0042d280*)sub_0042d050((Class_0042d280*)&o8, (Class_0042d280*)sub_0042d050((Class_0042d280*)&o7, (Class_0042d280*)sub_00447710((Class_0042d280*)&o6, f13 * f13, (int)a2), (Class_0042d280*)sub_00446390((Class_0042d280*)&o5, (int)&o0, o0.field_8 * a2->field_8 + (o0.field_0 * a2->field_0 + o0.field_4 * a2->field_4))), (Class_0042d280*)sub_00447710((Class_0042d280*)&o4, f13 + f13, sub_004476b0((Class_0042d280*)&o3, (Class_0042d280*)&o0, a2))), (Class_0042d280*)sub_004476b0((Class_0042d280*)&o2, (Class_0042d280*)&o0, (Class_0042d280*)sub_004476b0((Class_0042d280*)&o1, (Class_0042d280*)&o0, a2)));
    return (int)a1;
}
