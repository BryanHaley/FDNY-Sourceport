struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00425090;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042d280;
struct Class_0042d2b0;
struct Class_0042d350;
struct Class_00439310;
struct Class_0043b7a0;
struct Class_004901a0;
struct Class_00498ac0;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_424;
struct Data_00000000_430;
struct Data_00000000_431;
struct Data_0043c670;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_0046e320;
struct Data_00470b50_2;
struct Data_00503a78;
struct Class_0042d280 { float field_0; char* field_4; char* field_8; int field_c; char* field_10; char* field_14; float field_18; float field_1c; int unknown_20[6]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; int field_64; int field_68; };
struct Class_0042d280_c { float field_0; char* field_4; char* field_8; };
struct Class_0043b7a0 { Class_004228f0* field_0; Class_004228f0* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00000000_424* field_e4; int field_e8; Data_0043c670* field_ec; Data_00000000_424* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; int field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; int sub_0049d350(Data_0046e320*); };
struct Class_00443700 { int unknown_0[52]; Data_00000000_430* field_d0; int unknown_d4[58]; Data_00000000_431* field_1bc; void sub_00443700(Class_0043b7a0* a1); };
struct Class_004901a0 { Data_00470b50_2* field_0; int field_4; int field_8; void sub_004901e0(int, int); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_00425090* field_30; int unknown_34[2]; char field_3c; };
struct Data_00000000_430 { int unknown_0[17]; char unknown_44; char field_45; };
struct Data_00000000_431 { int unknown_0[8]; float field_20; };
struct Data_0046e320 { Class_004228f0* field_0; int field_4; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];
int sub_0043b2d0(Class_0042d280*, Class_0042d280*, Class_0042d2b0*);
char sub_0048fe20(Class_004011c0*, Class_0042d2b0*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int call(); };

void Class_00443700::sub_00443700(Class_0043b7a0* a1)
{
    Class_0042d280_c o0;
    Class_0042d280* i2;
    Class_0042d2b0* i3;
    float f4;
    float f5;
    Class_0042d280* i6;
    float f7;
    float f8;
    Class_004011c0* i9;
    Data_0046e320* i10;
    float f11;
    if (this->field_d0->field_45 != 0) {
        i2 = (Class_0042d280*)((V0 *)((int)a1))->call();
        if ((int)i2 != 0) {
            i3 = (Class_0042d2b0*)((int)this + 76);
            f4 = this->field_1bc->field_20 + *(float *)&i2->field_c;
            i6 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o0, i2, i3);
            f5 = *(float *)&i6->field_8;
            f7 = *(float *)&i6->field_4;
            f8 = i6->field_0;
            f11 = f7 * f7 + f8 * f8;
            if (f5 * f5 + f11 > f4 * f4) {
                return;
            }
            i9 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
            if ((char)sub_0048fe20(i9, i3) != 0) {
                i10 = (Data_0046e320*)a1->sub_0049d350((Data_0046e320*)&o0);
                ((Class_004901a0*)((int)this + 344))->sub_004901e0((int)i10->field_0, i10->field_4);
            }
        }
    }
}
