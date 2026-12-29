struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0043b7a0;
struct Class_0043fa80;
struct Class_0043fd40;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Class_0049c0c0;
struct Data_00000000_422;
struct Data_00000000_423;
struct Data_00000000_431;
struct Data_00000000_433;
struct Data_0044ae80;
struct Data_0049b700;
struct Data_00502afc;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d2d0(Class_0042d0a0*); };
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_433* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043fdd0(); };
struct Class_0043fa80 { int unknown_0[52]; Data_00000000_422* field_d0; int unknown_d4[21]; Data_00000000_423* field_128; int unknown_12c[9]; char field_150; void sub_0043fa80(char, int); };
struct Class_0043fd40 { int unknown_0[52]; Data_00000000_431* field_d0; char sub_0043fd40(); };
struct Class_0049c0c0 { Class_0042c240* field_0; Data_0049b700* field_4; int field_8; int field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[1]; int field_18; char unknown_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; };
struct Data_00000000_431 { int unknown_0[20]; int field_50; int field_54; int field_58; int field_5c; };
struct Data_00000000_433 { int unknown_0[2]; Class_0042c240* field_8; int field_c; int unknown_10[5]; int field_24; int field_28; int field_2c; };
struct Data_00502afc { Class_0042c240* field_0; };
struct C_0049d4a0 { int sub_0049d4a0(Class_0049c0c0*); };
struct S12 { int w[3]; };
extern char DAT_00502afc[];
int sub_004977b0(Class_0042d0a0*, Class_0042d0a0*);
float sub_00498b30(int, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };

void Class_0043f0b0::sub_0043fdd0()
{
    Class_0042d0a0_44 o0;
    Class_0042d0a0_44 o1;
    Class_0049c0c0* i2;
    Class_0043b7a0* i3;
    Class_0042d0a0* i4;
    int i5;
    int i6;
    int i8;
    Class_0042c240* i9;
    float f10;
    float f11;
    int i12;
    int i13;
    Class_0043fd40* i14;
    i2 = (Class_0049c0c0*)((int)this + 88);
    if (this->field_58 != 0) {
        i3 = (Class_0043b7a0*)((C_0049d4a0 *)((int)this - 212))->sub_0049d4a0(i2);
        if ((int)i3 == 0) {
            i2->field_0 = 0;
        } else {
            ((Class_0042d0a0*)&o0)->sub_0042d2d0((Class_0042d0a0*)((V0 *)((int)i3))->call());
            i4 = (Class_0042d0a0*)sub_004977b0((Class_0042d0a0*)&o1, (Class_0042d0a0*)&o0);
            i5 = (int)i4 + 40;
            i6 = *(int *)(*(int *)((int)this - 4) + 64) + 40;
            *(S12 *)i6 = *(S12 *)i5;
        }
    }
    if (this->field_4c == 3) {
        if ((int)((Data_00502afc*)DAT_00502afc)->field_0 >= this->field_78) {
            if (this->field_7c != 0) {
                i8 = this->field_70;
                this->field_7c = 0;
                i9 = ((Data_00502afc*)DAT_00502afc)->field_0;
                f10 = sub_00498b30(i8, this->field_74);
                f11 = (float)((int)i9);
            } else {
                i12 = this->field_6c;
                i13 = this->field_68;
                this->field_7c = 1;
                i9 = ((Data_00502afc*)DAT_00502afc)->field_0;
                f10 = sub_00498b30(i13, i12);
                f11 = (float)((int)i9);
            }
            if ((int)i9 < 0) {
                f11 = f11 + 4294967300.0f;
            }
            *(int *)&this->field_78 = (int)(f11 + f10);
        } else {
            return;
        }
    }
    if (this->field_54->field_c != 0) {
        i14 = (Class_0043fd40*)((int)this - 212);
        if ((char)i14->sub_0043fd40() == 0) {
            i14->field_d0->field_54 = 0;
            i14->field_d0->field_58 = 0;
            i14->field_d0->field_5c = 0;
            i14->field_d0->field_50 = 0;
            return;
        }
    }
    ((Class_0043fa80*)((int)this - 212))->sub_0043fa80(this->field_7c, 1);
}
