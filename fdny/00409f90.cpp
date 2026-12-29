struct of_C_004a97d0_004092b0;
struct of_C_004a97d0_00409940;
struct Class_00408e70;
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; int sub_00408e70(int a1, int a2); int sub_004092b0(int a1, int a2); int sub_00409940(int a1, int a2); int sub_00409f90(Class_00408e70* a1, int a2, int a3); template<class A1, class A2> __forceinline int sub_004092b0(A1 a1, A2 a2) { return sub_004092b0((int)a1, (int)a2); }  template<class A1, class A2> __forceinline int sub_00409940(A1 a1, A2 a2) { return sub_00409940((int)a1, (int)a2); }  template<class A1, class A2> __forceinline int sub_00408e70(A1 a1, A2 a2) { return sub_00408e70((int)a1, (int)a2); }  };
struct of_C_004a97d0_004092b0 { void of_sub_004a97d0_004092b0(); };
void of_sub_004b7b63_004092b0(int);
struct of_C_004a97d0_00409940 { void of_sub_004a97d0_00409940(); };
void of_sub_004a9790_00409940();
void of_sub_004b8760_00409940(int, int, int);
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
int of_sub_004a5a84_00408e70(int);
void of_sub_004b7b63_00408e70(int);
__declspec(noinline) int Class_00408e70::sub_004092b0(int a1, int a2)
{
    int i1;
    char* i3;
    if ((unsigned int)a1 > 0xfffffffe) {
        ((of_C_004a97d0_004092b0 *)((int)this))->of_sub_004a97d0_004092b0();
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
    if ((char)a2 != 0 && (unsigned int)a1 < 16) {
        if ((unsigned int)i1 >= 16) {
            of_sub_004b7b63_004092b0((int)this->field_4);
        }
        this->field_18 = 15;
        *(float *)&this->field_14 = 0.0f;
        *(char *)&this->field_4 = 0;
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

__declspec(noinline) int Class_00408e70::sub_00409940(int a1, int a2)
{
    int i1;
    int i3;
    int i4;
    int* i5;
    int* i6;
    int* i7;
    int i8;
    int i9;
    char c10;
    int i11;
    if (*(unsigned int *)&this->field_14 < (unsigned int)a1) {
        of_sub_004a9790_00409940();
    }
    i1 = this->field_14;
    i3 = i1 - a1;
    if ((unsigned int)i3 < (unsigned int)a2) {
        a2 = i3;
    }
    if ((unsigned int)a2 <= 0) {
        return (int)this;
    }
    i4 = this->field_18;
    i5 = (int*)((int)this + 4);
    if ((unsigned int)i4 >= 16) {
        i6 = (int*)(*i5);
    } else {
        i6 = i5;
    }
    if ((unsigned int)i4 >= 16) {
        i7 = (int*)(*i5);
    } else {
        i7 = i5;
    }
    of_sub_004b8760_00409940((int)i7 + a1, (int)i6 + a1 + a2, i3 - a2);
    i8 = this->field_14 - a2;
    if ((unsigned int)i8 > 0xfffffffe) {
        ((of_C_004a97d0_00409940 *)((int)this))->of_sub_004a97d0_00409940();
    }
    i9 = this->field_18;
    if ((unsigned int)i9 < (unsigned int)i8) {
        sub_00408e70(i8, this->field_14);
        c10 = i8 == 0;
    L4099be:;
        if (!c10) {
            i11 = this->field_18;
            this->field_14 = i8;
            if ((unsigned int)i11 >= 16) {
                i5 = (int*)(*i5);
            }
            *(char *)(i8 + (int)i5) = 0;
        }
        return (int)this;
    }
    c10 = i8 == 0;
    if (i8 == 0) {
        this->field_14 = i8;
        if ((unsigned int)i9 >= 16) {
            i5 = (int*)(*i5);
        }
        *(char *)&*i5 = 0;
        return (int)this;
    }
    goto L4099be;
}

__declspec(noinline) int Class_00408e70::sub_00408e70(int a1, int a2)
{
    int i1;
    int i2;
    char* i3;
    char* i5;
    int i6;
    int i7;
    char* i8;
    char* i9;
    i1 = a1 | 15;
    i7 = i1;
    if ((unsigned int)i1 > 0xfffffffe) {
        i1 = a1;
        i7 = a1;
    }
    i2 = i1 + 1;
    try {
        i3 = (char*)of_sub_004a5a84_00408e70(i2);
        i8 = i3;
    } catch (...) {
        i3 = (char*)of_sub_004a5a84_00408e70(a1 + 1);
        i7 = a1;
        i8 = i3;
        i1 = a1;
    }
    if ((unsigned int)a2 > 0) {
        if (*(unsigned int *)&this->field_18 >= 16) {
            i5 = this->field_4;
        } else {
            i5 = (char*)((int)this + 4);
        }
        i6 = ((unsigned int)a2 >> 2) * 4;
        memcpy((void *)((int)i3), (void *)((int)i5), i6);
        memcpy((void *)((int)i3 + i6), (void *)((int)i5 + i6), a2 & 3);
        i1 = i7;
    }
    if (*(unsigned int *)&this->field_18 >= 16) {
        of_sub_004b7b63_00408e70((int)this->field_4);
        i3 = i8;
    }
    i9 = (char*)((int)this + 4);
    *i9 = 0;
    *(int *)&*i9 = (int)i3;
    this->field_18 = i1;
    this->field_14 = a2;
    if ((unsigned int)i1 >= 16) {
        i9 = i3;
    }
    *(char *)((int)i9 + a2) = 0;
    return (int)i9;
}

#pragma intrinsic(memcpy)
void sub_004a9790();

int Class_00408e70::sub_00409f90(Class_00408e70* a1, int a2, int a3)
{
    int i1;
    char* i4;
    int* i6;
    int* i7;
    int* i9;
    int i14;
    i6 = (int*)20;
    i6 = (int*)((int)i6 + (int)a1);
    i9 = (int*)a1->field_14;
    if ((unsigned int)((int)i9) < (unsigned int)a2) {
        sub_004a9790();
    }
    i1 = *i6;
    i1 = i1 - a2;
    if ((unsigned int)a3 < (unsigned int)i1) {
        i1 = a3;
    }
    i4 = (char*)((int)a1 + 24);
    if ((int)this == (int)a1) {
        i14 = i1 + a2;
        sub_00409940(i14, -1);
        sub_00409940(0, a2);
        return (int)this;
    } else {
        a3 = (int)this;
        if ((char)sub_004092b0(i1, 1) != 0) {
            i6 = (int*)(*(int *)&*i4);
            i7 = (int*)((int)this + 4);
            if (*(unsigned int *)&this->field_18 >= 16) {
                i9 = (int*)(*i7);
            } else {
                i9 = i7;
            }
            if ((unsigned int)((int)i6) >= 16) {
                i4 = a1->field_4;
            } else {
                i4 = (char*)((int)a1 + 4);
            }
            memcpy((void *)((int)i9), (void *)((int)i4 + a2), i1);
            i9 = (int*)this->field_18;
            this->field_14 = i1;
            if ((unsigned int)((int)i9) >= 16) {
                i7 = (int*)(*i7);
            }
            *(char *)((int)i7 + i1) = 0;
        }
        return a3;
    }
}
