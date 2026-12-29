struct of_C_004a2c03_00401360;
struct Class_00401220;
struct Class_00401a00;
struct Class_0042c240;
struct Data_00000000_832;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18;
struct Local_00401360_3;
struct Local_00401360_6;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_832* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; int sub_00401360(int a1); void sub_004012c0(); template<class A1> __forceinline int sub_00401360(A1 a1) { return sub_00401360((int)a1); }  };
struct Data_00000000_832 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Local_00401360_3 { int unknown_0[6]; int field_18; int field_1c; };
struct Local_00401360_6 { int unknown_0[6]; int field_18; int field_1c; };
struct of_C_004a2c03_00401360 { int of_sub_004a2c03_00401360(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void of_sub_00422060_00401360(Data_00422060*);
extern "C" void of_sub_004b7a00_00401360(int, int, int);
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
struct C_004a4b1b { void sub_004a4b1b(int); };
extern char DAT_004dc554[];
extern char DAT_004ddd44[];
struct H0 {
    __forceinline int then(Data_00401040* a4, int a2) {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 8) = a2;
        *(int *)((int)this + 4) = (int)a4;
        *(char *)((int)this + 12) = 0;
        return (int)this;
    }
};
struct H1 {
    __forceinline int then(int a1, int a3, int p1) {
        ((C_004a3a19 *)p1)->sub_004a3a19((int)"DirectX failure: \"");
        ((C_004a3a19 *)p1)->sub_004a3a19(a3);
        ((C_004a3a19 *)p1)->sub_004a3a19((int)"\" (");
        ((C_004a4b1b *)p1)->sub_004a4b1b(a1);
        ((C_004a3a19 *)p1)->sub_004a3a19((int)DAT_004ddd44);
        return (int)this;
    }
};
struct H2 {
    __forceinline int then() {
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        return (int)this;
    }
};
struct T0 {
    int w[7];
    __forceinline T0(Data_00401040* a4, int a2) {
        ((H0 *)0)->then(a4, a2);
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T1 {
    int w[7];
    __forceinline T1(Data_00401040* a4, int a2) {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((H2 *)0)->then();
        *(int *)((int)this + 4) = (int)a4;
        *(int *)((int)this + 8) = a2;
        *(char *)((int)this + 12) = 0;
    }
    ~T1() { ((Class_00401220 *)this)->sub_004012c0(); }
};

__declspec(noinline) static void sub_0042c2c0(int a1, int a2, int a3, Data_00401040* a4)
{
    int o1[15];
    int o3[15];
    if (a1 < 0) {
        if (a3 != 0) {
            {
                T0 o0(a4, a2);
                ((H1 *)0)->then(a1, a3, (int)o1);
                ((Class_00401220*)((int)&o0))->sub_00401360(1);
            }
        } else {
            {
                T1 o2(a4, a2);
                ((C_004a3a19 *)((int)o3))->sub_004a3a19((int)"DirectX error #");
                ((C_004a4b1b *)((int)o3))->sub_004a4b1b(a1);
                ((Class_00401220*)((int)&o2))->sub_00401360(1);
            }
        }
    }
}

void craft_calls_sub_0042c2c0(int a1, int a2, int a3, Data_00401040* a4)
{
    sub_0042c2c0(a1, a2, a3, a4);
}
