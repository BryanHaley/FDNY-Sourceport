struct of_R_00407bf0_00407bf0;
struct C_00407bf0;
struct of_C_00407990_00408830;
struct of_C_004a5ea6_00408830;
struct of_C_004a5f07_00408830;
struct of_C_004b8b5d_00408830;
struct of_C_004a65c6_00408990;
struct of_V0_00408990;
struct of_V0_004089f0;
struct of_V1_004089f0;
struct Class_00407970;
struct Class_00407bf0;
struct Class_00408000;
struct Class_00408990;
struct Class_004089f0;
struct Class_00408c40;
struct Data_00000000_40;
struct Data_00000000_45;
struct Data_00407bf0;
struct Data_00407bf0_2;
struct Data_00408200;
struct Data_004089f0_2;
struct Data_00408c40_2;
struct Data_00409400_3;
struct Local_00408990_0;
struct Local_00408990_3;
struct Local_00408c40_10;
struct Local_00408c40_16;
struct Local_00408c40_2;
struct C_00407bf0;
struct Class_00407970 { int field_0; int sub_00407970(); };
struct Class_00407bf0 { int unknown_0[8]; Data_00000000_40* field_20; template<class A0> __forceinline int sub_00407bf0(A0 a0) { return (int)((C_00407bf0*)this)->sub_00407bf0(a0); }  };
struct Class_00408000 { int field_0; int field_4; int unknown_8[2]; int field_10; int field_14; };
struct Class_00408990 { Data_00000000_45* field_0; int sub_00408990();  };
struct Class_004089f0 { int unknown_0[8]; Data_004089f0_2* field_20; int unknown_24[3]; int* field_30; int sub_004089f0();  };
struct Class_00408c40 { Data_00409400_3* field_0; int field_4; char sub_00408c40(Data_00408c40_2* a1); };
struct Data_00000000_40 { Data_00407bf0_2* field_0; };
struct Data_00000000_45 { int unknown_0[1]; int field_4; };
struct Data_00407bf0 { Data_00407bf0_2* field_0; };
struct Data_00407bf0_2 { int unknown_0[1]; int field_4; };
struct Data_00408200 { Class_00408000* field_0; };
struct Data_004089f0_2 { unsigned char* field_0; };
struct Data_00408c40_2 { int unknown_0[1]; int field_4; };
struct Data_00409400_3 { int unknown_0[1]; int field_4; };
struct Local_00408990_0 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[8]; int field_28; };
struct Local_00408990_3 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; };
struct Local_00408c40_10 { int unknown_0[8]; int field_20; int unknown_24[3]; int field_30; };
struct Local_00408c40_16 { int unknown_0[1]; int field_4; };
struct Local_00408c40_2 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; int field_2c; };
struct of_R_00407bf0_00407bf0 { int at() { return (int)this; } int w; __forceinline of_R_00407bf0_00407bf0(C_00407bf0 *self); ~of_R_00407bf0_00407bf0(); };
struct C_00407bf0 { template<class A0> __forceinline int sub_00407bf0(A0 a0) { new ((void *)a0) of_R_00407bf0_00407bf0(sub_00407bf0()); return (int)a0; }  of_R_00407bf0_00407bf0 sub_00407bf0(); };
inline void *operator new(unsigned int, void *p) { return p; }
struct of_C_00407990_00408830 { void of_sub_00407990_00408830(); };
struct of_C_004a5ea6_00408830 { int of_sub_004a5ea6_00408830(int); };
struct of_C_004a5f07_00408830 { void of_sub_004a5f07_00408830(); };
struct of_C_004b8b5d_00408830 { void of_sub_004b8b5d_00408830(int); };
extern char DAT_004f1b88[];
extern char DAT_005023f8[];
extern char DAT_00503b30[];
int of_sub_00408200_00408830(Data_00408200*);
extern "C" __declspec(noreturn) void of_sub_004b8d13_00408830(int, int);
struct of_C_004a65c6_00408990 { void of_sub_004a65c6_00408990(int, int); };
struct of_V0_00408990 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual int call(); };
struct of_V0_004089f0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int call(); };
struct of_V1_004089f0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
int sub_00408830(int a1);
template<class A1> __forceinline int sub_00408830(A1 a1) { return sub_00408830((int)a1); } 
of_R_00407bf0_00407bf0::of_R_00407bf0_00407bf0(C_00407bf0 *self)
{
    Data_00407bf0_2* i0;
    int i2;
    i0 = ((Class_00407bf0*)((int)self))->field_20->field_0;
    ((Data_00407bf0*)((int)this))->field_0 = i0;
    i2 = i0->field_4;
    if ((unsigned int)i2 < 0xffffffff) {
        i0->field_4 = i2 + 1;
    }
    return;
}
__declspec(noinline) of_R_00407bf0_00407bf0 C_00407bf0::sub_00407bf0()
{
    return of_R_00407bf0_00407bf0(this);
}

