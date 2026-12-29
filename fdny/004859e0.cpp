struct Class_0042c240;
struct Class_0042d280;
struct Class_00459be0;
struct Data_0043d6a0_8;
struct Data_004859e0;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_004859e0 { int unknown_0[18]; Data_004859e0* field_48; int unknown_4c[5]; int field_60; char sub_004859e0(Class_0042d280* a1, float a2, int a3); };
struct Data_004859e0 { Data_004859e0* field_0; };
struct S12 { int w[3]; };
int sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);

char Class_004859e0::sub_004859e0(Class_0042d280* a1, float a2, int a3)
{
    Class_0042d280_c o0;
    Data_004859e0* i1;
    int i2;
    Class_0042d280* i4;
    float f5;
    float f6;
    float f7;
    i1 = this->field_48;
    if ((int)i1 != 0) {
        i2 = this->field_60;
        do {
            if ((int)i1 == i2) {
                break;
            }
            i4 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o0, (Class_00459be0*)((int)i1 + 8), a1);
            f5 = i4->field_8;
            f6 = i4->field_4;
            f7 = i4->field_0;
            if (f5 * f5 + (f6 * f6 + f7 * f7) < a2 * a2) {
                if (a3 != 0) {
                    *(S12 *)a3 = *(S12 *)((int)i1 + 8);
                }
                return 1;
            }
            i1 = i1->field_0;
        } while ((int)i1 != 0);
    }
    return 0;
}
