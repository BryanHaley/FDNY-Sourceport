struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_409;
struct Data_00401040;
struct Data_0042ab00;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00402790(Data_00401040*); };
extern char DAT_004dcb18[];

struct C_00402930;
struct R_00402930 { int w; __forceinline R_00402930(int a2); ~R_00402930(); };

R_00402930::R_00402930(int a2)
{
    switch (a2) {
    case 0:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The operating system is out of memory or resources."));
        return;
    case 2:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The specified file was not found."));
        return;
    case 3:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The specified path was not found."));
        return;
    case 11:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)DAT_004dcb18);
        return;
    case 5:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The operating system denied access to the specified file."));
        return;
    case 27:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The file name association is incomplete or invalid."));
        return;
    case 30:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The DDE transaction could not be completed because other DDE transactions were being processed."));
        return;
    case 29:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The DDE transaction failed."));
        return;
    case 28:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The DDE transaction could not be completed because the request timed out."));
        return;
    case 32:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"The specified dynamic-link library was not found."));
        return;
    case 31:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"There is no application associated with the given file name extension."));
        return;
    case 8:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"There was not enough memory to complete the operation."));
        return;
    case 26:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"A sharing violation occurred."));
        return;
    default:
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"An unknown error occured."));
        return;
    }
}

R_00402930 sub_00402930(int a2)
{
    return R_00402930(a2);
}
