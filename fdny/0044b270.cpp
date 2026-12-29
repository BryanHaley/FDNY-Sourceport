struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_004463f0;
struct Data_00000000_481;
struct Data_00000000_482;
struct Data_00000000_483;
struct Data_0043d6a0_8;
struct Data_0044ad70_2;
struct Data_0045fa90;
struct Local_0044b270_11;
struct Local_0044b270_7;
struct Local_0044b270_8;
struct Local_0044b270_9;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; void sub_0047d300(int); };
struct Class_0044ad70 { Data_0044ad70_2* field_0; int field_4; int unknown_8[19]; float field_54; int field_58; int field_5c; Data_00000000_481* field_60; Data_00000000_482* field_64; Data_00000000_483* field_68; Class_004463f0* field_6c; int unknown_70[1]; int field_74; int unknown_78[4]; Data_0044ad70_2* field_88; Data_0044ad70_2* field_8c; int unknown_90[3]; char field_9c; void sub_0044ad70(); void sub_0044b270(int a1, int a2); };
struct Data_00000000_481 { int unknown_0[12]; char field_30; };
struct Data_00000000_482 { int unknown_0[12]; char field_30; };
struct Data_00000000_483 { int unknown_0[12]; char field_30; };
struct Local_0044b270_11 { int unknown_0[67]; float field_10c; };
struct Local_0044b270_7 { int unknown_0[43]; char unknown_ac; char field_ad; };
struct Local_0044b270_8 { int unknown_0[7]; float field_1c; };
struct Local_0044b270_9 { int unknown_0[58]; float field_e8; };
struct C_00458e40 { int w[51]; C_00458e40(Class_004011c0*); };
struct C_0047f850 { int w[90]; C_0047f850(Class_004011c0*, int); };
extern char DAT_00502cd0[];
extern char DAT_00502d08[];
extern char DAT_00502d0c[];
float sub_00498b30(float, float);

void Class_0044ad70::sub_0044b270(int a1, int a2)
{
    int o0[3];
    int i4;
    int* i5;
    Local_0044b270_7* i7;
    Local_0044b270_8* i8;
    Local_0044b270_9* i9;
    int i10;
    Local_0044b270_11* i11;
    Class_004463f0* i13;
    Class_004463f0* i14;
    Class_004463f0* i15;
    Class_004463f0* i16;
    sub_0044ad70();
    this->field_9c = 1;
    this->field_88 = 0;
    this->field_8c = 0;
    ((Class_0042d280*)((int)this + 144))->sub_0042d280((int)o0, (Class_0042c240*)0x3f800000, (Class_0042c240*)0x3f800000, (Class_0042c240*)0x3f800000);
    if ((char)a2 != 0 && this->field_58 == 0) {
        i4 = (int)new C_00458e40((Class_004011c0*)a1);
        this->field_58 = i4;
        this->field_54 = sub_00498b30(0.8f, 1.2f) * 300.0f;
    }
    if (this->field_5c != 0) {
        this->field_60->field_30 = 1;
        this->field_64->field_30 = 1;
        this->field_68->field_30 = 1;
        this->field_6c->field_30 = 1;
        return;
    }
    this->field_5c = a1;
    i5 = (int*)((int)this + 96);
    i10 = 3;
    do {
        i7 = (Local_0044b270_7*)(int)new C_0047f850((Class_004011c0*)DAT_00502d08, 0);
        *i5 = (int)i7;
        i7->field_ad = 1;
        *(int *)(*i5 + 176) = 4;
        i8 = (Local_0044b270_8*)(*i5);
        i8->field_1c = sub_00498b30(0.5f, 1.5f) * i8->field_1c;
        ((Class_004463f0*)(*i5))->sub_0047d300((int)sub_00498b30(0.0f, (float)(*(int*)DAT_00502d0c - 1)));
        *(int *)(*i5 + 164) = 160;
        i9 = (Local_0044b270_9*)(*i5);
        i5 = (int*)((int)i5 + 4);
        i10 = i10 - 1;
        i9->field_e8 = (float)(i9->field_e8 + 0.01);
        i11 = (Local_0044b270_11*)(*(int *)((int)i5 - 4));
        i11->field_10c = (float)(i11->field_10c + 0.01);
    } while (i10 != 0);
    i13 = (Class_004463f0*)(int)new C_0047f850((Class_004011c0*)DAT_00502cd0, 0);
    this->field_6c = i13;
    i13->field_ad = 1;
    this->field_6c->field_b0 = 4;
    i14 = this->field_6c;
    i14->field_1c = sub_00498b30(0.5f, 1.5f) * i14->field_1c;
    this->field_6c->sub_0047d300((int)sub_00498b30(0.0f, (float)(*(int*)DAT_00502d0c - 1)));
    this->field_6c->field_a4 = 160;
    i15 = this->field_6c;
    i15->field_e8 = (float)(i15->field_e8 + 0.01);
    i16 = this->field_6c;
    *(float *)&i16->field_10c = (float)(*(float *)&i16->field_10c + 0.01);
}
