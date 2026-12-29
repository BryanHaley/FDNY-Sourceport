struct Class_0042d280;
struct Class_00497ef0;
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct C_0049d790 { int sub_0049d790(); };
struct S12 { int w[3]; };
int sub_00496020(int, Class_00497ef0*, Class_0042d280*);

int C_0049d790::sub_0049d790()
{
    Class_0042d280_c o0;
    int o1[3];
    Class_00497ef0* i2;
    int i3;
    int i4;
    if ((int)this != 0) {
        i2 = (Class_00497ef0*)((int)this + 36);
    } else {
        i2 = 0;
    }
    o0.field_0 = 0.0f;
    o0.field_4 = 0.0f;
    o0.field_8 = 0.0f;
    i3 = sub_00496020((int)o1, i2, (Class_0042d280*)&o0);
    i4 = (int)this + 104;
    *(S12 *)((int)this + 104) = *(S12 *)i3;
    return i4;
}
