struct Data_00000000_421;
struct Data_00000000_422;
struct Class_0043fc10 { int unknown_0[52]; Data_00000000_422* field_d0; int unknown_d4[21]; Data_00000000_421* field_128; char sub_0043fc10(float a1); };
struct Data_00000000_421 { int unknown_0[2]; float field_8; };
struct Data_00000000_422 { int unknown_0[20]; float field_50; };

char Class_0043fc10::sub_0043fc10(float a1)
{
    this->field_128->field_8 = a1;
    this->field_d0->field_50 = a1;
    return 1;
}
