struct Class_00499d60 { int unknown_0[22]; int field_58; int sub_00499d60(int a1); };

int Class_00499d60::sub_00499d60(int a1)
{
    int i0;
    i0 = this->field_58;
    if ((a1 & i0) != 0) {
        i0 = i0 ^ a1;
        this->field_58 = i0;
    }
    return i0;
}
