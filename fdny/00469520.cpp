struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d280;
struct Class_004373f0;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00458dc0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0043d6a0_8;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0047db10;
struct Data_004a0d60_3;
struct Data_00503a78;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0047db10(Class_004373f0*, Class_0040cdd0*, Class_0042c240*, Class_004373f0*, Data_0047db10*); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_00458dc0 { Class_004463f0* field_0; int field_4; int unknown_8[1]; char field_c; char unknown_d; char unknown_e; char unknown_f; int unknown_10[1]; int field_14; int unknown_18[4]; Class_004011c0* field_28; int field_2c; int field_30; unsigned int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; float field_70; int field_74; int unknown_78[3]; Class_0042c240* field_84; int unknown_88[16]; char field_c8; void sub_0047fe70(Class_004011c0*, int, int); };
struct Class_00469520 { int unknown_0[17]; float field_44; float field_48; int unknown_4c[6]; int field_64; int unknown_68[12]; int field_98; int unknown_9c[1]; int field_a0; int field_a4; float field_a8; float field_ac; int unknown_b0[6]; float field_c8; float field_cc; float field_d0; float field_d4; float field_d8; int field_dc; int unknown_e0[3]; char field_ec; void sub_00469520(int a1); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0047db10 { float field_0; float field_4; float field_8; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];

void Class_00469520::sub_00469520(int a1)
{
    Data_0047db10 o0;
    Class_0040cdd0* i2;
    this->field_ec = a1;
    this->field_44 = 90.0f;
    this->field_48 = 125.0f;
    if ((char)a1 != 0) {
        i2 = (Class_0040cdd0*)((int)this + 76);
        o0.field_0 = 0.9f;
        o0.field_4 = 0.9f;
        o0.field_8 = 1.0f;
        i2->sub_0047db10((Class_004373f0*)1, (Class_0040cdd0*)0x3f000000, (Class_0042c240*)0x3f800000, (Class_004373f0*)0x3f800000, &o0);
        o0.field_0 = 1.0f;
        o0.field_4 = 1.0f;
        o0.field_8 = 1.0f;
        i2->sub_0047db10((Class_004373f0*)1, (Class_0040cdd0*)0x3f000000, 0, (Class_004373f0*)0x40400000, &o0);
        this->field_64 = this->field_64 & -2 | 8;
        ((Class_00458dc0*)((int)this + 104))->sub_0047fe70(((Data_00503a78*)DAT_00503a78)->field_0->field_4, (int)i2, 1);
        this->field_98 = 5;
        this->field_a0 = 1;
        this->field_a4 = 2;
        this->field_a8 = 0.05f;
        this->field_ac = 0.1f;
        ((Class_0042d280*)((int)this + 176))->sub_0042d280((int)&o0, 0, (Class_0042c240*)0x437a0000, 0);
        ((Class_0042d280*)((int)this + 188))->sub_0042d280((int)&o0, 0, (Class_0042c240*)0x43960000, 0);
        this->field_c8 = 0.75f;
        this->field_cc = 1.0f;
        this->field_d0 = 2.0f;
        this->field_d4 = 5.0f;
        this->field_d8 = 1.0f;
        this->field_dc = 32;
        ((Class_0042d280*)((int)this + 224))->sub_0042d280((int)&o0, 0, (Class_0042c240*)0x41a00000, 0);
    }
}
