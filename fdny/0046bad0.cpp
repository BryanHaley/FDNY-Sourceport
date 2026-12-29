struct Class_0042d280;
struct Class_00459be0;
struct Data_0046bad0;
struct Data_0046bad0_2;
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Data_0046bad0 { float field_0; int unknown_4[6]; float field_1c; };
struct Data_0046bad0_2 { float field_0; int unknown_4[6]; float field_1c; };
struct C_0046bad0 { void sub_0046bad0(Data_0046bad0* a1, Data_0046bad0_2* a2, float a3, int a4, int a5, float* a6); };
struct S12 { int w[3]; };
int sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);
int sub_00446390(Class_0042d280*, int, float);

void C_0046bad0::sub_0046bad0(Data_0046bad0* a1, Data_0046bad0_2* a2, float a3, int a4, int a5, float* a6)
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    float f6;
    float f8;
    Class_0042d280* i9;
    Class_0042d280* i10;
    Class_0042d280* i12;
    Class_0042d280* i13;
    if ((int)a1 != 0) {
        if ((int)a2 != 0) {
            f6 = a2->field_0 - a1->field_0;
            f8 = 0.0f;
            if (f6 > 1e-7) {
                f8 = (a3 - a1->field_0) / f6;
            }
            i9 = (Class_0042d280*)((int)a1 + 4);
            i10 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o2, i9, (Class_0042d280*)sub_00446390((Class_0042d280*)&o1, sub_0043b2d0((Class_0042d280*)&o0, (Class_00459be0*)((int)a2 + 4), i9), f8));
            *(S12 *)a5 = *(S12 *)((int)i10);
            i12 = (Class_0042d280*)((int)a1 + 16);
            i13 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o3, i12, (Class_0042d280*)sub_00446390((Class_0042d280*)&o1, sub_0043b2d0((Class_0042d280*)&o2, (Class_00459be0*)((int)a2 + 16), i12), f8));
            *(S12 *)a4 = *(S12 *)((int)i13);
            *a6 = (a2->field_1c - a1->field_1c) * f8 + a1->field_1c;
        }
    }
}
