struct Data_00000000;
struct Class_00401010 { Data_00000000* field_0; void sub_00401010(); };
struct Data_00000000 { int unknown_0[1]; int field_4; };
struct C_004a2c03 { int sub_004a2c03(); };

void Class_00401010::sub_00401010()
{
    ((C_004a2c03 *)(*(int *)(this->field_0->field_4 + 4 + (int)this)))->sub_004a2c03();
}
