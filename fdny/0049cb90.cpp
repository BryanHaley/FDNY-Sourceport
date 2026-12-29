struct Class_0042c240;
struct Class_0042d280;
struct Class_0049c920;
struct K12;
struct Class_0049c920 { int field_0; int field_4; Class_0042c240* field_8; Class_0042c240* field_c; Class_0042c240* field_10; void sub_0049c920(float, float, Class_0042d280*); };
K12 sub_00446390(int, float);
struct K12 { int w[3]; K12(); };

int sub_0049cb90(Class_0049c920* a1, Class_0049c920* a2, float a3)
{
    a1->sub_0049c920(a3 * *(float *)&a2->field_0, a3 * *(float *)&a2->field_4, (Class_0042d280*)((int)&sub_00446390((int)a2 + 8, a3)));
    return (int)a1;
}
