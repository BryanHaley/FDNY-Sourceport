struct Class_0040ca30 { int unknown_0[2]; int field_8; int unknown_c[3]; char field_18; void sub_0040ca30(int a1); };

void Class_0040ca30::sub_0040ca30(int a1)
{
    if (this->field_8 != 12) {
        this->field_8 = 4;
        this->field_18 = a1;
        return;
    }
    this->field_18 = a1;
}