__declspec(noinline) int sub_00408830(int a1)
{
    int o0[3];
    Class_00408000* i2;
    i2 = (Class_00408000*)((of_C_004a5ea6_00408830 *)a1)->of_sub_004a5ea6_00408830(((Class_00407970*)DAT_00503b30)->sub_00407970());
    if ((int)i2 == 0) {
        i2 = ((Data_00408200*)DAT_005023f8)->field_0;
        if ((int)i2 == 0) {
            if (of_sub_00408200_00408830((Data_00408200*)DAT_005023f8) == -1) {
                ((of_C_004b8b5d_00408830 *)((int)o0))->of_sub_004b8b5d_00408830((int)"bad cast");
                of_sub_004b8d13_00408830((int)o0, (int)DAT_004f1b88);
            }
            i2 = ((Data_00408200*)DAT_005023f8)->field_0;
            ((of_C_00407990_00408830 *)((int)i2))->of_sub_00407990_00408830();
            ((of_C_004a5f07_00408830 *)((int)i2))->of_sub_004a5f07_00408830();
        }
    }
    return (int)i2;
}

__declspec(noinline) int Class_00408990::sub_00408990()
{
    Local_00408990_0* i0;
    int i1;
    int i2;
    Local_00408990_3* i3;
    int i4;
    i0 = (Local_00408990_0*)(this->field_0->field_4 + (int)this);
    i1 = 0;
    if ((i0->field_4 & 6) == 0) {
        i2 = i0->field_28;
        if (((of_V0_00408990 *)i2)->call() == -1) {
            i1 = 4;
        }
    }
    i3 = (Local_00408990_3*)(this->field_0->field_4 + (int)this);
    if (i1 != 0) {
        i4 = i3->field_4 | i1;
        if (i3->field_28 == 0) {
            i4 = i4 | 4;
        }
        ((of_C_004a65c6_00408990 *)((int)i3))->of_sub_004a65c6_00408990(i4, 0);
    }
    return (int)this;
}

__declspec(noinline) int Class_004089f0::sub_004089f0()
{
    unsigned char* i0;
    int* i1;
    int i2;
    Data_004089f0_2* i3;
    unsigned char* i4;
    int i5;
    unsigned char* i6;
    i0 = this->field_20->field_0;
    if ((int)i0 != 0) {
        i1 = this->field_30;
        i2 = *i1;
        if ((unsigned int)((int)i0) < (unsigned int)(i2 + (int)i0)) {
            *i1 = i2 - 1;
            i3 = this->field_20;
            i4 = i3->field_0;
            i3->field_0 = (unsigned char*)((int)i4 + 1);
            i5 = *i4;
        } else {
            goto L408a1c;
        }
    } else {
    L408a1c:;
        i5 = ((of_V0_004089f0 *)((int)this))->call();
    }
    if (i5 == -1) {
        return i5;
    }
    i6 = this->field_20->field_0;
    if ((int)i6 != 0 && (unsigned int)((int)i6) < (unsigned int)(*this->field_30 + (int)i6)) {
        return *i6;
    }
    return ((of_V1_004089f0 *)((int)this))->call();
}

