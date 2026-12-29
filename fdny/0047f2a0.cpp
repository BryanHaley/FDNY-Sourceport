struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Data_0045fa90;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; void sub_0047f2a0(); };
extern char DAT_00502b04[];
extern char DAT_00502b6c[];
int sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int sub_00446390(Class_0042d280*, int, int);

void Class_004463f0::sub_0047f2a0()
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    int i4;
    Class_0042d280* i5;
    Class_0042d280* i6;
    int i7;
    Class_0042d280* i8;
    Class_0042d280* i9;
    Class_0042d280* i10;
    int i11;
    Class_0042d280* i12;
    float f13;
    Class_0042d280* i14;
    Class_0042d280* i15;
    float f16;
    Class_0042d280* i17;
    Class_0042d280* i18;
    Class_0042d280* i19;
    float* i20;
    float* i21;
    float f22;
    Class_0042d280* i23;
    float* i24;
    Class_0042d280* i25;
    i4 = (int)this + 136;
    i24 = (float*)DAT_00502b04;
    i5 = (Class_0042d280*)sub_00446390((Class_0042d280*)&o0, i4, *(int *)&*i24);
    i6 = (Class_0042d280*)((int)this + 124);
    f22 = i5->field_0;
    i6->field_0 = f22 + *(float *)&this->field_7c;
    i6->field_4 = i5->field_4 + i6->field_4;
    i6->field_8 = i5->field_8 + i6->field_8;
    i7 = *(int *)&*(float*)DAT_00502b04;
    i8 = (Class_0042d280*)sub_00446390((Class_0042d280*)&o0, (int)i6, i7);
    i9 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o3, (Class_0042d280*)sub_00446390((Class_0042d280*)&o2, sub_00446390((Class_0042d280*)&o1, i4, i7), i7), i8);
    i10 = (Class_0042d280*)((int)this + 148);
    this->field_5c = i9->field_0 + this->field_5c;
    this->field_60 = i9->field_4 + this->field_60;
    this->field_64 = i9->field_8 + this->field_64;
    i11 = 0;
    i23 = (Class_0042d280*)((int)i10 + 8);
    do {
        switch ((unsigned int)i11) {
        default:
            i12 = (Class_0042d280*)DAT_00502b6c;
            break;
        case 2:
            i12 = i23;
            break;
        case 1:
            i12 = (Class_0042d280*)((int)i10 + 4);
            break;
        case 0:
            i12 = i10;
            break;
        }
        f13 = *(float*)DAT_00502b04 * i12->field_0;
        switch ((unsigned int)i11) {
        default:
            i14 = (Class_0042d280*)DAT_00502b6c;
            break;
        case 2:
            i14 = (Class_0042d280*)((int)i6 + 8);
            break;
        case 1:
            i14 = (Class_0042d280*)((int)i6 + 4);
            break;
        case 0:
            i14 = i6;
            break;
        }
        if (i14->field_0 > 1e-5) {
            switch ((unsigned int)i11) {
            default:
                i15 = (Class_0042d280*)DAT_00502b6c;
                break;
            case 2:
                i15 = (Class_0042d280*)((int)i6 + 8);
                break;
            case 1:
                i15 = (Class_0042d280*)((int)i6 + 4);
                break;
            case 0:
                i15 = i6;
                break;
            }
            i25 = (Class_0042d280*)DAT_00502b6c;
            if (!(i15->field_0 - f13 < 0.0f)) {
                switch ((unsigned int)i11) {
                default:
                    f16 = i25->field_0 - f13;
                    i17 = i25;
                    break;
                case 2:
                    i17 = (Class_0042d280*)((int)i6 + 8);
                    f16 = i6->field_8 - f13;
                    break;
                case 1:
                    i17 = (Class_0042d280*)((int)i6 + 4);
                    f16 = i6->field_4 - f13;
                    break;
                case 0:
                    f16 = i6->field_0 - f13;
                    i17 = i6;
                    break;
                }
            L47f4e7:;
                i17->field_0 = f16;
            } else {
            L47f491:;
                switch ((unsigned int)i11) {
                case 0:
                    i6->field_0 = 0.0f;
                    break;
                default:
                    *(int *)&i25->field_0 = 0;
                    break;
                case 2:
                    i20 = (float*)((int)i6 + 8);
                    *i20 = 0.0f;
                    break;
                case 1:
                    i21 = (float*)((int)i6 + 4);
                    *i21 = 0.0f;
                    break;
                }
            }
        } else {
            switch ((unsigned int)i11) {
            default:
                i18 = (Class_0042d280*)DAT_00502b6c;
                break;
            case 2:
                i18 = (Class_0042d280*)((int)i6 + 8);
                break;
            case 1:
                i18 = (Class_0042d280*)((int)i6 + 4);
                break;
            case 0:
                i18 = i6;
                break;
            }
            if (i18->field_0 < 1e-5) {
                switch ((unsigned int)i11) {
                default:
                    i19 = (Class_0042d280*)DAT_00502b6c;
                    break;
                case 2:
                    i19 = (Class_0042d280*)((int)i6 + 8);
                    break;
                case 1:
                    i19 = (Class_0042d280*)((int)i6 + 4);
                    break;
                case 0:
                    i19 = i6;
                    break;
                }
                if (f13 + i19->field_0 > 0.0f) {
                    goto L47f491;
                }
                switch ((unsigned int)i11) {
                default:
                    i17 = (Class_0042d280*)DAT_00502b6c;
                    break;
                case 2:
                    i17 = (Class_0042d280*)((int)i6 + 8);
                    break;
                case 1:
                    i17 = (Class_0042d280*)((int)i6 + 4);
                    break;
                case 0:
                    i17 = i6;
                    break;
                }
                f16 = f13 + i17->field_0;
                goto L47f4e7;
            }
        }
        i11 = i11 + 1;
    } while (i11 < 3);
}
