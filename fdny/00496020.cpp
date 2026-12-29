struct Class_0042d0a0;
struct Class_0042d280;
struct Class_004924b0;
struct Class_00497ef0;
struct Data_004980f0_3;
struct K12;
struct Class_00497ef0 { int unknown_0[16]; Class_00497ef0* field_40; int unknown_44[2]; int field_4c; int unknown_50[2]; Data_004980f0_3* field_58; Data_004980f0_3* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Data_004980f0_3* field_64; int unknown_68[11]; Class_004924b0* field_94; int unknown_98[3]; float field_a4; int unknown_a8[12]; float field_d8; };
K12 sub_00495d20(int, int);
void sub_00495d20(Class_0042d280*, Class_0042d0a0*, Class_0042d280*);
struct K12 { int w[3]; K12(); };

int sub_00496020(int a1, Class_00497ef0* a2, Class_0042d280* a3)
{
    if ((int)a2->field_40 != 0) {
        sub_00496020(a1, a2->field_40, (Class_0042d280*)((int)&sub_00495d20((int)a2, (int)a3)));
        return a1;
    }
    sub_00495d20((Class_0042d280*)a1, (Class_0042d0a0*)a2, a3);
    return a1;
}
