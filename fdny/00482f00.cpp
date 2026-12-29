struct Local_00482f00_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

int sub_00482f00(int a1, int a2, float a3)
{
    Local_00482f00_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a2;
    o0.field_0 = o0.field_0 * (1.0f / a3);
    o0.field_4 = o0.field_4 * (1.0f / a3);
    o0.field_8 = 1.0f / a3 * o0.field_8;
    *(S12 *)a1 = *(S12 *)((int)&o0);
    return a1;
}
