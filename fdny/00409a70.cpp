struct Class_004011c0;
struct Class_004089f0;
struct Class_00408c40;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Data_004089f0_2;
struct Data_00408c40_2;
struct Data_00409400_3;
struct Local_00409400_14;
struct Local_00409400_16;
struct Local_00409400_2;
struct Local_00409400_7;
struct Local_00409a70_5;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401d00(Data_00401040*); void sub_00409a70(Class_00408c40* a1); };
struct Class_004089f0 { int unknown_0[8]; Data_004089f0_2* field_20; int unknown_24[3]; int* field_30; int sub_004089f0(); };
struct Class_00408c40 { Data_00409400_3* field_0; int field_4; char sub_00408c40(Data_00408c40_2*); int sub_00409400(Data_00401040* a1, int a2, int a3); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00401040 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[16382]; char unknown_fffc; char unknown_fffd; char unknown_fffe; char field_ffff; };
struct Data_00409400_3 { int unknown_0[1]; int field_4; };
struct Local_00409400_14 { int unknown_0[1]; int field_4; };
struct Local_00409400_16 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; };
struct Local_00409400_2 { int unknown_0[8]; int field_20; int unknown_24[3]; int field_30; };
struct Local_00409400_7 { int unknown_0[8]; int field_20; int unknown_24[3]; int field_30; };
struct Local_00409a70_5 { int unknown_0[10]; int field_28; };
struct of_C_004a65c6_00409400 { void of_sub_004a65c6_00409400(int, int); };
struct of_V0_00409400 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct of_V1_00409400 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(); };
__declspec(noinline) int Class_00408c40::sub_00409400(Data_00401040* a1, int a2, int a3)
{
    int i0;
    Local_00409400_2* i2;
    unsigned char* i3;
    int i5;
    Data_00409400_3* i6;
    Local_00409400_7* i7;
    int i8;
    int* i9;
    int i10;
    int* i11;
    int i13;
    Local_00409400_14* i14;
    int i15;
    Local_00409400_16* i16;
    int i17;
    i0 = 0;
    this->field_4 = 0;
    if ((char)sub_00408c40((Data_00408c40_2*)1) != 0 && a2 > 0) {
        i2 = (Local_00409400_2*)(*(int *)(this->field_0->field_4 + 40 + (int)this));
        i3 = (unsigned char*)(*(int *)i2->field_20);
        try {
            if ((int)i3 != 0 && (unsigned int)((int)i3) < (unsigned int)(*(int *)i2->field_30 + (int)i3)) {
                i5 = *i3;
            } else {
                i5 = ((of_V0_00409400 *)((int)i2))->call();
            }
            while (i5 != -1) {
                if (i5 == (unsigned char)a3) {
                    i6 = this->field_0;
                    this->field_4 = this->field_4 + 1;
                    i7 = (Local_00409400_7*)(*(int *)(i6->field_4 + 40 + (int)this));
                    i8 = *(int *)i7->field_20;
                    if (i8 != 0) {
                        i9 = (int*)i7->field_30;
                        i10 = *i9;
                        if ((unsigned int)i8 < (unsigned int)(i10 + i8)) {
                            *i9 = i10 - 1;
                            i11 = (int*)i7->field_20;
                            *i11 = *i11 + 1;
                        L409516:;
                            i0 = 0;
                            goto L409519;
                        }
                    }
                    ((of_V1_00409400 *)((int)i7))->call();
                    goto L409519;
                }
                a2 = a2 - 1;
                if (a2 <= 0) {
                    i0 = 2;
                    goto L409519;
                }
                this->field_4 = this->field_4 + 1;
                a1->field_0 = i5;
                a1 = (Data_00401040*)((int)a1 + 1);
                i5 = ((Class_004089f0*)(*(int *)(this->field_0->field_4 + 40 + (int)this)))->sub_004089f0();
            }
            i0 = 1;
        } catch (...) {
            i13 = this->field_0->field_4;
            i14 = (Local_00409400_14*)(i13 + (int)this);
            i15 = i14->field_4 | 4;
            if (*(int *)(i13 + 40 + (int)this) == 0) {
                i15 = i15 | 4;
            }
            ((of_C_004a65c6_00409400 *)((int)i14))->of_sub_004a65c6_00409400(i15, 1);
            i0 = 0;
            goto L409519;
        }
    }
L409519:;
    a1->field_0 = 0;
    if (this->field_4 == 0) {
        i0 = i0 | 2;
    }
    i16 = (Local_00409400_16*)(this->field_0->field_4 + (int)this);
    if (i0 != 0) {
        i17 = i16->field_4 | i0;
        if (i16->field_28 == 0) {
            i17 = i17 | 4;
        }
        ((of_C_004a65c6_00409400 *)((int)i16))->of_sub_004a65c6_00409400(i17, 0);
    }
    return (int)this;
}

struct C_004a65c6 { void sub_004a65c6(int, int); };
extern char DAT_00501908[];

void Class_004011c0::sub_00409a70(Class_00408c40* a1)
{
    char o0[1024];
    Class_0042c240* i1;
    int i4;
    Local_00409a70_5* i5;
    bool c6;
    i1 = this->field_0;
    if ((int)i1 != (int)DAT_00501908) {
        i1->field_0 = i1->field_0 - 1;
        if (this->field_0->field_0 > 0) {
            this->field_0 = (Class_0042c240*)DAT_00501908;
        } else {
            sub_004011c0();
        }
    }
    for (;;) {
        a1->sub_00409400((Data_00401040*)((int)o0), 1024, 10);
        sub_00401d00((Data_00401040*)((int)o0));
        i5 = (Local_00409a70_5*)a1->field_0->field_4;
        i4 = *(int *)((int)i5 + 4 + (int)a1);
        i5 = (Local_00409a70_5*)((int)i5 + (int)a1);
        c6 = 0 == (i4 & 6) || (i4 & 1) != 0;
        if (c6) {
            break;
        }
        ((C_004a65c6 *)((int)i5))->sub_004a65c6(i5->field_28 == 0 ? 4 : 0, 0);
    }
}
