struct Class_0043aea0 { int field_0; int field_4; void sub_0043aea0(); void sub_0043c2f0(); };

void Class_0043aea0::sub_0043c2f0()
{
    if (this->field_4 != 0) {
        sub_0043aea0();
        *(float *)&this->field_4 = 0.0f;
    }
}
