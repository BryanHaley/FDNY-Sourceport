struct Class_00401220;
struct Class_0042c240;
struct Data_00000000_820;
struct Data_00401040;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3f7a { void sub_004a3f7a(int); };
extern char DAT_004dc554[];
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\Parsing\\resparse.cpp";
        *(int *)((int)this + 8) = 724;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void sub_0049a540(int a1, int a2)
{
    {
        T0 o0;
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"ROCResourceParser [line ");
        ((C_004a3f7a *)((int)&o0 + 28))->sub_004a3f7a(a1);
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"]: ");
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19(a2);
        ((Class_00401220*)((int)&o0))->sub_00401360(2);
    }
}
