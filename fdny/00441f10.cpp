struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_0044bc40;
struct Class_00491c80;
struct Class_00492390;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_00503a78;
struct K12;
struct Local_00441f10_4;
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; int sub_00444c00(); };
struct Class_00441f10 { int unknown_0[30]; Class_0042d350* field_78; int unknown_7c[1]; char field_80; void sub_00441f10(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_00441f10_4 { float field_0; float field_4; float field_8; };
extern char DAT_00503a78[];
K12 sub_0043b2d0(int, int);
char sub_0048fe20(Class_004011c0*, Class_0042d280*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void call(); };
struct K12 { int w[3]; K12(); };

void Class_00441f10::sub_00441f10()
{
    Class_0042d350* i1;
    Class_0044bc40* i2;
    Local_00441f10_4* i4;
    float f5;
    float f6;
    float f7;
    Class_004011c0* i8;
    Class_0042d350* i9;
    i1 = this->field_78;
    this->field_80 = 0;
    if ((int)i1 != 0) {
        i2 = ((Data_00503a78*)DAT_00503a78)->field_0->field_30;
        i4 = (Local_00441f10_4*)((int)&sub_0043b2d0(((V0 *)((int)i2))->call() + 40, i1->sub_00444c00() + 40)), f5 = i4->field_8, f6 = i4->field_4, f7 = i4->field_0;
        if (!(f5 * f5 + (f6 * f6 + f7 * f7) > 4000000.0f)) {
            i8 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
            if ((char)sub_0048fe20(i8, (Class_0042d280*)(this->field_78->sub_00444c00() + 40)) != 0) {
                i9 = this->field_78;
                this->field_80 = 1;
                ((V1 *)((int)i9))->call();
            }
        }
    }
}
