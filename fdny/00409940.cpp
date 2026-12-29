struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00408e70(int, int); int sub_00409940(int a1, int a2); };
struct C_004a97d0 { void sub_004a97d0(); };
void sub_004a9790();
void sub_004b8760(int, int, int);

int Class_00408e70::sub_00409940(int a1, int a2)
{
    int i2;
    int* i4;
    int* i5;
    int* i6;
    char c7;
    int i8;
    int i10;
    int* i11;
    bool c12;
    int i13;
    bool c14;
    c12 = *(unsigned int *)&this->field_14 < (unsigned int)a1;
    if (c12) {
        sub_004a9790();
    }
    i11 = (int*)20;
    i11 = (int*)((int)i11 + (int)this);
    i13 = *i11;
    i2 = i13 - a1;
    if ((unsigned int)i2 < (unsigned int)a2) {
        a2 = i2;
    }
    if ((unsigned int)a2 <= 0) {
        return (int)this;
    }
    i11 = (int*)this->field_18;
    i4 = (int*)((int)this + 4);
    c14 = (unsigned int)((int)i11) >= 16;
    if (c14) {
        i5 = (int*)(*i4);
    } else {
        i5 = i4;
    }
    if ((unsigned int)((int)i11) >= 16) {
        i6 = (int*)(*i4);
    } else {
        i6 = i4;
    }
    sub_004b8760((int)i6 + a1, (int)i5 + a1 + a2, i2 - a2);
    i6 = (int*)(this->field_14 - a2);
    if ((unsigned int)((int)i6) > 0xfffffffe) {
        ((C_004a97d0 *)((int)this))->sub_004a97d0();
    }
    i8 = this->field_18;
    if ((unsigned int)i8 < (unsigned int)((int)i6)) {
        c7 = (int)i6 == 0;
        sub_00408e70((int)i6, this->field_14);
    L4099be:;
        if (!c7) {
            i10 = this->field_18;
            this->field_14 = (int)i6;
            if ((unsigned int)i10 >= 16) {
                i4 = (int*)(*i4);
            }
            *(char *)((int)i6 + (int)i4) = 0;
        }
        return (int)this;
    } else {
        c7 = (int)i6 == 0;
        if ((int)i6 == 0) {
            this->field_14 = (int)i6;
            if ((unsigned int)i8 >= 16) {
                i4 = (int*)(*i4);
            }
            *(char *)&*i4 = 0;
            return (int)this;
        }
        goto L4099be;
    }
}
