struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; int sub_00409000(); };
void sub_004b7b63(int);

int Class_00408e70::sub_00409000()
{
    if (*(unsigned int *)&this->field_18 >= 16) {
        sub_004b7b63((int)this->field_4);
    }
    this->field_18 = 15;
    this->field_14 = 0;
    *(char *)&this->field_4 = 0;
    return 0;
}
