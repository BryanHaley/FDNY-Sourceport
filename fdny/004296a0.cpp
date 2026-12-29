struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_00429d20;
struct Class_0042a050;
struct Class_0042b810;
struct Class_0048dbe0;
struct Data_00000000_215;
struct Data_00000000_615;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_615* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_0049f240(); void sub_0049f250(); void sub_0049f2a0(float); };
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_0042a050* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_215* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_00423930* field_6e4; Class_0040cdd0* field_6e8; int field_6ec; int field_6f0; void sub_004296a0(float a1, float a2); };

void Class_00429490::sub_004296a0(float a1, float a2)
{
    Class_0041ff40* i0;
    if (this->field_64c != 0) {
        i0 = (Class_0041ff40*)((int)this + 1688);
    } else {
        i0 = (Class_0041ff40*)((int)this + 1680);
    }
    if (a2 < 0.1 && a1 > 0.1) {
        i0->sub_0049f240();
    } else {
        if (a2 > 0.1 && a1 < 0.1) {
            i0->sub_0049f250();
        }
    }
    ((Class_0041ff40*)((int)this + 1688))->sub_0049f2a0(a2);
    ((Class_0041ff40*)((int)this + 1680))->sub_0049f2a0(a2);
}
