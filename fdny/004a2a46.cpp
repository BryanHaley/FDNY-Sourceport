struct Class_004a2a46 { int unknown_0[4]; int field_10; int field_14; int sub_004a2a46(); };

int Class_004a2a46::sub_004a2a46()
{
    int i0;
    int i1;
    i0 = this->field_14;
    i1 = this->field_10;
    if ((unsigned int)i0 > (unsigned int)i1) {
        return i0 - i1;
    }
    return 0;
}
