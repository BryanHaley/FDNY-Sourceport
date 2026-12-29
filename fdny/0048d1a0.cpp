struct Class_004228f0;
struct Class_004463f0;
struct Data_0047dce0;
struct Data_00502afc;
struct Class_00455a60 { int unknown_0[4]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_004228f0* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; int unknown_180[42]; float field_228; float field_22c; void sub_0047dc90(int); void sub_0047ea10(int, int, int, int, Data_0047dce0*); void sub_0047eb60(int, int, float); bool sub_0048d1a0(); };
struct Data_00502afc { Class_004228f0* field_0; };
struct C_0047ec80 { void sub_0047ec80(int, int, int, int); };
extern char DAT_00502afc[];

bool Class_00455a60::sub_0048d1a0()
{
    bool result;
    float f0;
    double f1;
    int i3;
    double f2;
    int i4;
    int i5;
    double f6;
    double f7;
    int i8;
    int i9;
    int i10;
    if (this->field_13c == 0) {
        { result = 1; goto done; }
    }
    sub_0047dc90(1);
    f0 = (float)((unsigned int)((int)((Data_00502afc*)DAT_00502afc)->field_0 - this->field_12c)) / (float)this->field_130;
    if (f0 <= 1.0) {
        f1 = (float)this->field_128 * f0 * 0.5;
        f2 = (float)((int)this->field_124) * f0 * 0.5;
        i3 = (int)(240.0 + f1);
        i4 = (int)(f2 + 320.0);
        i5 = (int)(240.0 - f1);
        sub_0047ea10((int)(320.0 - f2), i5, i4, i3, 0);
        sub_0047eb60(320, 240, f0 * 1800.0f);
    } else {
        ((C_0047ec80 *)((int)this))->sub_0047ec80(0, 0, 0x3f800000, 0x3f800000);
        f6 = (float)this->field_128 * 0.5;
        f7 = (float)((int)this->field_124) * 0.5;
        i8 = (int)(240.0 + f6);
        i9 = (int)(f7 + 320.0);
        i10 = (int)(240.0 - f6);
        sub_0047ea10((int)(320.0 - f7), i10, i9, i8, 0);
    }
    result = (unsigned int)(this->field_134 + this->field_130 + this->field_12c) >= (int)((Data_00502afc*)DAT_00502afc)->field_0;
done: return result; }
