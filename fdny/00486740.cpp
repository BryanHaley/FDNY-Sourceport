struct Class_00486740 { int unknown_0[1]; int field_4; int sub_00486740(int a1); };

int Class_00486740::sub_00486740(int a1)
{
    char* i1;
    i1 = (char*)(a1 != 0 ? this->field_4 + a1 : 0);
    if ((int)i1 != 0) {
        return *i1;
    }
    return -1;
}
