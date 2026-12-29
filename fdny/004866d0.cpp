struct Class_004866d0 { int unknown_0[2]; int field_8; int unknown_c[3]; int field_18; char sub_004866d0(int a1); };

char Class_004866d0::sub_004866d0(int a1)
{
    int* i0;
    bool c3;
    c3 = this->field_8 == 0;
    i0 = (int*)((int)this + 24);
    if (c3) {
        *i0 = a1;
        return 1;
    } else {
        if (this->field_8 == 1 && a1 < this->field_18 || this->field_8 == 2 && a1 > this->field_18) {
            i0 = (int*)((int)this + 24);
            *i0 = a1;
            return 1;
        }
        return 0;
    }
}
