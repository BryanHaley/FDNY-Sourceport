struct Data_00000000_419;
struct Data_00000000_420;
struct Class_0043fba0 { int unknown_0[52]; Data_00000000_420* field_d0; int unknown_d4[21]; Data_00000000_419* field_128; char sub_0043fba0(int a1, int a2, int a3); };
struct Data_00000000_419 { int unknown_0[9]; int field_24; int field_28; int field_2c; };
struct Data_00000000_420 { int unknown_0[21]; int field_54; int field_58; int field_5c; };

char Class_0043fba0::sub_0043fba0(int a1, int a2, int a3)
{
    *(float *)&this->field_128->field_24 = (float)a1;
    this->field_d0->field_54 = this->field_128->field_24;
    *(float *)&this->field_128->field_28 = (float)a2;
    this->field_d0->field_58 = this->field_128->field_28;
    *(float *)&this->field_128->field_2c = (float)a3;
    this->field_d0->field_5c = this->field_128->field_2c;
    return 1;
}
