struct Class_004011c0;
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
struct Data_0041c410;
struct Data_0041cf60;
struct Local_0041d210_6;
struct T0;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); int sub_00401d00(Data_00401040*); int sub_0040e9a0(Class_004011c0*, int, int, int); };
struct Class_0041cf60 { Data_0041c410* field_0; int unknown_4[5]; Data_0041cf60* field_18; int sub_0041d210(T0 a1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Local_0041d210_0 { int field_0; };
struct Local_0041d210_1 { int field_0; };
struct Local_0041d210_2 { int field_0; };
struct Local_0041d210_6 { int unknown_0[4]; int field_10; };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_004dc704[];
extern char DAT_004de6ed[];
extern char DAT_00501908[];
struct V0 { virtual void s0(); virtual void s1(); virtual void call(int, int); };
struct T0 {
    int w[1];
    ~T0() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        i0->field_0 = i0->field_0 - 1;
        if (((Class_004011c0*)((int)this))->field_0->field_0 > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};

int Class_0041cf60::sub_0041d210(T0 a1)
{
    Local_0041d210_0 o0;
    Local_0041d210_1 o1;
    Local_0041d210_2 o2;
    Class_004011c0* i4;
    Local_0041d210_6* i6;
    int i7;
    int i8;
    i4 = (Class_004011c0*)((Class_004011c0*)(*(int *)((int)&a1)))->sub_0040e9a0((Class_004011c0*)((int)&a1), 34, 34, 1);
    i6 = (Local_0041d210_6*)((int)this + 4);
    i7 = (int)this->field_18 + 12;
    o0.field_0 = strlen((char *)i7);
    if (i6->field_10 == 0) {
        ((V0 *)((int)i6))->call((int)&o0, 4);
    }
    ((V0 *)((int)i6))->call(i7, o0.field_0);
    i8 = (int)i4->field_0 + 12;
    o1.field_0 = strlen((char *)i8);
    if (i6->field_10 == 0) {
        ((V0 *)((int)i6))->call((int)&o1, 4);
    }
    ((V0 *)((int)i6))->call(i8, o1.field_0);
    o2.field_0 = strlen((char *)((int)" {")) + (int)DAT_004de6ed - (int)DAT_004de6ed;
    if (i6->field_10 == 0) {
        ((V0 *)((int)i6))->call((int)&o2, 4);
    }
    ((V0 *)((int)i6))->call((int)" {", o2.field_0);
    ((V0 *)((int)i6))->call((int)DAT_004dc704, 1);
    return ((Class_004011c0*)((int)this + 24))->sub_00401d00((Data_00401040*)((int)"  "));
}
