struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00408e70(int, int); int sub_004092b0(int a1, int a2); };
struct C_004a97d0 { void sub_004a97d0(); };
void sub_004b7b63(int);

int Class_00408e70::sub_004092b0(int a1, int a2)
{
    int i1;
    char* i3;
    char* i4;
    bool c5;
    if ((unsigned int)a1 > 0xfffffffe) {
        ((C_004a97d0 *)((int)this))->sub_004a97d0();
    }
    i1 = this->field_18;
    if ((unsigned int)i1 < (unsigned int)a1) {
        if ((char)a2 != 0) {
            sub_00408e70(a1, 0);
            return 0 < (unsigned int)a1;
        }
        sub_00408e70(a1, this->field_14);
        return 0 < (unsigned int)a1;
    }
    c5 = (char)a2 != 0 && (unsigned int)a1 < 16;
    i4 = (char*)((int)this + 4);
    if (c5) {
        if ((unsigned int)i1 >= 16) {
            sub_004b7b63(*(int *)&*i4);
        }
        this->field_18 = 15;
        *(float *)&this->field_14 = 0.0f;
        *i4 = 0;
        return 0 < (unsigned int)a1;
    }
    if (a1 == 0) {
        this->field_14 = a1;
        if ((unsigned int)i1 >= 16) {
            *this->field_4 = 0;
            return 0 < (unsigned int)a1;
        }
        i3 = (char*)((int)this + 4);
        *i3 = 0;
    }
    return 0 < (unsigned int)a1;
}
