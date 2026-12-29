struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00425090;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_00439310;
struct Class_004463f0;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_435;
struct Data_00000000_540;
struct Data_00000000_544;
struct Data_00000000_553;
struct Data_00000000_554;
struct Data_00000000_566;
struct Data_00000000_567;
struct Data_00000000_717;
struct Data_00401040;
struct Data_00422060;
struct Data_00503a78;
struct Local_0043c1a0_3;
struct Class_004011c0 { Class_004228f0* field_0; Class_00425090* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; Data_00000000_540* field_20; Class_004228f0* field_24; Class_004228f0* field_28; int field_2c; int field_30; int field_34; int unknown_38[4]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_004011c0* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_717* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_435* field_e8; int field_ec; int unknown_f0[8]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[2]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_566* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_567* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; int field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; int field_228; int unknown_22c[11]; int field_258; int unknown_25c[62]; int field_354; int unknown_358[215]; float field_6b4; Class_004228f0* field_6b8; Data_00000000_544* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[101]; char field_960; char unknown_961; char unknown_962; char unknown_963; int unknown_964[1991]; Data_00000000_553* field_2880; int field_2884; int unknown_2888[4]; Data_00000000_554* field_2898; int field_289c; int unknown_28a0[4]; float field_28b0; int unknown_28b4[79]; Class_004463f0* field_29f0; int unknown_29f4[2]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_004228f0* field_2b38; };
struct Class_0043c1a0 { int unknown_0[112]; int* field_1c0; int field_1c4; void sub_0043c1a0(int a1); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_00425090* field_30; int unknown_34[2]; char field_3c; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0043c1a0_3 { int unknown_0[30]; int field_78; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00503a78[];
void sub_00422060(Data_00422060*);
extern "C" __declspec(dllimport) void geWorld_OpenModel(int, ...);

void Class_0043c1a0::sub_0043c1a0(int a1)
{
    Data_00422060_18 o0;
    int i1;
    Class_004011c0* i2;
    Local_0043c1a0_3* i3;
    int* i5;
    i1 = 0;
    if (this->field_1c4 > 0) {
        i5 = (int*)((int)this + 452);
        do {
            if (i1 < 0 || i1 >= *i5) {
                memset((void *)((int)&o0), 0, 24);
                o0.field_0 = 1;
                o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o0.field_c = 461;
                sub_00422060((Data_00422060*)&o0);
            }
            i2 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
            if (i2->field_160 != 0) {
                i3 = (Local_0043c1a0_3*)((int)i2 + 180);
            } else {
                i3 = (Local_0043c1a0_3*)((int)i2 + 8);
            }
            geWorld_OpenModel(i3->field_78, *(int*)((int)this->field_1c0 + i1 * 4), (int)((unsigned char)a1));
            i1 = i1 + 1;
        } while (i1 < *i5);
    }
}
