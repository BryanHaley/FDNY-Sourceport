struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004225a0;
struct Class_004228f0;
struct Class_00429d20;
struct Class_0042b810;
struct Class_0042c240;
struct Data_00000000_211;
struct Class_004225a0 { Class_004228f0* field_0; int field_4; int field_8; int sub_004225a0(int); };
struct Class_004228f0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; Class_0042c240* field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; int field_18; int field_1c; int field_20; int field_24; };
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_004228f0* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_211* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_0040cdd0* field_6e4; Class_004011c0* field_6e8; int field_6ec; int field_6f0; int sub_004295d0(); };

int Class_00429490::sub_004295d0()
{
    Class_004228f0* i0;
    int i1;
    i0 = this->field_688;
    if ((int)i0 == 0) {
        return (int)i0;
    }
    i1 = i0->field_1c;
    if (i1 >= 0) {
        i0 = (Class_004228f0*)((Class_004225a0*)((int)this + 1708))->sub_004225a0(i1);
    }
    return (int)i0;
}
