struct C_00401290;
struct Class_00401220;
struct Class_0042c240;
struct Data_00000000_820;
struct Data_00401040;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; int sub_00401220(int); void sub_004012c0(); void sub_00401360(int); int sub_0040c2f0(int); };
struct Local_004015a0_2_94 { int field_0; int unknown_4[3]; int field_10; int unknown_14[32]; };
struct Local_004015a0_3_120 { int field_0; int unknown_4[71]; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3a9b { void sub_004a3a9b(int); };
extern char DAT_004dc554[];
extern char DAT_005018fc[];
extern char DAT_00501900[];
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(int);
extern "C" __declspec(dllimport) int __stdcall GetProcAddress(int, int);
extern "C" __declspec(dllimport) int __stdcall LoadLibraryA(int);
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(int);
void sub_004014e0(...);
struct C_00401290 {
    int w[22];
    C_00401290(int, int); int at() { return (int)this; }
    ~C_00401290() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"\\Everblaze2\\Src\\BluelAPI\\Error\\CallStack.cpp";
        *(int *)((int)this + 8) = 124;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T1 {
    int w[22];
    __forceinline T1() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"\\Everblaze2\\Src\\BluelAPI\\Error\\CallStack.cpp";
        *(int *)((int)this + 8) = 134;
        *(char *)((int)this + 12) = 0;
    }
    ~T1() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void sub_004015a0(int a1, int a2)
{
    Local_004015a0_2_94 o2;
    Local_004015a0_3_120 o3;
    char o4[260];
    int i5;
    int i7;
    int i8;
    int i9;
    int i10;
    int i12;
    int i15;
    o2.field_0 = 148;
    if (GetVersionExA((int)&o2) == 0) {
        {
            T0 o0;
            ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"GetVersionEx failed with error code ");
            ((C_004a3a9b *)((int)&o0 + 28))->sub_004a3a9b(GetLastError());
            ((Class_00401220*)((int)&o0))->sub_00401360(0);
        }
    } else {
        i5 = o2.field_10;
        if (i5 == 2) {
            if (((int (__stdcall *)(int, int, int))(*(int*)DAT_00501900))(a2, (int)sub_004014e0, a2) == 0) {
                {
                    T1 o0;
                    ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"EnumerateLoadedModules failed with error code ");
                    ((C_004a3a9b *)((int)&o0 + 28))->sub_004a3a9b(GetLastError());
                    ((Class_00401220*)((int)&o0))->sub_00401360(0);
                }
            }
        } else {
            if (i5 == 1) {
                i7 = LoadLibraryA((int)"Kernel32.DLL");
                if (i7 != 0) {
                    i8 = GetProcAddress(i7, (int)"CreateToolhelp32Snapshot");
                    i9 = GetProcAddress(i7, (int)"Module32First");
                    i10 = GetProcAddress(i7, (int)"Module32Next");
                    if (i10 != 0 && i9 != 0 && i8 != 0) {
                        i12 = ((int (__stdcall *)(int, int))i8)(8, a1);
                        if (i12 != -1) {
                            o3.field_0 = 548;
                            if (((int (__stdcall *)(int, int))i9)(i12, (int)&o3) != 0) {
                                i15 = i12;
                                do {
                                    if (((int (__stdcall *)(int, int, int, int, int, int))(*(int*)DAT_005018fc))(a2, 0, (int)o4, 0, 0, 0) != 0) {
                                        continue;
                                    }
                                    ((Class_00401220*)((Class_00401220*)((Class_00401220*)((int)&C_00401290((int)"\\Everblaze2\\Src\\BluelAPI\\Error\\CallStack.cpp", 188)))->sub_0040c2f0((int)"SymLoadModule failed with error code "))->sub_00401220(GetLastError()))->sub_00401360(0);
                                    i15 = i12;
                                } while (((int (__stdcall *)(int, int))i10)(i15, (int)&o3) != 0);
                            }
                        }
                    }
                    FreeLibrary(i7);
                }
            }
        }
    }
}
