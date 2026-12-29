struct Class_00409a00 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[3]; int field_14; int field_18; void sub_00409a00(int, int); int sub_00409f60(int a1, int a2); };

int Class_00409a00::sub_00409f60(int a1, int a2)
{
    char* i2;
    this->field_14 = 0;
    this->field_18 = 15;
    i2 = (char*)((int)this + 4);
    *i2 = 0;
    sub_00409a00(a1, a2);
    return (int)this;
}
