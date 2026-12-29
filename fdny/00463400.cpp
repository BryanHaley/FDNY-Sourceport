struct Class_004011c0;
struct Class_0040cb80;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_004564c0;
struct Class_0046c480;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_549;
struct Data_00000000_572;
struct Data_00000000_844;
struct Data_00000000_845;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0043d6a0_8;
struct Data_0048ae20;
struct Data_00503a78;
struct Class_0040cb80 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_844* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_845* field_100; int unknown_104[228]; int field_494; char field_498; void sub_0040cb80(int); };
struct Class_004564c0 { Class_0042c240* field_0; Class_0044bc40* field_4; int unknown_8[6]; int field_20; int unknown_24[59]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[359]; int field_6b4; Class_0042c240* field_6b8; Data_00000000_549* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[2094]; int field_2884; int unknown_2888[5]; int field_289c; int unknown_28a0[4]; int field_28b0; int unknown_28b4[82]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_0042c240* field_2b38; void sub_004571a0(Class_0042c240*, int); };
struct Class_0045f620 { int field_0; int field_4; int unknown_8[19]; Data_00000000_572* field_54; int unknown_58[64]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[287]; int field_5d8; int unknown_5dc[419]; int field_c68; void sub_0045f620(int); void sub_00463400(int a1); };
struct Class_0046c480 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; char field_8; char field_9; char unknown_a; char unknown_b; Data_0043d6a0_8* field_c; int field_10; int field_14; float field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int unknown_24[10]; Class_0042c240* field_4c; Class_0042c240* field_50; Class_0042c240* field_54; int unknown_58[128]; int field_258; int field_25c; int field_260; float field_264; int field_268; int unknown_26c[4]; int field_27c; int field_280; int field_284; float field_288; int field_28c; int unknown_290[4]; int field_2a0; int field_2a4; int field_2a8; float field_2ac; int field_2b0; int unknown_2b4[4]; int field_2c4; int field_2c8; int field_2cc; float field_2d0; int field_2d4; int unknown_2d8[4]; float field_2e8; float field_2ec; char field_2f0; char unknown_2f1; char unknown_2f2; char unknown_2f3; int unknown_2f4[30]; int* field_36c; float field_370; float field_374; float field_378; float field_37c; int unknown_380[3]; float field_38c; float field_390; float field_394; float field_398; float field_39c; int unknown_3a0[3]; float field_3ac; float field_3b0; float field_3b4; float field_3b8; float field_3bc; float field_3c0; float field_3c4; float field_3c8; int unknown_3cc[20]; float field_41c; int unknown_420[7]; Class_004463f0* field_43c; void sub_0046c570(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void call(); };

void Class_0045f620::sub_00463400(int a1)
{
    sub_0045f620(a1);
    ((Class_0040cb80*)((int)this + 2872))->sub_0040cb80(a1);
    if ((char)a1 == 0) {
        if (this->field_c68 == 3) {
            this->field_c68 = 1;
            ((Class_004564c0*)((int)((Data_00503a78*)DAT_00503a78)->field_0->field_30 + 1524))->sub_004571a0((Class_0042c240*)5, 0);
        }
        ((V0 *)((int)this))->call();
        ((Class_0046c480*)((int)this + 1544))->sub_0046c570();
    }
}
