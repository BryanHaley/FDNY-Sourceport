struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; int sub_00408e70(int a1, int a2); };
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
int sub_004a5a84(int);
void sub_004b7b63(int);

int Class_00408e70::sub_00408e70(int a1, int a2)
{
    int i1;
    char* i3;
    char* i5;
    int i6;
    char* i7;
    char* i8;
    unsigned int* i9;
    i1 = a1 | 15;
    i6 = i1;
    if ((unsigned int)i1 > 0xfffffffe) {
        i6 = a1;
        i1 = a1;
    }
    i5 = (char*)(i1 + 1);
    try {
        i3 = (char*)sub_004a5a84((int)i5);
        i8 = i3;
    } catch (...) {
        i3 = (char*)sub_004a5a84(a1 + 1);
        i6 = a1;
        i8 = i3;
        i1 = a1;
    }
    if ((unsigned int)a2 > 0) {
        if (*(unsigned int *)&this->field_18 >= 16) {
            i5 = this->field_4;
        } else {
            i5 = (char*)((int)this + 4);
        }
        memcpy((void *)((int)i3), (void *)((int)i5), a2);
        i1 = i6;
    }
    i9 = (unsigned int*)((int)this + 24);
    if (*i9 >= 16) {
        sub_004b7b63((int)this->field_4);
        i3 = i8;
    }
    i7 = (char*)((int)this + 4);
    *i7 = 0;
    *(int *)&*i7 = (int)i3;
    this->field_18 = i1;
    if ((unsigned int)i1 >= 16) {
        i7 = i3;
    }
    this->field_14 = a2;
    *(char *)((int)i7 + a2) = 0;
    return (int)i7;
}
