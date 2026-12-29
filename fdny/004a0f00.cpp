struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00425990;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_00439310;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00458d70;
struct Class_00491bd0;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_0044ae80;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00503a78;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_004a07c0(int, float); };
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d2d0(Class_0042d350*); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049f4e0 { void sub_0049f4e0(float); };
struct C_0049f4f0 { void sub_0049f4f0(int); };
extern char DAT_004e4680[];
extern char DAT_00503a78[];
int sub_0049ffb0();
void sub_004326e0(...);
void sub_0043f660(...);
struct T0 {
    int w[15];
    __forceinline T0() {
        *(int *)((int)this + 20) = 16;
        *(int *)((int)this + 16) = (int)sub_0043f660;
        *(int *)((int)this) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 12) = 0;
    }
    ~T0() {
        if ((int)((Class_004011c0*)((int)this))->field_4 != 0) {
            ((Class_0040cdd0*)((int)this))->sub_0043b6e0(0);
        }
    }
};
struct T1 {
    int w[1];
    __forceinline T1() {
        *(int *)((int)this + 20) = 16;
        *(int *)((int)this + 16) = (int)sub_004326e0;
        *(int *)((int)this) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 12) = 0;
    }
    ~T1() {
        if ((int)((Class_004011c0*)((int)this))->field_4 != 0) {
            ((Class_0040cdd0*)((int)this))->sub_0043b6e0(0);
        }
    }
};

struct C_004a0f00 {
    T0 m0;
    T1 m1;
    C_004a0f00();
};

C_004a0f00::C_004a0f00()
{
    int i0;
    float f1;
    float* i2;
    int i3;
    ((Class_0042d0a0*)((int)this + 84))->sub_0042d2d0(0);
    i0 = *(int*)DAT_004e4680;
    ((Class_0040cdd0*)((int)this))->field_38 = 0;
    ((C_0049f4f0 *)sub_0049ffb0())->sub_0049f4f0(i0);
    f1 = (float)(1.0 / 2.0f);
    ((C_0049f4e0 *)sub_0049ffb0())->sub_0049f4e0(f1);
    i3 = 0;
    i2 = (float*)((int)this + 40);
    do {
        ((Class_0040cdd0*)((int)this))->sub_004a07c0(i3, 1.0f);
        *i2 = 1.0f;
        i3 = i3 + 1;
        i2 = (float*)((int)i2 + 4);
    } while (i3 < 4);
    ((Data_00503a78*)DAT_00503a78)->field_0->field_8 = (Class_0040cdd0*)((int)this);
}
