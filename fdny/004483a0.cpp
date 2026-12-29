struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0043b7a0;
struct Class_00447a90;
struct Class_0044a7a0;
struct Class_0044bc40;
struct Class_00459be0;
struct Class_00498ac0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_458;
struct Data_00000000_475;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0043c670;
struct Data_0043d6a0_8;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_00442c90;
struct Data_0046e320;
struct Data_00502b94;
struct Data_00503a78;
struct Class_0043b7a0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00442c90* field_e4; int field_e8; Data_0043c670* field_ec; Data_00442c90* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; float field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; int sub_0049d350(Data_0046e320*); };
struct Class_00447a90 { int unknown_0[18]; Data_00000000_458* field_48; int unknown_4c[9]; int field_70; int unknown_74[3]; float field_80; float field_84; int unknown_88[12]; int field_b8; Class_00447a90* field_bc; float field_c0; int unknown_c4[23]; float field_120; int field_124; float field_128; void sub_00448320(int); void sub_004483a0(Class_0043b7a0* a1); };
struct Class_0044a7a0 { int unknown_0[17]; float field_44; int unknown_48[1]; float field_4c; int unknown_50[4]; Data_00000000_475* field_60; float sub_0044a7a0(Class_00459be0*, float); };
struct Class_00459be0 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0046e320 { Class_0042c240* field_0; int field_4; };
struct Data_00502b94 { Class_00459be0* field_0; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049d4e0 { void sub_0049d4e0(int, int, int, int); };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern char DAT_004ff8e0[];
extern char DAT_00502b94[];
extern char DAT_00503a78[];
char sub_0048fea0(Class_004011c0*, Class_00459be0*, Class_00459be0*, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int call(); };

void Class_00447a90::sub_004483a0(Class_0043b7a0* a1)
{
    Data_0046e320 o0;
    int i1;
    Class_00459be0* i3;
    double f4;
    float f5;
    float f6;
    Class_00459be0* i7;
    float f8;
    Class_00459be0* i9;
    float f10;
    float f11;
    float f12;
    Data_0046e320* i13;
    if (this->field_70 != 5) {
        i1 = this->field_b8;
        if (i1 >= 0 && i1 < 4) {
            i3 = (Class_00459be0*)((V0 *)((int)a1))->call();
            ((Data_00502b94*)DAT_00502b94)->field_0 = i3;
            if ((int)i3 != 0) {
                f4 = fabs(i3->field_4 - this->field_80);
                f5 = (float)fabs(i3->field_8 - this->field_84);
                *(double *)&o0.field_0 = f5;
                if (f4 > f5) {
                    f6 = (float)f4;
                } else {
                    f6 = f5;
                }
                i7 = (Class_00459be0*)((int)this + 124);
                f8 = (float)fabs(i3->field_0 - i7->field_0);
                if (f6 < f8) {
                    f4 = (double)f8;
                } else {
                    if (f4 <= f5) {
                        f4 = *(double *)&o0.field_0;
                    }
                }
                sub_00448320((int)f4);
                if (!(this->field_120 > 500.0f)) {
                    i9 = ((Data_00502b94*)DAT_00502b94)->field_0;
                    f10 = (float)((1.0f - this->field_128) * 0.25 + this->field_128);
                    f11 = ((Class_0044a7a0*)((int)this + 300))->sub_0044a7a0(i9, *(float *)&i9->field_c) * f10;
                    *(float*)DAT_004ff8e0 = f11;
                    if (!(f11 < 0.0001)) {
                        if ((char)sub_0048fea0(((Data_00503a78*)DAT_00503a78)->field_0->field_4, ((Data_00502b94*)DAT_00502b94)->field_0, i7, 0) == 0) {
                            *(float*)DAT_004ff8e0 = (float)(*(float*)DAT_004ff8e0 * 0.1);
                        }
                        f12 = *(float*)DAT_004ff8e0;
                        *(int *)((int)this + 188 + this->field_b8 * 8) = (int)this;
                        *(float *)((int)this + 192 + this->field_b8 * 8) = f12;
                        i13 = (Data_0046e320*)a1->sub_0049d350(&o0);
                        ((C_0049d4e0 *)((int)this))->sub_0049d4e0((int)i13->field_0, i13->field_4, 30001, (int)this + 188 + this->field_b8 * 8);
                        this->field_b8 = this->field_b8 + 1;
                    }
                }
            }
        }
    }
}
