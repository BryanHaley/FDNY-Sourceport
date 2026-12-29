struct Class_00401220;
struct Class_0042c240;
struct Data_00000000_820;
struct Data_00401040;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; };
struct C_004a3118 { void sub_004a3118(int); };

struct C_00401290 {
    virtual void sub_004014c0();
    C_00401290(Data_00401040* a1, int a2);
};

C_00401290::C_00401290(Data_00401040* a1, int a2)
{
    ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
    ((Class_00401220*)((int)this))->field_4 = a1;
    ((Class_00401220*)((int)this))->field_8 = a2;
    ((Class_00401220*)((int)this))->field_c = 0;
}
