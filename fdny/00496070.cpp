struct Class_0042d0a0;
struct Class_0042d280;
struct Class_00497ef0;
struct Data_00496070;
struct K12;
struct Data_00496070 { int unknown_0[16]; Class_00497ef0* field_40; };
K12 sub_00495eb0(int, int);
void sub_00495eb0(Class_0042d280*, Class_0042d0a0*, Class_0042d280*);
void sub_00496020(int, Class_00497ef0*, Class_0042d280*);
struct K12 { int w[3]; K12(); };

int sub_00496070(int a1, Data_00496070* a2, Class_0042d280* a3)
{
    Class_00497ef0* i3;
    i3 = a2->field_40;
    if ((int)i3 != 0) {
        sub_00496020(a1, i3, (Class_0042d280*)((int)&sub_00495eb0((int)a2, (int)a3)));
        return a1;
    }
    sub_00495eb0((Class_0042d280*)a1, (Class_0042d0a0*)a2, a3);
    return a1;
}
