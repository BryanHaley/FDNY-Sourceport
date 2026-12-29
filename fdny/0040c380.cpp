struct Class_004011c0;
struct Class_0040c360;
struct Class_00425990;
struct Class_0042c240;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_004758f0_2;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_0040c330(Class_0040c360*); };
struct Class_0040c360 { Class_004011c0* field_0; Data_004758f0_2* field_4; char sub_0040c360(int); };
struct Class_0040c360_4 { Class_004011c0* field_0; };
extern "C" int sub_004ca140(int, int);

int sub_0040c380(int a1)
{
    Class_0040c360_4 o0;
    Class_0042c240* i2;
    Class_0042c240* i4;
    int i6;
    char c14;
    i2 = ((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->field_0->field_0;
    if (sub_004ca140((int)i2 + 12, (int)"CUSTOM") == 0) {
        return 1;
    }
    i4 = (Class_0042c240*)((int)((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->field_0->field_0 + 12);
    if (sub_004ca140((int)i4, (int)"BOOL") == 0) {
        return 2;
    }
    i4 = ((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->field_0->field_0;
    if (sub_004ca140((int)i4 + 12, (int)"BYTE") == 0) {
        return 3;
    }
    i4 = ((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->field_0->field_0;
    if (sub_004ca140((int)i4 + 12, (int)"UBYTE") == 0) {
        return 4;
    }
    i6 = (int)((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->field_0->field_0 + 12;
    if (sub_004ca140(i6, (int)"SHORT") == 0) {
        return 5;
    }
    if ((char)((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->sub_0040c360((int)"USHORT") != 0) {
        return 6;
    }
    i4 = (Class_0042c240*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0);
    if ((char)((Class_0040c360*)i4)->sub_0040c360((int)"INT") != 0) {
        return 7;
    }
    if ((char)((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->sub_0040c360((int)"UINT") != 0) {
        return 8;
    }
    if ((char)((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->sub_0040c360((int)"FLOAT") != 0) {
        return 9;
    }
    if ((char)((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->sub_0040c360((int)"DOUBLE") != 0) {
        return 10;
    }
    c14 = ((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->sub_0040c360((int)"STRING");
    if ((char)c14 != 0) {
        return 11;
    }
    return (char)((Class_0040c360*)((Class_004011c0*)a1)->sub_0040c330((Class_0040c360*)&o0))->sub_0040c360((int)"CONTAINER") != 0 ? 12 : 0;
}
