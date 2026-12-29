struct Data_0043fc30;
struct Data_0043fc30_2;
struct Class_0043fc30 { int unknown_0[52]; Data_0043fc30_2* field_d0; int unknown_d4[19]; int field_120; int unknown_124[1]; Data_0043fc30* field_128; int unknown_12c[4]; float field_13c; float field_140; float field_144; float field_148; float field_14c; char field_150; char sub_0043fc30(float a1, float a2, float a3, float a4); };
struct Data_0043fc30 { int unknown_0[2]; int field_8; int unknown_c[6]; int field_24; int field_28; int field_2c; };
struct Data_0043fc30_2 { int unknown_0[20]; int field_50; int field_54; int field_58; int field_5c; };

char Class_0043fc30::sub_0043fc30(float a1, float a2, float a3, float a4)
{
    Data_0043fc30* i1;
    float f2;
    Data_0043fc30_2* i3;
    i1 = this->field_128;
    f2 = a1 * 1000.0f;
    i3 = this->field_d0;
    this->field_120 = 3;
    this->field_13c = f2;
    this->field_140 = a2 * 1000.0f;
    this->field_144 = a3 * 1000.0f;
    this->field_148 = a4 * 1000.0f;
    i3->field_54 = i1->field_24;
    this->field_d0->field_58 = this->field_128->field_28;
    this->field_d0->field_5c = this->field_128->field_2c;
    this->field_d0->field_50 = this->field_128->field_8;
    this->field_150 = 1;
    this->field_14c = 0.0f;
    return 1;
}
