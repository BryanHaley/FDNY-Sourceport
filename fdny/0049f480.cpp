struct Local_0049f480_0 { float field_0; float field_4; float field_8; };
void __stdcall sub_004a29d8(int, int, int, int, int, int, int, int);

void __stdcall sub_0049f480(float* a1, float* a2, float* a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
    Local_0049f480_0 o0;
    int o1[3];
    sub_004a29d8((int)&o0, (int)o1, a4, a5, a6, a7, a8, a9);
    *a1 = o0.field_0;
    *a2 = o0.field_4;
    *a3 = o0.field_8;
}
