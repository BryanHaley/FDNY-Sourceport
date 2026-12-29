struct Class_00409050 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[3]; int field_14; unsigned int field_18; int sub_00409050(int a1); };
void sub_004b7b63(int);

int Class_00409050::sub_00409050(int a1)
{
    char* i1;
    if (this->field_18 >= 16) {
        sub_004b7b63(*(int *)&this->field_4);
    }
    this->field_14 = 0;
    *(int *)&this->field_18 = 15;
    i1 = (char*)((int)this + 4);
    *i1 = 0;
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
