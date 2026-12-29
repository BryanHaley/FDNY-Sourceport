struct Class_004228f0;
struct Class_004463f0;
struct Class_0044b9b0;
struct Class_0045fe60;
struct Data_00000000_843;
struct Data_00000000_844;
struct Data_0048ae20;
struct Data_00502afc;
struct Class_0040cb80 { Class_004228f0* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_844* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_843* field_100; int unknown_104[228]; int field_494; char field_498; void sub_00455c60(int); void sub_0048ab40(float); void sub_00455ca0(); };
struct Class_0044b9b0 { int field_0; int unknown_4[1]; int field_8; int unknown_c[6]; float field_24; float field_28; float field_2c; float field_30; int unknown_34[5]; float field_48; float field_4c; float field_50; float field_54; int unknown_58[5]; float field_6c; float field_70; float field_74; float field_78; int unknown_7c[5]; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[24]; char field_100; char field_101; char unknown_102; char unknown_103; Class_0045fe60* field_104; int field_108; int field_10c; char field_110; char field_111; char field_112; char unknown_113; int field_114; int field_118; int field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; int field_124; int field_128; int field_12c; int field_130; int field_134; int field_138; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; int field_180; void sub_0047dd30(float); };
struct Data_00502afc { Class_004228f0* field_0; };
extern char DAT_00502afc[];

void Class_0040cb80::sub_00455ca0()
{
    int i0;
    Class_004228f0* i1;
    float f2;
    float f3;
    double f4;
    if (this->field_498 != 0) {
        i0 = this->field_494;
        i1 = ((Data_00502afc*)DAT_00502afc)->field_0;
        if ((unsigned int)((int)i1) > (unsigned int)i0) {
            sub_00455c60(0);
            return;
        }
        f2 = (double)((unsigned int)(i0 - (int)i1)) * 0.001;
        f3 = (float)f2;
        if (f2 > 1.0f) {
            f3 = 1.0f;
        }
        sub_0048ab40(f3);
        ((Class_0044b9b0*)((int)this + 260))->sub_0047dd30(f3);
        f4 = f3 * 0.5;
        ((Class_0044b9b0*)((int)this + 844))->sub_0047dd30((float)f4);
        ((Class_0044b9b0*)((int)this + 552))->sub_0047dd30((float)f4);
    }
}
