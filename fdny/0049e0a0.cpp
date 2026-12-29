struct S12;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d280_c;
struct Class_0043f810;
struct Data_0043d6a0_8;
struct Data_0043f810_2;
struct Local_0042d050_0;
struct Local_00446390_0;
struct Local_00447710_0;
struct Local_0049e0a0_7;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d2b0(Class_0042d280*); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0043f810 { int unknown_0[65]; float field_104; float field_108; float field_10c; float field_110; int unknown_114[3]; float field_120; float field_124; float field_128; char field_12c; char unknown_12d; char unknown_12e; char unknown_12f; char field_130; char unknown_131; char unknown_132; char unknown_133; int unknown_134[1]; float field_138; char field_13c; void sub_0049e0a0(Data_0043f810_2* a1); };
struct Data_0043f810_2 { int unknown_0[4]; float field_10; };
struct Local_0042d050_0 { float field_0; float field_4; float field_8; };
struct Local_00446390_0 { float field_0; float field_4; float field_8; };
struct Local_00447710_0 { float field_0; float field_4; float field_8; };
struct Local_0049e0a0_7 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
int sub_0042d050(Class_0042d280* a1, Class_0042d280* a2, Class_0042d280* a3);
template<class A1, class A2, class A3> __forceinline int sub_0042d050(A1 a1, A2 a2, A3 a3) { return sub_0042d050((Class_0042d280*)a1, (Class_0042d280*)a2, (Class_0042d280*)a3); } 
int sub_00446390(Class_0042d280* a1, int a2, float a3);
template<class A1, class A2, class A3> __forceinline int sub_00446390(A1 a1, A2 a2, A3 a3) { return sub_00446390((Class_0042d280*)a1, (int)a2, (float)a3); } 
int sub_00447710(Class_0042d280* a1, float a2, int a3);
template<class A1, class A2, class A3> __forceinline int sub_00447710(A1 a1, A2 a2, A3 a3) { return sub_00447710((Class_0042d280*)a1, (float)a2, (int)a3); } 
__declspec(noinline) int sub_0042d050(Class_0042d280* a1, Class_0042d280* a2, Class_0042d280* a3)
{
    Local_0042d050_0 o0;
    o0.field_0 = a2->field_0 + a3->field_0;
    o0.field_4 = a2->field_4 + a3->field_4;
    o0.field_8 = a2->field_8 + a3->field_8;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

__declspec(noinline) int sub_00446390(Class_0042d280* a1, int a2, float a3)
{
    Local_00446390_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a2;
    o0.field_0 = o0.field_0 * a3;
    o0.field_4 = o0.field_4 * a3;
    o0.field_8 = o0.field_8 * a3;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

__declspec(noinline) int sub_00447710(Class_0042d280* a1, float a2, int a3)
{
    Local_00447710_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a3;
    o0.field_0 = o0.field_0 * a2;
    o0.field_4 = o0.field_4 * a2;
    o0.field_8 = o0.field_8 * a2;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

extern char DAT_00502b04[];

void Class_0043f810::sub_0049e0a0(Data_0043f810_2* a1)
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    Class_0042d280* i5;
    Class_0042d280* i6;
    Local_0049e0a0_7* i7;
    float f8;
    Class_0042d280* i9;
    float f10;
    float f11;
    Class_0042d280* i13;
    if (a1->field_10 >= 0.5) {
        this->field_12c = 1;
    }
    i5 = (Class_0042d280*)((int)a1 + 12);
    i6 = (Class_0042d280*)i5->sub_0042d2b0((Class_0042d280*)&o0);
    i7 = (Local_0049e0a0_7*)((int)this + 252);
    f8 = i7->field_0 * i6->field_0 + (i7->field_4 * i6->field_4 + this->field_104 * i6->field_8);
    if (f8 > 0.0f) {
        sub_00447710((Class_0042d280*)&o0, f8, i5->sub_0042d2b0((Class_0042d280*)&o1));
        i7->field_0 = i7->field_0 - o0.field_0;
        i7->field_4 = i7->field_4 - o0.field_4;
        i7->field_8 = i7->field_8 - o0.field_8;
    }
    i9 = (Class_0042d280*)i5->sub_0042d2b0((Class_0042d280*)&o1);
    f10 = this->field_108 * i9->field_0 + (this->field_10c * i9->field_4 + this->field_110 * i9->field_8);
    if (f10 > 0.0f) {
        sub_00447710((Class_0042d280*)&o0, f10, i5->sub_0042d2b0((Class_0042d280*)&o1));
        this->field_120 = this->field_120 - o0.field_0;
        this->field_124 = this->field_124 - o0.field_4;
        this->field_128 = this->field_128 - o0.field_8;
    }
    f11 = *(float*)DAT_00502b04 * *(float*)DAT_00502b04;
    i13 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o3, (Class_0042d280*)sub_00447710((Class_0042d280*)&o2, *(float*)DAT_00502b04, (int)i7), (Class_0042d280*)sub_00446390((Class_0042d280*)&o0, sub_00447710((Class_0042d280*)&o1, 0.5f, (int)this + 288), f11));
    *(S12 *)((int)this + 144) = *(S12 *)((int)i13);
}
