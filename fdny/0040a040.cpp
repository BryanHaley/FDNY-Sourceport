struct of_C_004a97d0_00409870;
struct Class_004083a0;
struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Local_0040a040_0;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; char sub_0040a040(); };
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; int sub_00409000(); void sub_00408e70(int, int); int sub_00409870(int a1, int a2);  template<class A1, class A2> __forceinline int sub_00409870(A1 a1, A2 a2) { return sub_00409870((int)a1, (int)a2); }  };
struct Local_0040a040_0 { int field_0; };
void of_sub_004b7b63_00409000(int);
struct of_C_004a97d0_00409870 { void of_sub_004a97d0_00409870(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
__declspec(noinline) int Class_00408e70::sub_00409000()
{
    if (*(unsigned int *)&this->field_18 >= 16) {
        of_sub_004b7b63_00409000((int)this->field_4);
    }
    this->field_18 = 15;
    this->field_14 = 0;
    *(char *)&this->field_4 = 0;
    return 0;
}

__declspec(noinline) int Class_00408e70::sub_00409870(int a1, int a2)
{
    int i1;
    int i2;
    char c3;
    char* i4;
    char* i5;
    short i7;
    int i8;
    int i9;
    int i10;
    if ((unsigned int)(-1 - this->field_14) <= (unsigned int)a1) {
        ((of_C_004a97d0_00409870 *)((int)this))->of_sub_004a97d0_00409870();
    }
    if ((unsigned int)a1 > 0) {
        i1 = this->field_14 + a1;
        if ((unsigned int)i1 > 0xfffffffe) {
            ((of_C_004a97d0_00409870 *)((int)this))->of_sub_004a97d0_00409870();
        }
        i2 = this->field_18;
        if ((unsigned int)i2 < (unsigned int)i1) {
            sub_00408e70(i1, this->field_14);
            c3 = i1 == 0;
        L4098b8:;
            if (!c3) {
                if (*(unsigned int *)&this->field_18 >= 16) {
                    i5 = this->field_4;
                } else {
                    i5 = (char*)((int)this + 4);
                }
                i7 = (short)((char)a2) << 8 | (unsigned char)a2;
                i8 = this->field_14 + (int)i5;
                i9 = ((unsigned int)a1 >> 2) * 4;
                memset((void *)i8, (unsigned short)i7, i9);
                memset((void *)(i8 + i9), (char)a2, a1 & 3);
                i10 = this->field_18;
                this->field_14 = i1;
                if ((unsigned int)i10 >= 16) {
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

extern "C" int sub_004b8f82(int, int, int, int);
struct V0 { virtual void s0(); virtual void call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(int, int, int, int); };
struct T0 {
    int w[7];
    __forceinline T0() {
    int i2;
    Class_004083a0* i14;
        *(int *)((int)this + 24) = 15;
        *(char *)((int)this + 4) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 20) = 8;
        i2 = 0;
        i14 = (Class_004083a0*)((int)this);
        i14 = (Class_004083a0*)((int)i14 + 4);
        i14->field_0 = 0;
        if (!0) {
            i2 = (int)this + 4;
        }
    }
    ~T0() { ((Class_00408e70 *)this)->sub_00409000(); }
};

char Class_004083a0::sub_0040a040()
{
    Local_0040a040_0 o0;
    int i2;
    int i3;
    char* i4;
    int i5;
    char* i6;
    Data_0040b260* i7;
    int i8;
    int i9;
    char* i10;
    char* i11;
    int i12;
    char c13;
    char c15;
    char* i16;
    bool c17;
    if ((int)this->field_3c != 0) {
        c17 = this->field_4c != 0;
        if (c17) {
            ((V0 *)((int)this))->call(-1);
            i2 = 0;
            {
                T0 o1;
                i16 = (char*)(i2 + 8);
                *i16 = 0;
                for (;;) {
                    i4 = (char*)(*(int *)((int)&o1 + 4));
                    i6 = i4;
                    i3 = *(int *)((int)&o1 + 24);
                    if ((unsigned int)i3 < 16) {
                        i6 = (char*)((int)&o1 + 4);
                    }
                    i5 = *(int *)((int)&o1 + 20);
                    i7 = this->field_3c;
                    if ((unsigned int)i3 < 16) {
                        i4 = (char*)((int)&o1 + 4);
                    }
                    i5 = (int)i6 + i5;
                    i8 = ((V1 *)((int)i7))->call((int)this + 80, (int)i4, i5, (int)&o0);
                    switch ((unsigned int)i8) {
                    case 3:
                    L40a103:;
                        goto L40a108;
                    case 0:
                        this->field_4c = 0;
                    case 1:
                        i9 = *(int *)((int)&o1 + 24);
                        i10 = (char*)(*(int *)((int)&o1 + 4));
                        i11 = i10;
                        if ((unsigned int)i9 < 16) {
                            i11 = (char*)((int)&o1 + 4);
                        }
                        i12 = o0.field_0 - (int)i11;
                        if (i12 != 0) {
                            if ((unsigned int)i9 < 16) {
                                i10 = (char*)((int)&o1 + 4);
                            }
                            if (i12 != sub_004b8f82((int)i10, i12, 1, (int)this->field_5c)) {
                                goto L40a17e;
                            }
                        }
                        if (this->field_4c != 0) {
                            ((Class_00408e70*)((int)&o1))->sub_00409870(8, 0);
                            continue;
                        }
                        goto L40a103;
                    default:
                    L40a182:;
                        c13 = 0;
                        return c13;
                    }
                }
            L40a17e:;
                goto L40a182;
            }
        }
    }
L40a108:;
    c15 = 1;
    return c15;
}
