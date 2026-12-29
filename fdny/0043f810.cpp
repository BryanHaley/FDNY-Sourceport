struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_00439310;
struct Class_0044bc40;
struct Class_00459be0;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_0043d6a0_8;
struct Data_0043f810_2;
struct Data_00492ce0;
struct Data_00492ce0_2;
struct Data_00503a78;
struct Local_0043f810_14;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; char sub_00492ce0(Class_0042d280*, Data_00492ce0_2*, int, Class_0042d280*, Class_00459be0*, Data_00492ce0*); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d2b0(Class_0042d280*); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0043f810 { int unknown_0[65]; float field_104; float field_108; float field_10c; float field_110; int unknown_114[3]; float field_120; float field_124; float field_128; char field_12c; char unknown_12d; char unknown_12e; char unknown_12f; char field_130; char unknown_131; char unknown_132; char unknown_133; int unknown_134[1]; float field_138; char field_13c; void sub_0049e0a0(Data_0043f810_2*); void sub_0043f810(Data_0043f810_2* a1); };
struct Class_00459be0_c { float field_0; float field_4; float field_8; };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0043f810_2 { int unknown_0[4]; float field_10; };
struct Data_00492ce0 { float field_0; float field_4; float field_8; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0043f810_14 { int field_0; int field_4; int field_8; };
struct C_00441e90 { void sub_00441e90(int); };
struct S12 { int w[3]; };
extern char DAT_00503a78[];
void sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);

void Class_0043f810::sub_0043f810(Data_0043f810_2* a1)
{
    Class_00459be0_c o0;
    Class_0042d280_c o1;
    Class_0042d280_c o2;
    Data_00492ce0 o3;
    Class_0042d280_c o4;
    Class_0042d280_c o5;
    Class_0042d280_c o6;
    Class_0042d280_c o7;
    Class_0042d280_c o8;
    char c9;
    int i11;
    Data_00492ce0_2* i12;
    Class_0042d280* i13;
    Local_0043f810_14* i14;
    Class_004011c0* i15;
    int i16;
    char* i17;
    char c18;
    float* i19;
    Data_00492ce0_2* i20;
    Class_00459be0* i21;
    float* i22;
    int i23;
    c9 = this->field_130;
    i17 = (char*)((int)this + 316);
    *i17 = 0;
    c9 = c9 == 0;
    i19 = (float*)((int)&o2 + 8);
    i20 = (Data_00492ce0_2*)((int)this + 120);
    i22 = (float*)((int)&o4 + 8);
    if (c9 && !(a1->field_10 > 0.9)) {
        i11 = 132;
        i11 = i11 + (int)this;
        i12 = i20;
        o0.field_0 = 0.0f;
        o0.field_4 = 0.0f;
        o0.field_8 = 0.0f;
        o3.field_0 = 0.0f;
        o3.field_4 = 0.0f;
        o3.field_8 = 0.0f;
        o2.field_0 = 0.0f;
        o2.field_4 = this->field_138;
        *i19 = 0.0f;
        i13 = (Class_0042d280*)((int)this + 104);
        c18 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4->sub_00492ce0(i13, i12, i11, (Class_0042d280*)&o2, (Class_00459be0*)&o0, &o3);
        i23 = (int)this + 76;
        if ((char)c18 == 0) {
            sub_0042d050((Class_0042d280*)&o5, i13, (Class_0042d280*)&o2);
            i14 = (Local_0043f810_14*)((int)this + 144);
            *(int *)&o1.field_4 = i14->field_4;
            *(int *)&o1.field_8 = i14->field_8;
            *(int *)&o1.field_0 = i14->field_0;
            o1.field_4 = 0.0f;
            i21 = (Class_00459be0*)&o0;
            if ((char)((Data_00503a78*)DAT_00503a78)->field_0->field_4->sub_00492ce0((Class_0042d280*)&o5, i12, i11, (Class_0042d280*)&o1, i21, &o3) != 0) {
                sub_0049e0a0(a1);
                return;
            }
            sub_0042d050((Class_0042d280*)&o7, (Class_0042d280*)&o5, (Class_0042d280*)&o1);
            o4.field_0 = 0.0f;
            o4.field_4 = -1.0f;
            *i22 = 0.0f;
            sub_0042d050((Class_0042d280*)&o6, (Class_0042d280*)((Class_0042d280*)&o2)->sub_0042d2b0((Class_0042d280*)&o8), (Class_0042d280*)&o4);
            i15 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
            if ((char)i15->sub_00492ce0((Class_0042d280*)&o7, i12, i11, (Class_0042d280*)&o6, (Class_00459be0*)&o0, &o3) != 0) {
                this->field_130 = 1;
                this->field_13c = 1;
                i16 = i23;
                *(S12 *)i23 = *(S12 *)((int)&o0);
                ((C_00441e90 *)((int)i13))->sub_00441e90(i16);
                return;
            }
        }
    }
    sub_0049e0a0(a1);
}
