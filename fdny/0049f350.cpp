struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_0048dbe0;
struct Data_00000000_615;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_615* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_0049f350(int a1, int a2, int a3); };
struct Local_0049f350_0 { int field_0; int field_4; int field_8; };
void __stdcall sub_004a29b4(int, int, int);

void Class_0041ff40::sub_0049f350(int a1, int a2, int a3)
{
    Local_0049f350_0 o0;
    Class_00423930* i1;
    i1 = this->field_0;
    if ((int)i1 != 0) {
        o0.field_0 = a1;
        o0.field_4 = a2;
        o0.field_8 = a3;
        sub_004a29b4((int)i1, (int)&o0, 0);
    }
}
