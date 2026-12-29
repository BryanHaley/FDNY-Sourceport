struct Class_0042cfa0 { int* field_0; int field_4; int sub_0042cfa0(int a1); };

int Class_0042cfa0::sub_0042cfa0(int a1)
{
    int i0;
    int i1;
    int* i2;
    i0 = this->field_4;
    i1 = 0;
    if (i0 > 0) {
        i2 = this->field_0;
        do {
            if (*i2 == a1) {
                return i1;
            }
            i1 = i1 + 1;
            i2 = (int*)((int)i2 + 4);
        } while (i1 < i0);
    }
    i1 = -1;
    return i1;
}
