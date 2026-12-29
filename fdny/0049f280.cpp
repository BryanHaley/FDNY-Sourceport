struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_0048dbe0;
struct Data_00000000_615;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_615* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; char sub_0049f280(); };
int __stdcall sub_004a298a(int);
int __stdcall sub_004a2990(int);

char Class_0041ff40::sub_0049f280()
{
    Class_00423930* i0;
    int i1;
    int i2;
    i0 = this->field_0;
    if ((int)i0 == 0) {
        return 0;
    }
    i1 = sub_004a2990((int)i0);
    if (i1 == 0) {
        return 0;
    }
    i2 = (char)((unsigned int)sub_004a298a(i1) >> 1) & 1;
    return i2;
    return 0;
}
