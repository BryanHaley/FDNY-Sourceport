struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00429490;
struct Class_00429d20;
struct Class_0042b810;
struct Class_0042c240;
struct Class_004373f0;
struct Class_004463f0;
struct Class_0048dbe0;
struct Data_00000000_218;
struct Data_00000000_625;
struct Data_0044c840;
struct Data_0047dce0;
struct Data_0047edf0;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502aac;
struct Data_00502afc;
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_004228f0* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_218* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_0040cdd0* field_6e4; Class_004011c0* field_6e8; int field_6ec; int field_6f0; void sub_0042a730(int, Class_004011c0*); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a11a0(int); };
struct Class_00455a60 { int unknown_0[4]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; int unknown_180[42]; float field_228; float field_22c; void sub_0047dc90(int); void sub_0047edf0(Data_0047edf0*, Data_0047dce0*); void sub_00455f60(); };
struct Data_0047edf0 { int field_0; int field_4; int field_8; int field_c; };
struct Data_00502aac { Class_00429490* field_0; };
struct Data_00502afc { Class_0042c240* field_0; };
struct C_0047ec80 { void sub_0047ec80(int, int, int, int); };
extern char DAT_00502aac[];
extern char DAT_00502ab4[];
extern char DAT_00502afc[];
struct H0 {
    __forceinline int then(Data_0047edf0* i7) {
        *(float *)&i7->field_0 = 0.0f;
        return (int)this;
    }
};

void Class_00455a60::sub_00455f60()
{
    Data_0047edf0 o0;
    Class_0042c240* i1;
    int i3;
    int i4;
    float f5;
    int i6;
    Data_0047edf0* i7;
    int i8;
    int* i9;
    i1 = this->field_124;
    i8 = (int)((Data_00502afc*)DAT_00502afc)->field_0 - (int)i1;
    i9 = (int*)((int)&o0 + 12);
    if ((unsigned int)((int)((Data_00502afc*)DAT_00502afc)->field_0) > (unsigned int)((int)i1)) {
        i3 = this->field_128;
        if ((unsigned int)((int)((Data_00502afc*)DAT_00502afc)->field_0) < (unsigned int)i3) {
            i4 = this->field_12c;
            f5 = (float)((unsigned int)i8) / (float)(i3 - (int)i1) * (float)(this->field_130 - i4) + (float)i4;
            ((C_0047ec80 *)((int)this))->sub_0047ec80(0x3dcccccd, 0x3dcccccd, 0x3f800000, 0x3f800000);
            i7 = &o0;
            ((H0 *)((int)this))->then(i7);
            o0.field_4 = 640;
            o0.field_8 = (int)f5;
            *i9 = (int)(f5 + 256.0f);
            sub_0047edf0(&o0, 0);
            sub_0047dc90(1);
            return;
        }
    }
    if (this->field_17c != 0) {
        if (this->field_12c < this->field_130) {
            ((Class_004373f0*)((int)this + 344))->sub_004a11a0(0);
            i6 = 4;
        } else {
            i6 = 5;
        }
        ((Data_00502aac*)DAT_00502aac)->field_0->sub_0042a730(i6, (Class_004011c0*)DAT_00502ab4);
        this->field_17c = 0;
    }
    sub_0047dc90(0);
}