struct C_004a65c6 { void sub_004a65c6(int, int); };
struct V0 { virtual void call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
// State 0: its destructor is not where it ends.

char Class_00408c40::sub_00408c40(Data_00408c40_2* a1)
{
    int* i1;
    Local_00408c40_2* i2;
    Class_00408990* i3;
    int i4;
    Class_00408000* i5;
    Data_00408c40_2* i6;
    int i7;
    int* i8;
    int i9;
    Local_00408c40_10* i10;
    unsigned char* i11;
    int i12;
    int i13;
    int i14;
    int i15;
    Local_00408c40_16* i16;
    int i17;
    int i18;
    int* i19;
    int i20;
    i1 = (int*)this->field_0->field_4;
    i2 = (Local_00408c40_2*)((int)i1 + (int)this);
    i1 = (int*)((int)i1 + 4 + (int)this);
    if (*i1 == 0) {
        i3 = (Class_00408990*)i2->field_2c;
        if ((int)i3 != 0) {
            i3->sub_00408990();
        }
        if (*(char *)&a1 == 0) {
            i19 = (int*)((int)this->field_0 + 4);
            i4 = *i19;
            i20 = *(int *)(i4 + 12 + (int)this);
            if ((i20 & 1) != 0) {
                i5 = (Class_00408000*)sub_00408830(((Class_00407bf0*)(i4 + (int)this))->sub_00407bf0((Data_00407bf0*)((int)&a1)));
                i6 = a1;
                if ((int)i6 != 0) {
                    i7 = i6->field_4;
                    i8 = (int*)((int)i6 + 4);
                    if ((unsigned int)i7 > 0 && (unsigned int)i7 < 0xffffffff) {
                        *i8 = i7 - 1;
                    }
                    i9 = *i8 == 0 ? (int)i6 : 0;
                    if (i9 != 0) {
                        ((V0 *)i9)->call(1);
                    }
                }
                i10 = (Local_00408c40_10*)(*(int *)(this->field_0->field_4 + 40 + (int)this));
                i11 = (unsigned char*)(*(int *)i10->field_20);
                try {
                    if ((int)i11 != 0 && (unsigned int)((int)i11) < (unsigned int)(*(int *)i10->field_30 + (int)i11)) {
                        i12 = *i11;
                    } else {
                        i12 = ((V1 *)((int)i10))->call();
                    }
                    while (i12 != -1) {
                        if ((*(char *)(i5->field_10 + (unsigned char)i12 * 2) & 72) != 0) {
                            i12 = ((Class_004089f0*)(*(int *)(this->field_0->field_4 + 40 + (int)this)))->sub_004089f0();
                            continue;
                        }
                        goto L408d95;
                    }
                    i13 = this->field_0->field_4;
                    i14 = *(int *)(i13 + 4 + (int)this) | 1;
                    if (*(int *)(i13 + 40 + (int)this) == 0) {
                        i14 = i14 | 4;
                    }
                    ((C_004a65c6 *)(i13 + (int)this))->sub_004a65c6(i14, 0);
                } catch (...) {
                    i15 = this->field_0->field_4;
                    i16 = (Local_00408c40_16*)(i15 + (int)this);
                    i17 = i16->field_4 | 4;
                    if (*(int *)(i15 + 40 + (int)this) == 0) {
                        i17 = i17 | 4;
                    }
                    ((C_004a65c6 *)((int)i16))->sub_004a65c6(i17, 1);
                }
            }
        }
    L408d95:;
        i2 = (Local_00408c40_2*)(this->field_0->field_4 + (int)this);
        if (i2->field_4 == 0) {
            return 1;
        }
    }
    i18 = i2->field_4 | 2;
    if (i2->field_28 == 0) {
        i18 = i18 | 4;
    }
    ((C_004a65c6 *)((int)i2))->sub_004a65c6(i18, 0);
    return 0;
}
