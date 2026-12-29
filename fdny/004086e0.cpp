struct Class_004086e0 { int unknown_0[1]; int field_4; int unknown_8[3]; int field_14; int field_18; void sub_004086e0(int a1); };

void Class_004086e0::sub_004086e0(int a1)
{
    int i0;
    bool c2;
    int i3;
    int* i4;
    this->field_14 = a1;
    i0 = this->field_18;
    c2 = (unsigned int)i0 >= 16;
    i4 = (int*)((int)this + 4);
    if (c2) {
        i3 = *i4;
        *(char *)(i3 + a1) = 0;
        return;
    } else {
        *(char *)((int)i4 + a1) = 0;
    }
}
