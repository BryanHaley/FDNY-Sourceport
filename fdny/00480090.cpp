struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_004463f0;
struct Data_0043d6a0_8;
struct Data_0045fa90;
struct Data_00502afc;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, float, Class_0042c240*, float); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; int sub_0047f1b0(); int sub_0047f1c0(); int sub_0047f1d0(); };
struct Class_00458dc0 { Class_004463f0* field_0; int field_4; int unknown_8[1]; char field_c; char unknown_d; char unknown_e; char unknown_f; int unknown_10[1]; int field_14; int unknown_18[4]; Class_004011c0* field_28; int field_2c; int field_30; unsigned int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; float field_70; int field_74; int unknown_78[3]; Class_0042c240* field_84; int unknown_88[16]; char field_c8; int sub_0047ff30(int); void sub_00480090(Class_0042d0a0* a1, int a2); };
struct Data_00502afc { Class_0042c240* field_0; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct S12 { int w[3]; };
extern char DAT_00502afc[];
int sub_00495eb0(Class_0042d280*, Class_0042d0a0*, Class_0042d280*);
float sub_00498b30(float, float);

void Class_00458dc0::sub_00480090(Class_0042d0a0* a1, int a2)
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    int o2[3];
    int i4;
    Class_0042d280* i5;
    Class_004463f0* i6;
    Class_0042d280* i7;
    Class_0042d280* i8;
    float f10;
    float f11;
    int i12;
    Class_0042c240* i14;
    if ((int)this->field_28 != 0 && this->field_2c != 0 && ((char)a2 != 0 || (int)((Data_00502afc*)DAT_00502afc)->field_0 >= this->field_34)) {
        o0.field_0 = 0.0f;
        o0.field_4 = 0.0f;
        o0.field_8 = 0.0f;
        i4 = (int)sub_00498b30((float)this->field_38, (float)this->field_3c);
        i12 = 0;
        if (i4 > 0) {
            do {
                o0.field_0 = sub_00498b30(*(float *)&this->field_48, *(float *)&this->field_54);
                o0.field_4 = sub_00498b30(*(float *)&this->field_4c, *(float *)&this->field_58);
                o0.field_8 = sub_00498b30(*(float *)&this->field_50, *(float *)&this->field_5c);
                i5 = (Class_0042d280*)sub_00495eb0((Class_0042d280*)&o1, a1, (Class_0042d280*)&o0);
                *(S12 *)((int)&o0) = *(S12 *)((int)i5);
                i6 = (Class_004463f0*)sub_0047ff30((int)a1 + 40);
                if ((int)i6 == 0) {
                    break;
                }
                i7 = (Class_0042d280*)i6->sub_0047f1b0();
                *(S12 *)((int)i7) = *(S12 *)((int)&o0);
                i8 = (Class_0042d280*)i6->sub_0047f1c0();
                *(S12 *)((int)i8) = *(S12 *)((int)this + 120);
                f10 = o0.field_8;
                f11 = o0.field_0;
                ((Class_0042d280*)i6->sub_0047f1d0())->sub_0042d280((int)o2, (float)fabs(f11), 0, (float)fabs(f10));
                i6->field_a8 = sub_00498b30(*(float *)&this->field_68, *(float *)&this->field_6c) * this->field_70;
                i6->field_1c = sub_00498b30(*(float *)&this->field_60, *(float *)&this->field_64);
                i12 = i12 + 1;
                i6->field_a4 = this->field_74;
            } while (i12 < i4);
        }
        i14 = ((Data_00502afc*)DAT_00502afc)->field_0;
        *(int *)&this->field_34 = (int)((float)((unsigned int)((int)i14)) + sub_00498b30(*(float *)&this->field_40, *(float *)&this->field_44) * 1000.0f);
    }
}
