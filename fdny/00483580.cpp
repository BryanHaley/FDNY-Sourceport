struct Class_0042d280;
struct Class_00459be0;
struct K12;
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
extern char DAT_00502b04[];
struct C_0045a230 { K12 sub_0045a230(); };
void sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
void sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);
int sub_00447710(Class_0042d280*, float, int);
struct K12 { int w[3]; K12(); };

int sub_00483580(int a1, Class_0042d280* a2, Class_00459be0* a3, float a4)
{
    Class_0042d280_c o0;
    float f5;
    sub_0043b2d0((Class_0042d280*)&o0, a3, a2);
    f5 = *(float*)DAT_00502b04 * a4;
    if (f5 > 0.0f && f5 * f5 > o0.field_0 * o0.field_0 + (o0.field_4 * o0.field_4 + o0.field_8 * o0.field_8)) {
        *(S12 *)a1 = *(S12 *)((int)a3);
        return a1;
    }
    sub_0042d050((Class_0042d280*)a1, a2, (Class_0042d280*)sub_00447710((Class_0042d280*)&o0, f5, (int)&((C_0045a230 *)((int)&o0))->sub_0045a230()));
    return a1;
}
