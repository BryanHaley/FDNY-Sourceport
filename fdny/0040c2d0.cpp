struct Class_0040c2d0 { int field_0; int field_4; int field_8; char field_c; int sub_0040c2d0(int a1, int a2); };

int Class_0040c2d0::sub_0040c2d0(int a1, int a2)
{
    this->field_4 = a1;
    this->field_8 = a2;
    *(float *)&this->field_0 = 0.0f;
    this->field_c = 1;
    return (int)this;
}
