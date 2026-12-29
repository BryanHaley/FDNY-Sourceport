struct Class_0042d280;
struct Local_00447710_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

int sub_00447710(Class_0042d280* a1, float a2, int a3)
{
    Local_00447710_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a3;
    o0.field_0 = o0.field_0 * a2;
    o0.field_4 = o0.field_4 * a2;
    o0.field_8 = o0.field_8 * a2;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}
