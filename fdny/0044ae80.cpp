struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0043d6a0_8;
struct Data_0044ae80;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00502afc;
struct K12;
struct Local_0044ae80_21;
struct Local_0044ae80_7;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0044ae80(); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Data_0044ae80 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; };
struct Data_00502afc { Class_0042c240* field_0; };
struct Local_0044ae80_0 { int field_0; int field_4; int field_8; };
struct Local_0044ae80_21 { int field_0; int field_4; int field_8; };
struct Local_0044ae80_7 { float field_0; float field_4; float field_8; };
extern char DAT_00502afc[];
K12 sub_0043b2d0(int, int);
K12 sub_00446390(int, float);
int sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
struct K12 { int w[3]; K12(); };

void Class_0042d0a0::sub_0044ae80()
{
    Local_0044ae80_0 o0;
    Class_0042d280_c o3;
    Data_0044ae80* i4;
    Data_0044ae80* i5;
    Class_0042c240* i6;
    Local_0044ae80_7* i7;
    int i8;
    Class_0040cdd0* i9;
    Data_0044ae80* i11;
    int i12;
    Data_0044ae80* i13;
    Class_0042d280* i15;
    Data_0044ae80* i16;
    int i17;
    float f18;
    Class_0042d280* i20;
    Local_0044ae80_21* i21;
    float f23;
    float f24;
    float f25;
    int i26;
    Data_0044ae80* i27;
    Data_00502afc* i29;
    Data_0044ae80* i31;
    Class_0042d280* i32;
    i4 = this->field_88;
    i29 = (Data_00502afc*)DAT_00502afc;
    if ((int)i4 != 0) {
        i5 = this->field_8c;
        if ((int)i5 != 0) {
            i6 = i29->field_0;
            if ((unsigned int)((int)i6) > *(unsigned int *)&i5->field_4) {
                i4->field_0 = 0;
                this->field_88 = this->field_8c;
                i7 = (Local_0044ae80_7*)this->field_74;
                *(float *)&this->field_8c = 0.0f;
                i8 = 0;
                if ((int)i7 > 0) {
                    i9 = (Class_0040cdd0*)((int)this + 112);
                    do {
                        i9->sub_0048d490(i8);
                        i27 = (Data_0044ae80*)(*(int *)(i8 * 4 + (int)i9->field_0));
                        if (i27->field_0 != 0) {
                            i11 = this->field_88;
                            if ((int)i27 != (int)i11) {
                                i12 = i27->field_4;
                                if (i12 > i11->field_4) {
                                    i13 = this->field_8c;
                                    if ((int)i13 == 0 || i12 < i13->field_4) {
                                        this->field_8c = i27;
                                    }
                                }
                            }
                        }
                        i8 = i8 + 1;
                    } while (i8 < this->field_74);
                }
            } else {
                goto L44af17;
            }
        }
        i6 = i29->field_0;
    L44af17:;
        i31 = this->field_8c;
        if ((int)i31 == 0) {
            i15 = (Class_0042d280*)((int)this->field_88 + 8);
        } else {
            i16 = this->field_88;
            i17 = i16->field_4;
            f18 = (float)((unsigned int)((int)i6 - i17)) / (float)(i31->field_4 - i17);
            if (f18 > 1.0f) {
                f18 = 1.0f;
            } else {
                if (f18 < 0.0f) {
                    f18 = 0.0f;
                }
            }
            i20 = (Class_0042d280*)((int)i16 + 8);
            i15 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o3, i20, (Class_0042d280*)((int)&sub_00446390((int)&sub_0043b2d0((int)i31 + 8, (int)i20), f18)));
        }
        i32 = i15;
        o0.field_0 = *(int *)&i32->field_0;
        o0.field_4 = *(int *)&i32->field_4;
        o0.field_8 = *(int *)&i32->field_8;
        *(float *)&o0.field_0 = *(float *)&o0.field_0 * *(float *)&this->field_90;
        i21 = (Local_0044ae80_21*)((int)this + 68);
        *(float *)&o0.field_4 = *(float *)&o0.field_4 * *(float *)&this->field_94;
        *(float *)&o0.field_8 = *(float *)&o0.field_8 * *(float *)&this->field_98;
        i7 = (Local_0044ae80_7*)((int)&sub_0043b2d0((int)&o0, (int)i21)), f23 = i7->field_8, f24 = i7->field_4, f25 = i7->field_0;
        if (!(f23 * f23 + (f24 * f24 + f25 * f25) < 0.0001)) {
            i26 = o0.field_0;
            i27 = (Data_0044ae80*)o0.field_4;
            i8 = o0.field_8;
            this->field_50 = 1;
            i21->field_0 = i26;
            i21->field_4 = (int)i27;
            i21->field_8 = i8;
        }
    }
}
