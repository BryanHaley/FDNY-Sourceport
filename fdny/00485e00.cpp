struct Class_0042c240;
struct Class_0042d280;
struct Class_00459be0;
struct Class_00485e00;
struct Data_0043d6a0_8;
struct Data_0045a230;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_00485e00 { Class_00485e00* field_0; Class_00485e00* field_4; int unknown_8[1]; int field_c; int unknown_10[1]; float field_14; float field_18; float field_1c; void sub_00485e00(Class_00485e00* a1, float a2, int a3, int a4); };
struct Data_0045a230 { Data_0043d6a0_8* field_0; Class_0042c240* field_4; Class_0042c240* field_8; };
struct C_0045a230 { int sub_0045a230(Data_0045a230*); };
void sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);
int sub_00446390(Class_0042d280*, int, float);
int sub_00447710(Class_0042d280*, float, int);

void Class_00485e00::sub_00485e00(Class_00485e00* a1, float a2, int a3, int a4)
{
    Class_0042d280_c o0;
    Data_0045a230 o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    Class_0042d280* i6;
    Class_00459be0* i7;
    float f9;
    float f10;
    Class_0042d280* i12;
    i6 = (Class_0042d280*)((int)a1 + 8);
    i7 = (Class_00459be0*)((int)this + 8);
    sub_0042d050((Class_0042d280*)&o0, i6, (Class_0042d280*)sub_00446390((Class_0042d280*)&o3, ((C_0045a230 *)sub_0043b2d0((Class_0042d280*)&o2, i7, i6))->sub_0045a230(&o1), *(float *)&a4));
    sub_0043b2d0((Class_0042d280*)&o1, (Class_00459be0*)&o0, (Class_0042d280*)i7);
    f9 = a2 * a2;
    f10 = (float)(1.0 / (f9 + f9));
    sub_00446390((Class_0042d280*)&o1, sub_0043b2d0((Class_0042d280*)&o2, (Class_00459be0*)&o1, (Class_0042d280*)sub_00446390((Class_0042d280*)&o3, (int)this + 32, a2)), f10);
    i12 = (Class_0042d280*)sub_00446390((Class_0042d280*)&o2, sub_00447710((Class_0042d280*)&o3, 0.65f, (int)&o1), *(float *)&a3);
    this->field_14 = i12->field_0 + this->field_14;
    this->field_18 = i12->field_4 + this->field_18;
    this->field_1c = i12->field_8 + this->field_1c;
}
