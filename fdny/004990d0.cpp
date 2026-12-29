struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_227;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; int sub_004990d0(int a1, int a2, int a3); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int call(int, int, int, int, int, int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(int, int, int, int); };

int Class_0042c240::sub_004990d0(int a1, int a2, int a3)
{
    Class_0042d350* i0;
    int i4;
    Class_0042c240* i5;
    int* i6;
    i0 = this->field_40;
    i5 = this;
    if ((int)i0 == 0) {
        return (int)i5;
    }
    i5 = this;
    i6 = (int*)((int)this + 40);
    if ((unsigned int)(a1 - 512) <= 8) {
        i5 = this;
        i5 = this;
        switch (a1) {
        case 512:
            if (this->field_54 == -1) {
                this->field_54 = a2;
            }
            if (this->field_58 == -1) {
                this->field_58 = a3;
            }
            return ((V0 *)((int)i0))->call(a2, a3, *i6, this->field_2c, a2 - this->field_54, a3 - this->field_58);
        case 516:
            *i6 = 1;
            i4 = 1;
        L4991ef:;
            this->field_2c = 8;
            i5 = (Class_0042c240*)((V1 *)((int)i0))->call(a2, a3, i4, 8);
            goto L499201;
        case 513:
            *i6 = 1;
            this->field_2c = 4;
            return ((V1 *)((int)i0))->call(a2, a3, 1, 4);
        case 519:
            *i6 = 1;
            this->field_2c = 16;
            return ((V1 *)((int)i0))->call(a2, a3, 1, 16);
        case 514:
            this->field_2c = 4;
            *i6 = 2;
            return ((V1 *)((int)i0))->call(a2, a3, 2, 4);
        case 520:
            this->field_2c = 16;
            *i6 = 2;
            return ((V1 *)((int)i0))->call(a2, a3, 2, 16);
        case 517:
            *i6 = 2;
            i4 = 2;
            goto L4991ef;
        case 515:
        case 518:
            goto L499201;
        }
    }
L499201:;
    return (int)i5;
}
