struct Class_00425990;
struct Class_0042c240;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_00404c80(Data_00401040*, int, int); bool sub_0040cd50(int a1); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_004ddbec[];
extern "C" void sub_004b7585(int);
extern "C" int sub_004b7dd1(int);
extern "C" int sub_004b91cb(int, ...);

bool Class_004011c0::sub_0040cd50(int a1)
{
    int i0;
    char* i1;
    char* i4;
    char* i6;
    char* i8;
    char c9;
    i0 = sub_00404c80((Data_00401040*)DAT_004ddbec, 0, 0);
    i1 = (char*)((int)this->field_0 + 12);
    i8 = (char*)sub_004b7dd1(strlen((char *)((int)i1)) + 1);
    i4 = i8;
    do {
        c9 = *i1;
        i1 = (char*)((int)i1 + 1);
        *i4 = c9;
        i4 = (char*)((unsigned int)i4 + 1);
    } while (c9 != 0);
    if (i0 >= 0) {
        i6 = (char*)(i0 + ((int)i8 + 1));
        i1 = "%x";
    } else {
        i1 = "%i";
        i6 = i8;
    }
    i1 = (char*)sub_004b91cb((int)i6, (int)i1, a1);
    c9 = (int)i1 - 1 == 0;
    sub_004b7585((int)i8);
    return c9;
}
