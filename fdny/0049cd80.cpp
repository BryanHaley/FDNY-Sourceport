struct Class_0042c240;
struct Class_0042d280;
struct Data_00000000_600;
struct Data_0043d6a0_8;
struct Data_00502afc;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_00446b40 { float field_0; float field_4; float field_8; int unknown_c[16]; float field_4c; float field_50; int unknown_54[28]; int field_c4; int field_c8; float field_cc; float field_d0; float field_d4; float field_d8; float field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; int field_e4; int field_e8; int field_ec; int field_f0; float field_f4; float field_f8; float field_fc; int unknown_100[5]; int field_114; int field_118; int unknown_11c[3]; Data_00000000_600* field_128; int field_12c; int unknown_130[18]; float field_178; int unknown_17c[1]; float field_180; float field_184; void sub_0049cd80(); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];
extern char DAT_00502b04[];
float sub_00498b30(float, float);

void Class_00446b40::sub_0049cd80()
{
    int o0[3];
    Class_0042c240* i1;
    int i2;
    float f3;
    double f4;
    int i5;
    Class_0042c240* i6;
    float f7;
    float f8;
    double f9;
    float f10;
    i1 = ((Data_00502afc*)DAT_00502afc)->field_0;
    i2 = this->field_c8;
    if ((unsigned int)((int)i1) >= (unsigned int)i2) {
        f3 = this->field_cc * 1000.0f;
        if (!((float)((unsigned int)((int)i1)) > (float)i2 + f3)) {
            f4 = *(float*)DAT_00502b04 * 20.0;
            if (f4 > 1.0) {
                f4 = 1.0f;
            }
            i5 = this->field_c4;
            this->field_4c = (float)((this->field_d4 - this->field_4c) * f4 + this->field_4c);
            this->field_50 = (float)((this->field_d8 - this->field_50) * f4 + this->field_50);
            i6 = ((Data_00502afc*)DAT_00502afc)->field_0;
            if ((unsigned int)((int)i6) >= (unsigned int)i5) {
                this->field_c4 = (int)i6 + 50;
                f7 = (float)((unsigned int)((int)((Data_00502afc*)DAT_00502afc)->field_0 - i2)) / f3;
                f8 = this->field_d0;
                if (f7 < 0.25) {
                    f8 = (float)(f8 * (4.0 * f7));
                }
                if (f7 > 0.5) {
                    f9 = f7 - 0.5;
                    f8 = (float)((1.0 - (f9 + f9)) * f8);
                }
                f10 = -f8;
                this->field_d4 = sub_00498b30(f10, f8);
                this->field_d8 = (float)(sub_00498b30(f10, f8) * 0.5);
                this->field_dc = 0.0f;
                return;
            }
            return;
        }
    }
    ((Class_0042d280*)((int)this + 76))->sub_0042d280((int)o0, 0, 0, 0);
    this->field_c4 = 0x540be3ff;
}
