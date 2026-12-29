struct Class_00420910 { int unknown_0[4]; int field_10; int field_14; void sub_00420910(int a1); };

void Class_00420910::sub_00420910(int a1)
{
    int i1;
    if (a1 < 0) {
        a1 = 0;
    }
    i1 = this->field_10;
    if (a1 > i1) {
        this->field_14 = i1;
        return;
    }
    this->field_14 = a1;
}
