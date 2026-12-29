struct Class_00408a50 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[3]; float field_14; unsigned int field_18; void sub_00408a50(int a1); };
void sub_004b7b63(int);

void Class_00408a50::sub_00408a50(int a1)
{
    if ((char)a1 != 0 && this->field_18 >= 16) {
        sub_004b7b63(*(int *)&this->field_4);
    }
    *(int *)&this->field_18 = 15;
    this->field_14 = 0.0f;
    this->field_4 = 0;
}
