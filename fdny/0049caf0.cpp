struct Class_0042c240;
struct Class_0042d280;
struct Class_0049c920;
struct Data_0049caf0;
struct Data_0049caf0_2;
struct K12;
struct Class_0049c920 { int field_0; int field_4; Class_0042c240* field_8; Class_0042c240* field_c; Class_0042c240* field_10; void sub_0049c920(float, float, Class_0042d280*); };
struct Data_0049caf0 { float field_0; float field_4; };
struct Data_0049caf0_2 { float field_0; float field_4; };
K12 sub_0043b2d0(int, int);
struct K12 { int w[3]; K12(); };

int sub_0049caf0(Class_0049c920* a1, Data_0049caf0* a2, Data_0049caf0_2* a3)
{
    a1->sub_0049c920(a2->field_0 - a3->field_0, a2->field_4 - a3->field_4, (Class_0042d280*)((int)&sub_0043b2d0((int)a2 + 8, (int)a3 + 8)));
    return (int)a1;
}
