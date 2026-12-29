struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_409;
struct Data_0042ab00;
struct Data_00486780;
struct Local_00486980_3;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_00486780(int); };
struct Local_00486980_3 { int unknown_0[6]; int field_18; };
struct C_00486980 { char sub_00486980(Class_00401a00* a1, int a2); };

char C_00486980::sub_00486980(Class_00401a00* a1, int a2)
{
    int i1;
    Data_00486780* i2;
    Local_00486980_3* i3;
    i1 = (int)a1->field_0 + 12;
    i2 = (Data_00486780*)((Class_0041ae50*)((int)this + 4))->sub_00486780(i1);
    if ((int)i2 == 0) {
        return 0;
    }
    i3 = (Local_00486980_3*)((int)i2 + 12);
    if ((int)i3 == 0) {
        return 0;
    }
    i3->field_18 = i3->field_18 + a2;
    return 1;
}
