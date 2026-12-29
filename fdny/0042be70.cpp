struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0044bc40;
struct Class_0048a8c0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_409;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0048a8c0;
struct Data_00503a78;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_0042b4e0(); };
struct Class_0042be70 { int unknown_0[45]; Class_00401a00* field_b4; void sub_0042be70(); };
struct Class_0048a8c0 { Data_0048a8c0* field_0; int field_4; int field_8; int field_c; void sub_0048a8c0(Data_0048a8c0*); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0042b860 { int w[445]; C_0042b860(); };
extern char DAT_004ffad8[];
extern char DAT_00503a78[];

void Class_0042be70::sub_0042be70()
{
    Class_004011c0* i0;
    Class_00401a00* i2;
    i0 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
    ((Class_0048a8c0*)DAT_004ffad8)->sub_0048a8c0((Data_0048a8c0*)i0);
    i2 = (Class_00401a00*)(int)new C_0042b860();
    this->field_b4 = i2;
    i2->sub_0042b4e0();
}
