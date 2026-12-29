struct Class_004011c0;
struct Class_00401220;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00429490;
struct Class_00429d20;
struct Class_0042b810;
struct Class_0042c240;
struct Data_00000000_218;
struct Data_00000000_833;
struct Data_00401040;
struct Data_00502aac;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(int*); };
struct Class_00401220_60 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; int unknown_5c[1]; };
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_004228f0* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_218* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_0040cdd0* field_6e4; Class_004011c0* field_6e8; int field_6ec; int field_6f0; };
struct Data_00502aac { Class_00429490* field_0; };
struct C_00487440 { void sub_00487440(); };
struct C_004a3118 { void sub_004a3118(int); };
extern char DAT_004dc554[];
extern char DAT_00502aac[];

char sub_0044cfd0()
{
    int o0[1];
    Class_00401220_60 o1;
    Class_0040cdd0* i2;
    int i3;
    if (0) throw 0;
    i2 = ((Data_00502aac*)DAT_00502aac)->field_0->field_6e4;
    i3 = (int)i2 + 48;
    o1.field_0 = 0;
    ((C_00487440 *)i3)->sub_00487440();
    o1.field_0 = (int)DAT_004dc554;
    ((C_004a3118 *)((int)&o1 + 16))->sub_004a3118(1);
    o1.field_4 = (Data_00401040*)((int)"rescue\\PlayerRescueEnt.cpp");
    o1.field_8 = 1390;
    o1.field_c = 0;
    ((Class_00401220*)((Class_00401220*)&o1)->sub_0040f020((int*)((int)o0)))->sub_00401360(0x3f800000);
    ((Class_00401220*)&o1)->sub_004012c0();
    return 1;
}
