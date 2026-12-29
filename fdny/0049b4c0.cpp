struct of_C_004a3271_004012c0;
struct of_C_004a3426_004012c0;
struct of_C_004a2c03_00401360;
struct of_T0_004012c0;
struct C_004012c0;
struct Class_00401220;
struct Class_00401a00;
struct Class_0042c240;
struct Class_0049b4c0;
struct Data_00000000_833;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18;
struct Local_00401360_3;
struct Local_00401360_6;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; int sub_00401360(int a1); __forceinline void sub_004012c0(); template<class A1> __forceinline int sub_00401360(A1 a1) { return sub_00401360((int)a1); }  };
struct Class_0049b4c0 { int field_0; int field_4; int field_8; int field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[14]; int field_4c; void sub_0049b4c0(int a1, int a2, int a3, int a4); };
struct Data_00000000_833 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Local_00401360_3 { int unknown_0[6]; int field_18; int field_1c; };
struct Local_00401360_6 { int unknown_0[6]; int field_18; int field_1c; };
struct of_C_004a3271_004012c0 { void of_sub_004a3271_004012c0(); };
struct of_C_004a3426_004012c0 { int of_sub_004a3426_004012c0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void of_sub_00422060_004012c0(Data_00422060*);
struct of_C_004a2c03_00401360 { int of_sub_004a2c03_00401360(); };
void of_sub_00422060_00401360(Data_00422060*);
extern "C" void of_sub_004b7a00_00401360(int, int, int);
struct of_T0_004012c0 {
    int w[1];
    ~of_T0_004012c0() {
    int i0;
        i0 = (int)this + 20;
        ((of_C_004a3271_004012c0 *)i0)->of_sub_004a3271_004012c0();
        ((of_C_004a3426_004012c0 *)i0)->of_sub_004a3426_004012c0();
    }
};
struct C_004012c0 { __forceinline int sub_004012c0() { this->C_004012c0::~C_004012c0(); return (int)this; } 
    virtual void of_sub_004014c0_004012c0();
    int x4[3];
    of_T0_004012c0 m0;
    ~C_004012c0();
};
__forceinline void Class_00401220::sub_004012c0() { ((C_004012c0*)this)->sub_004012c0(); }
__declspec(noinline) C_004012c0::~C_004012c0()
{
    Data_00422060_18 o0;
    int i1;
    Data_00401040* i2;
    if (((Class_00401220*)((int)this))->field_c == 0) {
        i1 = ((Class_00401220*)((int)this))->field_8;
        i2 = ((Class_00401220*)((int)this))->field_4;
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Invalid GenErr pipeline");
        o0.field_8 = i2;
        o0.field_c = i1;
        of_sub_00422060_004012c0((Data_00422060*)&o0);
    }
}

__declspec(noinline) int Class_00401220::sub_00401360(int a1)
{
    Data_00422060_18 o0;
    Data_00422060_18 o1;
    char o2[1028];
    Local_00401360_3* i3;
    int i4;
    int i5;
    Local_00401360_6* i6;
    int i7;
    int i8;
    int i9;
    if (this->field_c != 0) {
        memset((void *)((int)&o1), 0, 24);
        o1.field_0 = 1;
        o1.field_4 = (Class_00401a00*)((int)"Invalid GenErr pipeline");
        o1.field_8 = this->field_4;
        o1.field_c = this->field_8;
        of_sub_00422060_00401360((Data_00422060*)&o1);
    }
    this->field_c = 1;
    i3 = (Local_00401360_3*)(*(int *)(this->field_10->field_4 + 20 + (int)this));
    i4 = i3->field_1c;
    i5 = i3->field_18;
    if ((unsigned int)i4 < (unsigned int)i5 || i4 - i5 < 1024) {
        i6 = (Local_00401360_6*)(*(int *)(this->field_10->field_4 + 20 + (int)this));
        i7 = i6->field_1c;
        i8 = i6->field_18;
        if ((unsigned int)i7 >= (unsigned int)i8) {
            i9 = i7 - i8;
        } else {
            i9 = 0;
        }
    } else {
        i9 = 1024;
    }
    of_sub_004b7a00_00401360((int)o2, ((of_C_004a2c03_00401360 *)(*(int *)(this->field_10->field_4 + 20 + (int)this)))->of_sub_004a2c03_00401360(), i9);
    *(char *)((int)o2 + i9) = 0;
    memset((void *)((int)&o0), 0, 24);
    if (a1 == 1) {
        o0.field_0 = 1;
    } else {
        if (a1 != 2) {
            o0.field_0 = 2;
        }
    }
    o0.field_4 = (Class_00401a00*)((int)o2);
    o0.field_8 = this->field_4;
    o0.field_c = this->field_8;
    if (a1 == 3) {
        o0.field_10 = 2;
    } else {
        if (a1 == 4) {
            o0.field_10 = 1;
        } else {
            if (a1 == 5) {
                o0.field_14 = 1;
            }
        }
    }
    of_sub_00422060_00401360((Data_00422060*)&o0);
    return (int)this;
}

struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
struct V0 { virtual void s0(); virtual void call(int, int); };
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\Message Mapping\\mmap.cpp";
        *(int *)((int)this + 8) = 65;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_0049b4c0::sub_0049b4c0(int a1, int a2, int a3, int a4)
{
    int i1;
    int i3;
    Class_0049b4c0* i4;
    char* i5;
    char* i10;
    int* i11;
    int i12;
    int i13;
    i11 = (int*)((int)this + 76);
    i1 = *i11;
    if (i1 < 64) {
        i3 = i1;
        i12 = (int)this + 96;
        i10 = (char*)(i12 + i1 * 20);
        do {
            if (*i10 == 0) {
                i4 = (Class_0049b4c0*)((int)this + (i3 + 20 + i3 * 4) * 4);
                if ((int)i4 == 0) {
                    goto L49b50f;
                }
            L49b5a1:;
                this->field_4c = i3;
                i4->field_0 = a1;
                i4->field_4 = a2;
                i4->field_8 = a3;
                i4->field_10 = 1;
                i4->field_c = a4;
                ((V0 *)((int)this))->call((int)i4, 0);
                return;
            } else {
                i3 = i3 + 1;
                i10 = (char*)((int)i10 + 20);
            }
        } while (64 > i3);
    }
L49b50f:;
    i3 = 0;
    i10 = (char*)((int)this + 76);
    if (i1 > 0) {
        i5 = (char*)((int)this + 96);
        do {
            if (0 == *i5) {
                i13 = (i3 + 20 + i3 * 4) * 4;
                i4 = (Class_0049b4c0*)((int)this + i13);
                if ((int)i4 == 0) {
                    goto L49b535;
                }
                goto L49b5a1;
            }
            i3 = i3 + 1;
            i5 = (char*)((int)i5 + 20);
        } while (i3 < *(int *)&*i10);
    }
L49b535:;
    {
        T0 o0;
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"ROCMessageMapper: No free messages!");
        ((Class_00401220*)((int)&o0))->sub_00401360(0);
    }
}
