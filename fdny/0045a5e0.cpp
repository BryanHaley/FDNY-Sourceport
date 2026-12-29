struct Local_0045a5e0_0;
struct Local_0045a5e0_0 { float field_0; int unknown_4[4]; char field_14; char field_15; };
struct C_0045a5e0 { int sub_0045a5e0(); };
int sub_004a5a84(int);

int C_0045a5e0::sub_0045a5e0()
{
    Local_0045a5e0_0* i0;
    float* i1;
    float* i2;
    i0 = (Local_0045a5e0_0*)sub_004a5a84(24);
    if ((int)i0 != 0) {
        i0->field_0 = 0.0f;
    }
    i1 = (float*)((int)i0 + 4);
    if ((int)i1 != 0) {
        *i1 = 0.0f;
    }
    i2 = (float*)((int)i0 + 8);
    if ((int)i2 != 0) {
        *i2 = 0.0f;
    }
    i0->field_14 = 1;
    i0->field_15 = 0;
    return (int)i0;
}
