struct Class_00401220;
struct Class_0042c240;
struct Class_004376f0;
struct Data_00000000_362;
struct Data_00000000_820;
struct Data_00401040;
struct Data_004376f0;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_004376f0 { Data_004376f0* field_0; };
struct Data_00000000_362 { int unknown_0[2]; int field_8; };
struct Data_004376f0 { Data_00000000_362* field_0; };
struct Local_0042c3f0_0 { int field_0; };
struct Local_0042c3f0_3 { int field_0; int field_4; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_004e6908[];
extern char DAT_004e6958[];
void sub_0042c2c0(int, int, int, Data_00401040*);
extern "C" __declspec(dllimport) int geEngine_NativeCommand(int, ...);
// State 1: something in its destructor is used later.
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"main\\main.cpp";
        *(int *)((int)this + 8) = 88;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T2 {
    int w[1];
    __forceinline T2() {
        *(int *)((int)this) = 0;
    }
    ~T2() {
    Data_004376f0* i0;
        i0 = ((Class_004376f0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
            *(float *)&((Class_004376f0*)((int)this))->field_0 = 0.0f;
        }
    }
};
struct T3 {
    int w[1];
    __forceinline T3() {
        *(int *)((int)this) = 0;
    }
    ~T3() {
    Data_004376f0* i0;
        i0 = ((Class_004376f0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
            *(float *)&((Class_004376f0*)((int)this))->field_0 = 0.0f;
        }
    }
};

int sub_0042c3f0(int a1, int a2, int a3)
{
    Local_0042c3f0_0 o0;
    Local_0042c3f0_3 o3;
    int* i6;
    int* i7;
    int* i8;
    int* i9;
    int* i10;
    o3.field_0 = 0;
    o3.field_4 = 0;
    o3.field_0 = 16;
    o3.field_4 = 1;
    i6 = (int*)geEngine_NativeCommand(a1, (int)&o3);
    if ((int)i6 == 0) {
        {
            T0 o4;
            ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"Error executing native command");
            ((Class_00401220*)((int)&o4))->sub_00401360(2);
        }
    }
    if (!1) {
        i6 = 0;
        if (!1) {
            o0.field_0 = 0;
            {
                T2 o2;
                {
                    T3 o1;
                    sub_0042c2c0(((int (__stdcall *)(int, int, int))(*(int *)(*(int *)0)))(0, (int)DAT_004e6908, (int)&o2), 99, 0, (Data_00401040*)((int)"main\\main.cpp"));
                    i7 = (int*)o0.field_0;
                    if ((int)i7 != 0) {
                        ((void (__stdcall *)(int))(*(int *)(*i7 + 8)))((int)i7);
                        o0.field_0 = 0;
                    }
                    i8 = (int*)(*(int *)((int)&o2));
                    sub_0042c2c0(((int (__stdcall *)(int, int))(*(int *)(*i8 + 144)))((int)i8, (int)&o0), 103, 0, (Data_00401040*)((int)"main\\main.cpp"));
                    i9 = (int*)o0.field_0;
                    sub_0042c2c0(((int (__stdcall *)(int, int, int))(*(int *)(*i9)))((int)i9, (int)DAT_004e6958, (int)&o1), 104, 0, (Data_00401040*)((int)"main\\main.cpp"));
                    i10 = (int*)(*(int *)((int)&o1));
                    ((void (__stdcall *)(int))(*(int *)(*i10 + 40)))((int)i10);
                }
            }
            i6 = (int*)o0.field_0;
            if ((int)i6 != 0) {
                i6 = (int*)((int (__stdcall *)(int))(*(int *)(*i6 + 8)))((int)i6);
            }
        }
    }
    return (int)i6;
}
