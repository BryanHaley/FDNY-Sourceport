struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0040e9a0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_409;
struct Data_00401040;
struct Data_0042ab00;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00402790(Data_00401040*); };

struct C_0040c570;
struct R_0040c570 { int w; __forceinline R_0040c570(int a2); ~R_0040c570(); };

R_0040c570::R_0040c570(int a2)
{
    int i1;
    i1 = (a2 & 63) - 1;
    switch (i1) {
    case 0:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"custom"));
        return;
    case 1:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"bool"));
        return;
    case 2:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"byte"));
        return;
    case 3:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"ubyte"));
        return;
    case 4:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"short"));
        return;
    case 5:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"ushort"));
        return;
    case 6:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"int"));
        return;
    case 7:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"uint"));
        return;
    case 8:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"float"));
        return;
    case 9:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"double"));
        return;
    case 10:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"string"));
        return;
    case 11:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"container"));
        return;
    default:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"unknown"));
        return;
    }
}

R_0040c570 sub_0040c570(int a2)
{
    return R_0040c570(a2);
}
