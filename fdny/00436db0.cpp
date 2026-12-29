struct Class_0042c240;
struct Class_00436d70 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int* field_18; int unknown_1c[366]; int field_5d4; int field_5d8; int field_5dc; int field_5e0; Class_0042c240* field_5e4; int unknown_5e8[65]; float field_6ec; float field_6f0; float field_6f4; void sub_00436db0(float a1); };

void Class_00436d70::sub_00436db0(float a1)
{
    float f1;
    f1 = (a1 - this->field_6f0) / (this->field_6f4 - this->field_6f0);
    this->field_6ec = f1;
    if (f1 > 1.0f) {
        this->field_6ec = 1.0f;
    }
    if (this->field_6ec < 0.0f) {
        this->field_6ec = 0.0f;
    }
}
