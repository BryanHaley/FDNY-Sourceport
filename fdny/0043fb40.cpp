struct Data_00000000_417;
struct Data_00000000_418;
struct Class_0043fb40 { int unknown_0[52]; Data_00000000_417* field_d0; int unknown_d4[21]; Data_00000000_418* field_128; int unknown_12c[9]; char field_150; char sub_0043fb40(); };
struct Data_00000000_417 { int unknown_0[20]; int field_50; int field_54; int field_58; int field_5c; };
struct Data_00000000_418 { int unknown_0[2]; int field_8; int unknown_c[6]; int field_24; int field_28; int field_2c; };

char Class_0043fb40::sub_0043fb40()
{
    this->field_d0->field_54 = this->field_128->field_24;
    this->field_d0->field_58 = this->field_128->field_28;
    this->field_d0->field_5c = this->field_128->field_2c;
    this->field_d0->field_50 = this->field_128->field_8;
    this->field_150 = 1;
    return 1;
}
