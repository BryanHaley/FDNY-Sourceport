struct Data_00000000_414;
struct Data_00000000_415;
struct Class_0043fa80 { int unknown_0[52]; Data_00000000_414* field_d0; int unknown_d4[21]; Data_00000000_415* field_128; int unknown_12c[9]; char field_150; void sub_0043fa80(int a1, int a2); };
struct Data_00000000_414 { int unknown_0[20]; float field_50; float field_54; float field_58; float field_5c; };
struct Data_00000000_415 { int unknown_0[2]; float field_8; int unknown_c[6]; float field_24; float field_28; float field_2c; };

void Class_0043fa80::sub_0043fa80(int a1, int a2)
{
    float f1;
    float f2;
    float f3;
    float f4;
    if ((char)a1 != 0) {
        f1 = this->field_128->field_24;
    } else {
        f1 = 0.0f;
    }
    this->field_d0->field_54 = f1;
    if ((char)a1 != 0) {
        f2 = this->field_128->field_28;
    } else {
        f2 = 0.0f;
    }
    this->field_d0->field_58 = f2;
    if ((char)a1 != 0) {
        f3 = this->field_128->field_2c;
    } else {
        f3 = 0.0f;
    }
    this->field_d0->field_5c = f3;
    if ((char)a1 != 0) {
        f4 = this->field_128->field_8;
    } else {
        f4 = 0.0f;
    }
    this->field_d0->field_50 = f4;
    if ((char)a2 != 0) {
        this->field_150 = a1;
    }
}
