struct of_C_004a3271_004012c0;
struct of_C_004a3426_004012c0;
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
struct Class_00437c80;
struct Data_00000000_367;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18;
struct Data_00437c80_3;
struct Local_00437c80_0;
struct Local_00437c80_11;
struct Local_00437c80_12;
struct Local_00437c80_22;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; __forceinline void sub_004012c0(); void sub_00401360(int); };
struct Class_00437c80 { int unknown_0[198]; Data_00437c80_3* field_318; char field_31c; void sub_00437c80(); };
struct Data_00000000_367 { int unknown_0[7]; int field_1c; int unknown_20[2]; int field_28; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00437c80_3 { Data_00000000_367* field_0; };
struct Local_00437c80_0 { int field_0; };
struct Local_00437c80_11 { int unknown_0[5]; char unknown_14; char unknown_15; char field_16; char field_17; };
struct Local_00437c80_12 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char field_6; char field_7; char field_8; char field_9; char field_a; char field_b; char field_c; char field_d; char field_e; char field_f; char field_10; char field_11; char field_12; char field_13; char field_14; char field_15; };
struct Local_00437c80_22 { char field_0; char unknown_1; char field_2; char field_3; char unknown_4; char field_5; char field_6; char unknown_7; char field_8; char field_9; char unknown_a; char field_b; char field_c; char unknown_d; char field_e; char field_f; char unknown_10; char field_11; char field_12; };
struct of_C_004a3271_004012c0 { void of_sub_004a3271_004012c0(); };
struct of_C_004a3426_004012c0 { int of_sub_004a3426_004012c0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void of_sub_00422060_004012c0(Data_00422060*);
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
struct H0 {
    __forceinline int then(int* i3, int p0) {
        sub_00437710(((int (__stdcall *)(int))(*(int *)(*i3 + 28)))((int)i3), 153, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
        *(int *)p0 = 1024;
        return (int)this;
    }
};
struct T0 {
    int w[22];
    __forceinline T0(int i27) {
        *(int *)((int)this) = i27;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 8) = 174;
        *(char *)((int)this + 12) = 0;
        *(int *)((int)this + 4) = (int)"main\\IO\\DirectInputProvider.cpp";
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_00437c80::sub_00437c80()
{
    Local_00437c80_0 o0;
    int o2[5120];
    int* i3;
    int i4;
    int i5;
    Data_00437c80_3* i6;
    int i7;
    int i8;
    Local_00437c80_11* i11;
    Local_00437c80_12* i12;
    char c13;
    char c14;
    char c15;
    char c16;
    char c17;
    char c18;
    char c19;
    char c20;
    int i21;
    Local_00437c80_22* i22;
    int i23;
    int i24;
    int i27;
    int* i28;
    int* i30;
    int i31;
    char* i33;
    int* i34;
    int i35;
    int i36;
    i34 = (int*)((int)this + 792);
    i3 = (int*)(*i34);
    ((H0 *)((int)this))->then(i3, (int)&o0);
    i4 = (int)this + 22;
    i5 = 256;
    i24 = 0;
    do {
        i33 = (char*)(i4 + i24 * 3);
        *i33 = 0;
        i24 = i24 + 1;
    } while (i24 < i5);
    i6 = this->field_318;
    i27 = (int)DAT_004dc554;
    i35 = (int)o2 + 4;
    if (((int (__stdcall *)(int, int, int, int, int))i6->field_0->field_28)((int)i6, 20, (int)o2, (int)&o0, 0) == 0) {
        i28 = (int*)&o0;
        i7 = o0.field_0;
        if ((unsigned int)i7 < 1024) {
            i8 = 0;
            i31 = i35;
            while (i8 < i7) {
                i30 = (int*)(i31 + i8 * 20 - 4);
                i36 = *i30;
                if (i36 >= 0 && i36 <= 255) {
                    i11 = (Local_00437c80_11*)(i36 + ((int)this + i36 * 2));
                    i11->field_16 = 1;
                    i11->field_17 = (char)(*(unsigned int *)(i8 * 20 + i31) >> 7) & 1;
                    i7 = *i28;
                }
                i8 = i8 + 1;
            }
            this->field_31c = 0;
            i12 = (Local_00437c80_12*)((int)this + 24);
            i21 = 32;
            do {
                if (*(char *)((int)i12 - 2) != 0) {
                    c13 = i12->field_0 == 0;
                } else {
                    c13 = *(char *)((int)i12 - 1);
                }
                if (i12->field_1 != 0) {
                    c14 = i12->field_3 == 0;
                } else {
                    c14 = i12->field_2;
                }
                i12->field_0 = c13;
                if (i12->field_4 != 0) {
                    c15 = i12->field_6 == 0;
                } else {
                    c15 = i12->field_5;
                }
                i12->field_3 = c14;
                i12->field_6 = c15;
                if (i12->field_7 != 0) {
                    c16 = i12->field_9 == 0;
                } else {
                    c16 = i12->field_8;
                }
                c17 = i12->field_a != 0 ? i12->field_c == 0 : i12->field_b;
                i12->field_9 = c16;
                if (i12->field_d != 0) {
                    c18 = i12->field_f == 0;
                } else {
                    c18 = i12->field_e;
                }
                i12->field_c = c17;
                i12->field_f = c18;
                if (i12->field_10 != 0) {
                    c19 = i12->field_12 == 0;
                } else {
                    c19 = i12->field_11;
                }
                i12->field_12 = c19;
                if (i12->field_13 != 0) {
                    c20 = i12->field_15 == 0;
                } else {
                    c20 = i12->field_14;
                }
                i12->field_15 = c20;
                i12 = (Local_00437c80_12*)((int)i12 + 24);
                i21 = i21 - 1;
            } while (i21 != 0);
        } else {
            goto L437e24;
        }
    } else {
    L437e24:;
        {
            T0 o1(i27);
            ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"Lost sync with keyboard");
            ((Class_00401220*)((int)&o1))->sub_00401360(0);
        }
        i22 = (Local_00437c80_22*)((int)this + 26);
        i23 = 32;
        do {
            if (*(char *)((int)i22 - 3) != 0) {
                *(char *)((int)i22 - 4) = 1;
                *(char *)((int)i22 - 3) = 0;
            }
            if (i22->field_0 != 0) {
                *(char *)((int)i22 - 1) = 1;
                i22->field_0 = 0;
            }
            if (i22->field_3 != 0) {
                i22->field_2 = 1;
                i22->field_3 = 0;
            }
            if (i22->field_6 != 0) {
                i22->field_5 = 1;
                i22->field_6 = 0;
            }
            if (i22->field_9 != 0) {
                i22->field_8 = 1;
                i22->field_9 = 0;
            }
            if (i22->field_c != 0) {
                i22->field_b = 1;
                i22->field_c = 0;
            }
            if (i22->field_f != 0) {
                i22->field_e = 1;
                i22->field_f = 0;
            }
            if (i22->field_12 != 0) {
                i22->field_11 = 1;
                i22->field_12 = 0;
            }
            i22 = (Local_00437c80_22*)((int)i22 + 24);
            i23 = i23 - 1;
        } while (i23 != 0);
        this->field_31c = 0;
    }
}
