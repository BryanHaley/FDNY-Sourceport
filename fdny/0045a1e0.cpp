struct Class_0042c240;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_00459b80(); void sub_0045a1e0(float a1); };

void Class_0042d280::sub_0045a1e0(float a1)
{
    float f0;
    sub_00459b80();
    f0 = this->field_0;
    if (f0 < 1e-28) {
        if (f0 > -1e-28) {
            this->field_0 = a1;
            return;
        }
    L45a210:;
        this->field_0 = a1 * this->field_0;
        this->field_4 = a1 * this->field_4;
        this->field_8 = a1 * this->field_8;
        return;
    }
    goto L45a210;
}
