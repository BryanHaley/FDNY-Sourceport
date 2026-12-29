struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00408e70(int, int); int sub_00409870(int a1, int a2); };
struct C_004a97d0 { void sub_004a97d0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

int Class_00408e70::sub_00409870(int a1, int a2)
{
    int i1;
    int i2;
    char c3;
    char* i4;
    char* i5;
    int i7;
    int i8;
    if ((unsigned int)(-1 - this->field_14) <= (unsigned int)a1) {
        ((C_004a97d0 *)((int)this))->sub_004a97d0();
    }
    if ((unsigned int)a1 > 0) {
        i1 = this->field_14;
        i1 = i1 + a1;
        if ((unsigned int)i1 > 0xfffffffe) {
            ((C_004a97d0 *)((int)this))->sub_004a97d0();
        }
        i2 = this->field_18;
        if ((unsigned int)i2 < (unsigned int)i1) {
            c3 = i1 == 0;
            sub_00408e70(i1, this->field_14);
        L4098b8:;
            if (!c3) {
                if (*(unsigned int *)&this->field_18 >= 16) {
                    i5 = this->field_4;
                } else {
                    i5 = (char*)((int)this + 4);
                }
                i7 = this->field_14;
                memset((void *)(i7 + (int)i5), (unsigned short)((short)((char)a2) << 8 | (unsigned char)a2), a1);
                i8 = this->field_18;
                this->field_14 = i1;
                if ((unsigned int)i8 >= 16) {
                    *(char *)((int)this->field_4 + i1) = 0;
                    return (int)this;
                }
                *(char *)((int)this + 4 + i1) = 0;
            }
        } else {
            c3 = i1 == 0;
            if (i1 == 0) {
                this->field_14 = i1;
                if ((unsigned int)i2 >= 16) {
                    *this->field_4 = 0;
                    return (int)this;
                }
                i4 = (char*)((int)this + 4);
                *i4 = 0;
                return (int)this;
            }
            goto L4098b8;
        }
    }
    return (int)this;
}
