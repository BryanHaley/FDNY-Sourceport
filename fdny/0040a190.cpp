struct Class_00408e70;
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; char sub_004092b0(int, int); int sub_00409f90(Class_00408e70*, int, int); int sub_0040a190(int a1, int a2); };
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

int Class_00408e70::sub_0040a190(int a1, int a2)
{
    int i0;
    int* i1;
    int* i2;
    int* i4;
    int* i6;
    int i7;
    i0 = this->field_18;
    i1 = (int*)((int)this + 4);
    if ((unsigned int)i0 >= 16) {
        i2 = (int*)(*i1);
    } else {
        i2 = i1;
    }
    if ((unsigned int)((int)i2) <= (unsigned int)a1) {
        if ((unsigned int)i0 >= 16) {
            i4 = (int*)(*i1);
        } else {
            i4 = i1;
        }
        if ((unsigned int)a1 < (unsigned int)(this->field_14 + (int)i4)) {
            if ((unsigned int)i0 >= 16) {
                i1 = (int*)(*i1);
            }
            return sub_00409f90(this, a1 - (int)i1, a2);
        }
    }
    if ((char)sub_004092b0(a2, 1) != 0) {
        i6 = i1;
        if (*(unsigned int *)&this->field_18 >= 16) {
            i6 = (int*)(*i1);
        }
        memcpy((void *)((int)i6), (void *)a1, a2);
        i7 = this->field_18;
        this->field_14 = a2;
        if ((unsigned int)i7 >= 16) {
            i1 = (int*)(*i1);
        }
        *(char *)(a2 + (int)i1) = 0;
    }
    return (int)this;
}
