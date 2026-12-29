struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00427170;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_198;
struct Data_00000000_199;
struct Data_00000000_200;
struct Data_00000000_205;
struct Data_00000000_409;
struct Data_00401040;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Data_0042ab00;
struct Data_00502a90;
struct P_00402790;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00402790(Data_00401040*); };
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_200* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_198* field_21c; int unknown_220[2]; Data_00000000_199* field_228; int unknown_22c[148]; Data_00000000_205* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; void sub_004286e0(P_00402790); };
struct Data_00502a90 { Class_00427170* field_0; };
extern char DAT_00502a78[];
extern char DAT_00502a90[];
struct P_00402790 { int w[1]; P_00402790(Data_00401040*); P_00402790(const P_00402790&); ~P_00402790(); };

void sub_00428930(Class_00401a00* a1)
{
    if (*(char*)DAT_00502a78 != 0 && (int)((Data_00502a90*)DAT_00502a90)->field_0 != 0) {
        ((Data_00502a90*)DAT_00502a90)->field_0->sub_004286e0(P_00402790((Data_00401040*)a1));
    }
}
