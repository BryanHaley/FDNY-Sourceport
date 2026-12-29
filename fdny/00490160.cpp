struct Class_00490160 { int field_0; float field_4; int field_8; int sub_00490160(int a1); };
int sub_004a987d(int);

int Class_00490160::sub_00490160(int a1)
{
    this->field_8 = a1;
    this->field_4 = 0.0f;
    this->field_0 = sub_004a987d(a1 * 8);
    return (int)this;
}
