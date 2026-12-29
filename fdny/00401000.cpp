struct Class_00401000 { int unknown_0[6]; int field_18; int field_1c; int sub_00401000(); };

int Class_00401000::sub_00401000()
{
    int i0;
    int i1;
    i0 = this->field_1c;
    i1 = this->field_18;
    if ((unsigned int)i0 >= (unsigned int)i1) {
        return i0 - i1;
    }
    return 0;
}
