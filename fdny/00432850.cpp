struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cb80;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00429490;
struct Class_00429d20;
struct Class_0042b810;
struct Class_0042c240;
struct Class_00434f60;
struct Class_004463f0;
struct Data_00000000_211;
struct Data_00000000_227;
struct Data_00000000_844;
struct Data_00000000_845;
struct Data_00401040;
struct Data_00422060;
struct Data_004309f0_3;
struct Data_004311f0;
struct Data_00431b60;
struct Data_00431b60_2;
struct Data_00432080;
struct Data_0048ae20;
struct Data_00502aac;
struct Class_0040cb80 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_844* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_845* field_100; int unknown_104[228]; int field_494; char field_498; void sub_0048b7c0(); };
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_004228f0* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_211* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_0040cdd0* field_6e4; Class_004011c0* field_6e8; int field_6ec; int field_6f0; };
struct Class_0042eea0 { Class_0042c240* field_0; int field_4; int field_8; int field_c; Data_00432080* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; int field_4c; int unknown_50[52]; Data_004309f0_3* field_120; int unknown_124[1]; float field_128; int unknown_12c[75]; int field_258; int field_25c; int unknown_260[61]; int field_354; int unknown_358[1877]; float field_20ac; int field_20b0; int field_20b4; int field_20b8; int field_20bc; int field_20c0; void sub_00435d80(); void sub_00432850(); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00431b60 { int unknown_0[7]; char field_1c; };
struct Data_00431b60_2 { int unknown_0[7]; char field_1c; };
struct Data_00432080 { Class_00434f60* field_0; Data_00431b60* field_4; Data_00431b60_2* field_8; int field_c; int* field_10; Data_004311f0* field_14; Data_00000000_227* field_18; };
struct Data_00502aac { Class_00429490* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00502aac[];
void sub_00422060(Data_00422060*);

void Class_0042eea0::sub_00432850()
{
    Data_00422060_18 o0;
    int i1;
    int i2;
    sub_00435d80();
    if (this->field_14 <= 1) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        sub_00422060((Data_00422060*)&o0);
    }
    this->field_10->field_4->field_1c = this->field_354 > 0;
    i1 = ((Data_00502aac*)DAT_00502aac)->field_0->field_6b4;
    if (this->field_14 <= 2) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        sub_00422060((Data_00422060*)&o0);
    }
    i2 = this->field_354;
    this->field_10->field_8->field_1c = i2 < i1 - 1;
    ((Class_0040cb80*)((int)this + 332))->sub_0048b7c0();
    ((Class_0040cb80*)((int)this + 592))->sub_0048b7c0();
    ((Class_0040cb80*)((int)this + 72))->sub_0048b7c0();
}
