struct Class_0042d280;
struct Class_004924b0;
struct Class_00497ef0;
struct Data_004980f0_3;
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_004924b0 { int unknown_0[24]; int field_60; void sub_004924b0(float*, Class_0042d280*); };
struct Class_00497ef0 { int unknown_0[16]; Class_00497ef0* field_40; int unknown_44[2]; int field_4c; int unknown_50[2]; Data_004980f0_3* field_58; Data_004980f0_3* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Data_004980f0_3* field_64; int unknown_68[11]; Class_004924b0* field_94; int unknown_98[3]; float field_a4; int unknown_a8[12]; float field_d8; int sub_00497ef0(); };
struct S12 { int w[3]; };
int sub_00496020(int, Class_00497ef0*, Class_0042d280*);

int Class_00497ef0::sub_00497ef0()
{
    Class_0042d280_c o0;
    int o1[3];
    Class_004924b0* i2;
    int i3;
    int i4;
    o0.field_0 = 0.0f;
    o0.field_4 = 0.0f;
    o0.field_8 = 0.0f;
    if (this->field_4c == 2) {
        i2 = this->field_94;
        if ((int)i2 != 0) {
            i2->sub_004924b0((float*)((int)this + 164), (Class_0042d280*)&o0);
        } else {
            goto L497f31;
        }
    } else {
    L497f31:;
        this->field_a4 = 0.0f;
    }
    i3 = sub_00496020((int)o1, this, (Class_0042d280*)&o0);
    i4 = (int)this + 152;
    *(S12 *)((int)this + 152) = *(S12 *)i3;
    return i4;
}
