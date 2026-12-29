struct Class_00401a00;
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
struct Data_00422060;
struct Local_00401b20_9;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401b20(int a1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00422060 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; };
struct Local_00401b20_0_18 { int unknown_0[1]; int field_4; int field_8; int field_c; int unknown_10[2]; };
struct Local_00401b20_9 { char field_0; char field_1; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_00501908[];
void sub_00422060(Data_00422060*);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);

void Class_004011c0::sub_00401b20(int a1)
{
    Local_00401b20_0_18 o0;
    Class_0042c240* i2;
    int i3;
    char* i4;
    Class_0042c240* i5;
    Class_0042c240* i6;
    Class_0042c240* i7;
    int i8;
    Local_00401b20_9* i9;
    char c11;
    Class_0042c240* i12;
    Class_0042c240* i13;
    Class_0042c240* i15;
    Data_00422060* i16;
    i16 = (Data_00422060*)&o0;
    if (a1 < 1) {
        memset((void *)((int)i16), 0, 24);
        i16->field_0 = 0;
        o0.field_4 = (int)"Invalid BufSize parm";
        o0.field_8 = (int)"..\\BluelAPI/String/Rope_RatStr.h";
        o0.field_c = 264;
        sub_00422060(i16);
    }
    i2 = this->field_0;
    i3 = i2->field_0;
    i4 = (char*)a1;
    i4 = (char*)((int)i4 | 15);
    if (i3 > 1) {
        if ((int)i2 != (int)DAT_00501908) {
            i2->field_0 = i3 - 1;
        }
        i5 = this->field_0;
        i6 = (Class_0042c240*)sub_004b7dd1((int)i4 + 16);
        this->field_0 = i6;
        i6->field_0 = 1;
        this->field_0->field_8 = (int)i4;
        i7 = this->field_0;
        i8 = i7->field_8;
        i9 = (Local_00401b20_9*)((int)i5 + 12);
        i4 = (char*)((int)i7 + 12);
        if (i8 > 0) {
            c11 = i9->field_0;
            if (c11 != 0) {
                do {
                    i8 = i8 - 1;
                    if (i8 <= 0) {
                        break;
                    }
                    *i4 = c11;
                    c11 = i9->field_1;
                    i4 = (char*)((int)i4 + 1);
                    i9 = (Local_00401b20_9*)((int)i9 + 1);
                } while (c11 != 0);
            }
            *i4 = 0;
        }
        i12 = this->field_0;
        i12->field_4 = strlen((char *)((int)i12 + 12));
        return;
    }
    if ((int)i4 != i2->field_8) {
        i13 = (Class_0042c240*)sub_004b7bfd((int)i2, (int)i4 + 16);
        this->field_0 = i13;
        i13->field_8 = (int)i4;
    }
    *(char *)((int)this->field_0 + 11 + a1) = 0;
    i15 = this->field_0;
    i15->field_4 = strlen((char *)((int)i15 + 12));
}
