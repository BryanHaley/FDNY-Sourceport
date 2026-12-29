struct Class_004011c0;
struct Class_0040c360;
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
struct Data_0040cb90;
struct Data_0040cb90_2;
struct Data_004758f0_2;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); int sub_00404c80(Data_00401040*, int, int); int sub_0040c330(Class_0040c360*); };
struct Class_0040c360 { Class_004011c0* field_0; Data_004758f0_2* field_4; };
struct Class_0040c360_4 { Class_004011c0* field_0; };
struct Class_0040cb90 { Data_0040cb90_2* field_0; unsigned char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; char field_10; bool sub_0040cb90(Data_0040cb90*); char sub_0040d3e0(int* a1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
extern char DAT_00501908[];
extern "C" int sub_004ca140(int, int);
// State 0: its destructor is not where it ends.

char Class_0040cb90::sub_0040d3e0(int* a1)
{
    Class_0040c360_4 o0;
    char c2;
    int* i3;
    int i4;
    char c6;
    int* i7;
    char c8;
    bool c10;
    Class_0042c240* i11;
    int i12;
    i11 = (Class_0042c240*)DAT_00501908;
    if ((this->field_c & 16) != 0) {
        if (*(char *)&this->field_4 != 0) {
            c2 = (char)sub_0040cb90((Data_0040cb90*)((int)&a1));
            i3 = a1;
            c10 = (int)i3 != (int)i11;
            if (c10) {
                *i3 = *i3 - 1;
                i11 = (Class_0042c240*)((int)a1);
                i4 = i11->field_0;
                c6 = 0 == i4;
                c8 = i4 <= -1;
            L40d49f:;
                if (c6 || 0 != c8) {
                    ((Class_004011c0*)((int)&a1))->sub_004011c0();
                }
            }
        } else {
            c2 = sub_004ca140((int)((Class_0040c360*)((Class_004011c0*)((int)&a1))->sub_0040c330((Class_0040c360*)&o0))->field_0->field_0 + 12, (int)this->field_0 + 12) == 0;
        L40d483:;
            i7 = a1;
            if ((int)i7 != (int)i11) {
                *i7 = *i7 - 1;
                i12 = *a1;
                c8 = i12 < 0;
                c6 = i12 == 0;
                goto L40d49f;
            }
        }
    } else {
        c2 = ((Class_004011c0*)((int)&a1))->sub_00404c80((Data_00401040*)((int)this->field_0 + 12), 0, (int)this->field_4) >= 0;
        goto L40d483;
    }
    return c2;
}
