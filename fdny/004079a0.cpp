struct Class_004079a0 { int unknown_0[1]; int field_4; int sub_004079a0(); };

int Class_004079a0::sub_004079a0()
{
    int i0;
    i0 = this->field_4;
    if ((unsigned int)i0 > 0 && (unsigned int)i0 < 0xffffffff) {
        this->field_4 = i0 - 1;
    }
    return this->field_4 == 0 ? (int)this : 0;
}
