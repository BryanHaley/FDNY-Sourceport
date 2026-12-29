struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_409;
struct Data_00401040;
struct Data_0042ab00;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00402790(Data_00401040*); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; };

struct C_00423f20;
struct R_00423f20 { int w; __forceinline R_00423f20(C_00423f20 *self, int a2); ~R_00423f20(); };
struct C_00423f20 { R_00423f20 sub_00423f20(int a2); };

R_00423f20::R_00423f20(C_00423f20 *self, int a2)
{
    if (a2 == -1) {
        a2 = ((Class_0040cdd0*)((int)self))->field_2c;
    }
    switch ((unsigned int)a2) {
    default:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"[UNDEFINED DIFFICULTY LEVEL]"));
        return;
    case 2:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"hard"));
        return;
    case 1:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"medium"));
        return;
    case 0:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"easy"));
        return;
    }
}

R_00423f20 C_00423f20::sub_00423f20(int a2)
{
    return R_00423f20(this, a2);
}
