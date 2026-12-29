struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; char sub_004092b0(int, int); int sub_00409a00(int a1, int a2); };
struct C_004a97d0 { void sub_004a97d0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

int Class_00408e70::sub_00409a00(int a1, int a2)
{
    int* i1;
    int* i2;
    int i4;
    if (a1 == -1) {
        ((C_004a97d0 *)((int)this))->sub_004a97d0();
    }
    if ((char)sub_004092b0(a1, 1) != 0) {
        i1 = (int*)((int)this + 4);
        if (*(unsigned int *)&this->field_18 >= 16) {
            i2 = (int*)(*i1);
        } else {
            i2 = i1;
        }
        memset((void *)((int)i2), (unsigned short)((short)((char)a2) << 8 | (unsigned char)a2), a1);
        i4 = this->field_18;
        this->field_14 = a1;
        if ((unsigned int)i4 >= 16) {
            i1 = (int*)(*i1);
        }
        *(char *)(a1 + (int)i1) = 0;
    }
    return (int)this;
}
