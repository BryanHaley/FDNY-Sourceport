struct of_C_004a3271_004012c0;
struct of_C_004a3426_004012c0;
struct of_C_004a2c03_00401360;
struct of_C_004a3118_00437710;
struct of_C_004a3a19_00437710;
struct of_C_004a4b1b_00437710;
struct of_T0_004012c0;
struct C_004012c0;
struct of_T0_00437710;
struct of_T1_00437710;
struct Class_00401220;
struct Class_00401a00;
struct Class_0042c240;
struct Class_00437ab0;
struct Data_00000000_366;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18;
struct Data_00437ab0;
struct Local_00401360_3;
struct Local_00401360_6;
struct Local_00437ab0_0;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; int sub_00401360(int a1); __forceinline void sub_004012c0(); template<class A1> __forceinline int sub_00401360(A1 a1) { return sub_00401360((int)a1); }  };
struct Class_00437ab0 { int unknown_0[1]; Data_00437ab0* field_4; int field_8; int field_c; char field_10; char field_11; char field_12; char field_13; char field_14; char field_15; void sub_00437ab0(); };
struct Data_00000000_366 { int unknown_0[7]; int field_1c; int unknown_20[2]; int field_28; };
struct Data_00000000_820 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00437ab0 { Data_00000000_366* field_0; };
struct Local_00401360_3 { int unknown_0[6]; int field_18; int field_1c; };
struct Local_00401360_6 { int unknown_0[6]; int field_18; int field_1c; };
struct Local_00437ab0_0 { int field_0; };
struct of_C_004a3271_004012c0 { void of_sub_004a3271_004012c0(); };
struct of_C_004a3426_004012c0 { int of_sub_004a3426_004012c0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void of_sub_00422060_004012c0(Data_00422060*);
struct of_C_004a2c03_00401360 { int of_sub_004a2c03_00401360(); };
void of_sub_00422060_00401360(Data_00422060*);
extern "C" void of_sub_004b7a00_00401360(int, int, int);
struct of_C_004a3118_00437710 { void of_sub_004a3118_00437710(int); };
struct of_C_004a3a19_00437710 { void of_sub_004a3a19_00437710(int); };
struct of_C_004a4b1b_00437710 { void of_sub_004a4b1b_00437710(int); };
extern char DAT_004dc554[];
extern char DAT_004ddd44[];
static void sub_00437710(int a1, int a2, int a3, Data_00401040* a4);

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
struct of_T0_00437710 {
    int w[7];
    __forceinline of_T0_00437710(Data_00401040* a4, int a2) {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((of_C_004a3118_00437710 *)((int)this + 16))->of_sub_004a3118_00437710(1);
        *(int *)((int)this + 4) = (int)a4;
        *(int *)((int)this + 8) = a2;
        *(char *)((int)this + 12) = 0;
    }
    ~of_T0_00437710() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct of_T1_00437710 {
    int w[7];
    __forceinline of_T1_00437710(Data_00401040* a4, int a2) {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((of_C_004a3118_00437710 *)((int)this + 16))->of_sub_004a3118_00437710(1);
        *(int *)((int)this + 4) = (int)a4;
        *(int *)((int)this + 8) = a2;
        *(char *)((int)this + 12) = 0;
    }
    ~of_T1_00437710() { ((Class_00401220 *)this)->sub_004012c0(); }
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

__declspec(noinline) static void sub_00437710(int a1, int a2, int a3, Data_00401040* a4)
{
    int o1[15];
    int o3[15];
    if (a1 < 0) {
        if (a3 != 0) {
            {
                of_T0_00437710 o0(a4, a2);
                ((of_C_004a3a19_00437710 *)((int)o1))->of_sub_004a3a19_00437710((int)"DirectX failure: \"");
                ((of_C_004a3a19_00437710 *)((int)o1))->of_sub_004a3a19_00437710(a3);
                ((of_C_004a3a19_00437710 *)((int)o1))->of_sub_004a3a19_00437710((int)"\" (");
                ((of_C_004a4b1b_00437710 *)((int)o1))->of_sub_004a4b1b_00437710(a1);
                ((of_C_004a3a19_00437710 *)((int)o1))->of_sub_004a3a19_00437710((int)DAT_004ddd44);
                ((Class_00401220*)((int)&o0))->sub_00401360(1);
            }
        } else {
            {
                of_T1_00437710 o2(a4, a2);
                ((of_C_004a3a19_00437710 *)((int)o3))->of_sub_004a3a19_00437710((int)"DirectX error #");
                ((of_C_004a4b1b_00437710 *)((int)o3))->of_sub_004a4b1b_00437710(a1);
                ((Class_00401220*)((int)&o2))->sub_00401360(1);
            }
        }
    }
}

void craft_calls_sub_00437710(int a1, int a2, int a3, Data_00401040* a4)
{
    sub_00437710(a1, a2, a3, a4);
}

struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"main\\IO\\DirectInputProvider.cpp";
        *(int *)((int)this + 8) = 135;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_00437ab0::sub_00437ab0()
{
    Local_00437ab0_0 o0;
    int o2[5120];
    Data_00437ab0* i3;
    Data_00437ab0* i4;
    int i5;
    int i7;
    int i8;
    i3 = this->field_4;
    this->field_8 = 0;
    this->field_c = 0;
    sub_00437710(((int (__stdcall *)(int))i3->field_0->field_1c)((int)i3), 104, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i4 = this->field_4;
    o0.field_0 = 1024;
    this->field_10 = 0;
    this->field_13 = 0;
    if (((int (__stdcall *)(int, int, int, int, int))i4->field_0->field_28)((int)i4, 20, (int)o2, (int)&o0, 0) == 0) {
        i5 = o0.field_0;
        if ((unsigned int)i5 < 1024) {
            i8 = 0;
            while (i8 < i5) {
                i7 = *(int *)((int)o2 + 4 + i8 * 20 - 4);
                switch (i7) {
                case 12:
                    this->field_11 = (char)(*(unsigned int *)((int)o2 + 4 + i8 * 20) >> 7) & 1;
                    this->field_10 = 1;
                    break;
                case 13:
                    this->field_14 = (char)(*(unsigned int *)((int)o2 + 4 + i8 * 20) >> 7) & 1;
                    this->field_13 = 1;
                    break;
                case 0:
                    this->field_8 = this->field_8 + *(int *)((int)o2 + 4 + i8 * 20);
                    break;
                case 4:
                    this->field_c = this->field_c + *(int *)((int)o2 + 4 + i8 * 20);
                    break;
                }
                i8 = i8 + 1;
            }
            if (this->field_10 != 0) {
                this->field_12 = this->field_12 == 0;
            } else {
                this->field_12 = this->field_11;
            }
            if (this->field_13 != 0) {
                this->field_15 = this->field_15 == 0;
            } else {
                this->field_15 = this->field_14;
            }
        } else {
            goto L437bc6;
        }
    } else {
    L437bc6:;
        {
            T0 o1;
            ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"Lost sync with mouse");
            ((Class_00401220*)((int)&o1))->sub_00401360(0);
        }
        if (this->field_11 != 0) {
            this->field_10 = 1;
            this->field_11 = 0;
        }
        if (this->field_14 != 0) {
            this->field_13 = 1;
            this->field_14 = 0;
        }
    }
}
