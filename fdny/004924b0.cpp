struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_004924b0 { int unknown_0[24]; int field_60; void sub_004924b0(float* a1, Class_0042d280* a2); };
struct Local_004924b0_0 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; };
extern "C" __declspec(dllimport) void __fastcall geActor_GetExtBox(int, int);

void Class_004924b0::sub_004924b0(float* a1, Class_0042d280* a2)
{
    Local_004924b0_0 o0;
    int i1;
    float f2;
    float f4;
    float f5;
    i1 = this->field_60;
    if (i1 != 0) {
        geActor_GetExtBox(i1, (int)&o0);
        f2 = o0.field_c - o0.field_0;
        f4 = o0.field_10 - o0.field_4;
        f5 = o0.field_14 - o0.field_8;
        a2->field_0 = (o0.field_0 + o0.field_c) * 0.5f;
        a2->field_4 = (o0.field_4 + o0.field_10) * 0.5f;
        a2->field_8 = (o0.field_8 + o0.field_14) * 0.5f;
        *a1 = f2 * f2 + (f4 * f4 + f5 * f5);
        return;
    }
    *(int *)&a2->field_0 = 0;
    *(int *)&a2->field_4 = 0;
    *(int *)&a2->field_8 = 0;
    *a1 = -1.0f;
}
