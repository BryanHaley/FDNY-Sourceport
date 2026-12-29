struct of_C_004a3118_00437710;
struct of_C_004a3a19_00437710;
struct of_C_004a4b1b_00437710;
struct of_T0_00437710;
struct of_T1_00437710;
struct Class_00401220;
struct Class_0042c240;
struct Class_00437890;
struct Data_00000000_364;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00437890_4;
struct Local_00437890_0;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00437890 { Data_00437890_4* field_0; void sub_00437890(int a1); };
struct Data_00000000_364 { int unknown_0[3]; int field_c; };
struct Data_00437890_4 { Data_00000000_364* field_0; };
struct Local_00437890_0 { int field_0; int field_4; int field_8; int field_c; int field_10; };
struct of_C_004a3118_00437710 { void of_sub_004a3118_00437710(int); };
struct of_C_004a3a19_00437710 { void of_sub_004a3a19_00437710(int); };
struct of_C_004a4b1b_00437710 { void of_sub_004a4b1b_00437710(int); };
extern char DAT_004dc554[];
extern char DAT_004ddd44[];
static void sub_00437710(int a1, int a2, int a3, Data_00401040* a4);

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

extern char DAT_004e4718[];
extern char DAT_004e4730[];
extern char DAT_004e5928[];
extern char DAT_004e5938[];
extern char DAT_004e5a98[];
int __stdcall sub_004a24e0(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int);

void Class_00437890::sub_00437890(int a1)
{
    Local_00437890_0 o0;
    Data_00437890_4* i1;
    int* i2;
    int* i3;
    int* i5;
    int* i6;
    int* i7;
    Data_00437890_4* i8;
    int* i9;
    int* i10;
    int* i11;
    int* i12;
    int* i13;
    sub_00437710(sub_004a24e0(GetModuleHandleA(0), 2048, (int)DAT_004e5a98, (int)this, 0), 46, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i1 = this->field_0;
    i2 = (int*)((int)this + 4);
    sub_00437710(((int (__stdcall *)(int, int, int, int))i1->field_0->field_c)((int)i1, (int)DAT_004e5938, (int)i2, 0), 53, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i3 = (int*)(*i2);
    sub_00437710(((int (__stdcall *)(int, int))(*(int *)(*i3 + 44)))((int)i3, (int)DAT_004e4730), 54, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i5 = (int*)(*i2);
    sub_00437710(((int (__stdcall *)(int, int, int))(*(int *)(*i5 + 52)))((int)i5, a1, 10), 56, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    o0.field_0 = 0;
    o0.field_4 = 0;
    o0.field_8 = 0;
    o0.field_c = 0;
    o0.field_10 = 0;
    i6 = (int*)(*i2);
    o0.field_0 = 20;
    o0.field_4 = 16;
    o0.field_8 = 0;
    o0.field_c = 0;
    o0.field_10 = 1024;
    sub_00437710(((int (__stdcall *)(int, int, int))(*(int *)(*i6 + 24)))((int)i6, 1, (int)&o0), 67, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i7 = (int*)(*i2);
    sub_00437710(((int (__stdcall *)(int))(*(int *)(*i7 + 28)))((int)i7), 68, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i8 = this->field_0;
    i9 = (int*)((int)this + 792);
    sub_00437710(((int (__stdcall *)(int, int, int, int))i8->field_0->field_c)((int)i8, (int)DAT_004e5928, (int)i9, 0), 71, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i10 = (int*)(*i9);
    sub_00437710(((int (__stdcall *)(int, int))(*(int *)(*i10 + 44)))((int)i10, (int)DAT_004e4718), 72, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i11 = (int*)(*i9);
    sub_00437710(((int (__stdcall *)(int, int, int))(*(int *)(*i11 + 52)))((int)i11, a1, 10), 74, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i12 = (int*)(*i9);
    o0.field_0 = 0;
    o0.field_4 = 0;
    o0.field_8 = 0;
    o0.field_c = 0;
    o0.field_10 = 0;
    o0.field_0 = 20;
    o0.field_4 = 16;
    o0.field_8 = 0;
    o0.field_c = 0;
    o0.field_10 = 1024;
    sub_00437710(((int (__stdcall *)(int, int, int))(*(int *)(*i12 + 24)))((int)i12, 1, (int)&o0), 84, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
    i13 = (int*)(*i9);
    sub_00437710(((int (__stdcall *)(int))(*(int *)(*i13 + 28)))((int)i13), 85, 0, (Data_00401040*)((int)"main\\IO\\DirectInputProvider.cpp"));
}
