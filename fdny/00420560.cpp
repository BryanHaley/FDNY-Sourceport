struct Class_004011c0;
struct Class_00401a00;
struct Class_00420560;
struct Class_004228f0;
struct Class_00425090;
struct Class_00427170;
struct Class_00429490;
struct Class_0042d350;
struct Class_0042f500;
struct Class_004463f0;
struct Class_0045fe60;
struct Data_00000000_224;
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
struct Data_00422060_18;
struct Data_0048c120;
struct Data_0048c120_2;
struct T0;
struct Class_004011c0 { Class_004228f0* field_0; Class_00425090* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; Data_00000000_540* field_20; Class_004228f0* field_24; Class_004228f0* field_28; int field_2c; int field_30; int field_34; int unknown_38[4]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_004011c0* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_717* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_435* field_e8; int field_ec; int unknown_f0[8]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[2]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_566* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_567* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; int field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; int field_228; int unknown_22c[11]; int field_258; int unknown_25c[62]; int field_354; int unknown_358[215]; float field_6b4; Class_004228f0* field_6b8; Data_00000000_544* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[101]; char field_960; char unknown_961; char unknown_962; char unknown_963; int unknown_964[1991]; Data_00000000_553* field_2880; int field_2884; int unknown_2888[4]; Data_00000000_554* field_2898; int field_289c; int unknown_28a0[4]; float field_28b0; int unknown_28b4[79]; Class_004463f0* field_29f0; int unknown_29f4[2]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_004228f0* field_2b38; void sub_004011c0(); };
struct Class_00420560 { int unknown_0[15]; int field_3c; int field_40; int field_44; int unknown_48[80]; int field_188; void sub_00420560(T0 a1); };
struct Class_004228f0 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_0042f500* field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[20]; Data_0048c120* field_c8; int unknown_cc[1]; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; int unknown_104[19]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_224* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
void of_sub_00422060_004011c0(Data_00422060*);
extern "C" void of_sub_004b7585_004011c0(int);
__declspec(noinline) void Class_004011c0::sub_004011c0()
{
    Data_00422060_18 o0;
    Class_004228f0* i1;
    i1 = this->field_0;
    this->field_0 = (Class_004228f0*)DAT_00501908;
    if (i1->field_0 < 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 0;
        o0.field_4 = (Class_00401a00*)((int)"Invalid reference count");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
        o0.field_c = 208;
        of_sub_00422060_004011c0((Data_00422060*)&o0);
    }
    of_sub_004b7585_004011c0((int)i1);
}

struct C_004a45e6 { void sub_004a45e6(int, int, int); };
extern char DAT_004e9c24[];
extern "C" int sub_004b7dd1(int);
struct T0 {
    int w[1];
    ~T0() {
    Class_004228f0* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 != (int)DAT_00501908) {
            if ((i0->field_0 = i0->field_0 - 1) > 0) {
                ((Class_004011c0*)((int)this))->field_0 = (Class_004228f0*)DAT_00501908;
            } else {
                ((Class_004011c0*)((int)this))->sub_004011c0();
                return;
            }
        }
    }
};

void Class_00420560::sub_00420560(T0 a1)
{
    ((C_004a45e6 *)((int)this))->sub_004a45e6(*(int *)((int)&a1) + 12, 128, *(int*)DAT_004e9c24);
    this->field_44 = 0xfa000;
    this->field_3c = sub_004b7dd1(0xfa000);
    this->field_40 = 0;
    this->field_188 = -1;
}
