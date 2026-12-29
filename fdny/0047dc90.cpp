struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004463f0;
struct Data_0045fa90;
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; void sub_0047d300(int); };
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; float field_180; int unknown_184[41]; float field_228; float field_22c; void sub_0047dc90(int a1); };

void Class_0044b9b0::sub_0047dc90(int a1)
{
    Class_004463f0* i1;
    if (this->field_101 != (char)a1) {
        i1 = this->field_104;
        this->field_101 = a1;
        if ((int)i1 != 0) {
            i1->sub_0047d300(0);
            this->field_104->field_30 = a1;
        }
    }
}
