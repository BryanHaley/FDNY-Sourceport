struct Class_0042c240;
struct Class_00436d70 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int* field_18; int unknown_1c[366]; int field_5d4; int field_5d8; int field_5dc; int field_5e0; Class_0042c240* field_5e4; int unknown_5e8[65]; float field_6ec; float field_6f0; float field_6f4; void sub_00436d70(float a1, float a2); };

void Class_00436d70::sub_00436d70(float a1, float a2)
{
    this->field_6f0 = a1;
    this->field_6f4 = a2;
    if (a2 == a1) {
        this->field_6f4 = (float)(a2 + 0.001);
    }
}
