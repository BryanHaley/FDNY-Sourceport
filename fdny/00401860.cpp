struct Class_00401220;
struct Class_0042c240;
struct Data_00000000_820;
struct Data_00401040;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; int sub_004012c0(); void sub_00401360(int); };
struct Class_00401220_1c { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern "C" int sub_004b7b68(int, int, int, int);
// State 0: used where it is not there.
struct T1 {
    int w[7];
    __forceinline T1() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"\\Everblaze2\\Src\\BluelAPI\\Error\\CallStack.cpp";
        *(int *)((int)this + 8) = 532;
        *(char *)((int)this + 12) = 0;
    }
    ~T1() { ((Class_00401220 *)this)->sub_004012c0(); }
};

int sub_00401860(int a1, int a2, int a3)
{
    int o1[15];
    Class_00401220_1c o2;
    int o3[15];
    char o4[204800];
    Class_00401220* i7;
    if (sub_004b7b68((int)o4, 0x31fff, a2, (int)&a3) > 0) {
        *(char *)((int)o4 + 204799) = 0;
        o2.field_0 = (int)DAT_004dc554;
        ((C_004a3118 *)((int)&o2 + 16))->sub_004a3118(1);
        o2.field_4 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Error\\CallStack.cpp");
        o2.field_8 = 530;
        o2.field_c = 0;
        ((C_004a3a19 *)((int)o3))->sub_004a3a19((int)o4);
        ((Class_00401220*)&o2)->sub_00401360(0);
        return ((Class_00401220*)&o2)->sub_004012c0();
    }
    {
        T1 o0;
        ((C_004a3a19 *)((int)o1))->sub_004a3a19((int)"#ERROR#");
        ((Class_00401220*)((int)&o0))->sub_00401360(0);
        i7 = (Class_00401220*)((int)&o0);
    }
    return i7->sub_004012c0();
}
