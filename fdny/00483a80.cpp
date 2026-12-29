struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, float, float, float); };
struct Class_00483670 { Class_0042c240* field_0; int unknown_4[16]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; Class_0042d350* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; void sub_00483a80(float a1, float a2, float a3); };

void Class_00483670::sub_00483a80(float a1, float a2, float a3)
{
    int o0[3];
    int i4;
    ((Class_0042d280*)((int)this + 92))->sub_0042d280((int)o0, a1, a2, a3);
    i4 = this->field_6c & -113;
    this->field_6c = i4;
    if (a1 > 1e-7) {
        this->field_6c = i4 | 16;
    }
    if (a2 > 1e-7) {
        this->field_6c = this->field_6c | 32;
    }
    if (a3 > 1e-7) {
        this->field_6c = this->field_6c | 64;
    }
}
