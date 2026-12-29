struct Class_00401a00;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_00425090;
struct Class_0043b580;
struct Class_00481b00;
struct Class_0048dbe0;
struct Data_00000000_518;
struct Data_00000000_519;
struct Data_00000000_523;
struct Data_00000000_616;
struct Data_00401040;
struct Data_00422060;
struct Data_00425990_5;
struct Data_0044c840;
struct Data_0044d550_2;
struct Data_0044f340_6;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_616* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_00425090 { Class_004228f0* field_0; Data_0044f340_6* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int unknown_24[2]; Data_00425990_5* field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int unknown_34[7]; float field_50; int unknown_54[8]; float field_74; int unknown_78[31]; int field_f4; int unknown_f8[10]; int field_120; int unknown_124[2]; char field_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[3]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; int field_180; int unknown_184[2]; int field_18c; int unknown_190[1]; Data_00000000_523* field_194; int unknown_198[22]; int field_1f0; int field_1f4; int field_1f8; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[96]; char field_380; char unknown_381; char unknown_382; char unknown_383; int field_384; int field_388; int field_38c; int field_390; int unknown_394[102]; char field_52c; char unknown_52d; char unknown_52e; char unknown_52f; int field_530; int field_534; int field_538; int field_53c; Data_0044d550_2* field_540; int field_544; int unknown_548[4]; int field_558; int unknown_55c[27]; Class_0041ff40* field_5c8; Class_00481b00* field_5cc; int unknown_5d0[2966]; int field_3428; Class_004228f0* field_342c; int field_3430; int field_3434; int field_3438; float field_343c; Class_0043b580* field_3440; int unknown_3444[3]; float field_3450; int unknown_3454[1]; int field_3458; char field_345c; char unknown_345d; char unknown_345e; char unknown_345f; int unknown_3460[11]; float field_348c; int field_3490; int unknown_3494[3]; int field_34a0; int unknown_34a4[33]; int field_3528; int field_352c; int field_3530; Class_00425090* field_3534; int field_3538; unsigned char field_353c; unsigned char field_353d; unsigned char field_353e; unsigned char field_353f; int unknown_3540[9]; Data_00000000_518* field_3564; int field_3568; int unknown_356c[4]; int field_357c; int sub_0044c780(int a1, int a2); };
struct Data_00000000_518 { int field_0; int unknown_4[1]; Data_00000000_519* field_8; int unknown_c[1]; Class_0041ff40* field_10; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

int Class_00425090::sub_0044c780(int a1, int a2)
{
    Data_00422060_18 o0;
    Class_0041ff40* i1;
    int i2;
    if ((int)this->field_3440 != 0) {
        return 0;
    } else {
        if (this->field_3568 <= 4) {
            memset((void *)((int)&o0), 0, 24);
            o0.field_0 = 1;
            o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o0.field_c = 461;
            sub_00422060((Data_00422060*)&o0);
        }
        i1 = this->field_3564->field_10;
        if ((int)i1 == 0) {
            return 0;
        }
        i2 = i1->field_c68;
        if (i2 != 3 && i2 != 1) {
            return i2 == 2 ? 1001 : 0;
        }
        return a1 == (int)i1->field_c6c ? 1002 : 0;
    }
}
