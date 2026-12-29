struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004225a0;
struct Class_004228f0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_00429d20;
struct Class_0042b810;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0042f280;
struct Class_004373f0;
struct Data_00000000_211;
struct Data_00000000_220;
struct Data_0042f670_4;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00502aac;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; };
struct Class_004225a0 { Class_004228f0* field_0; int field_4; int field_8; int sub_004225a0(int); };
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_004228f0* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_211* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_0040cdd0* field_6e4; Class_004011c0* field_6e8; int field_6ec; int field_6f0; void sub_0042ab00(Class_004228f0*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_0042d1b0(); void sub_0042d3e0(int); void sub_0042d460(); };
struct Class_0042f280 { Class_0042c240* field_0; int unknown_4[10]; int field_2c; int unknown_30[138]; int field_258; char sub_0042f280(Class_0042c240*); };
struct Class_0042f500 { int field_0; Class_0040cdd0* field_4; int unknown_8[2]; Data_0042f670_4* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; Class_0040cdd0* field_4c; int unknown_50[130]; int field_258; int field_25c; int unknown_260[54]; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; void sub_0042f500(int a1); };
struct Data_00502aac { Class_00429490* field_0; };
extern char DAT_00502aac[];

void Class_0042f500::sub_0042f500(int a1)
{
    Class_004228f0* i1;
    int i2;
    int i3;
    if (a1 == 3) {
        this->field_28->sub_0042d460();
        return;
    }
    if (a1 == 0 || a1 == 1) {
        i1 = (Class_004228f0*)((Class_004225a0*)((int)((Data_00502aac*)DAT_00502aac)->field_0 + 1708))->sub_004225a0(this->field_2c);
        if ((int)i1 != 0) {
            this->field_28->sub_0042d1b0();
            this->field_4c = ((Data_00502aac*)DAT_00502aac)->field_0->field_6e4;
            ((Data_00502aac*)DAT_00502aac)->field_0->sub_0042ab00(i1);
        } else {
            return;
        }
    }
    if (a1 == 2) {
        this->field_28->sub_0042d1b0();
        return;
    }
    if (a1 == 4 || a1 == 1) {
        this->field_28->sub_0042d3e0(3);
    }
    if (a1 == 5) {
        i2 = this->field_2c;
        if (i2 > 0) {
            this->field_2c = i2 - 1;
        }
        ((Class_0042f280*)((int)this))->sub_0042f280((Class_0042c240*)this->field_2c);
        return;
    }
    if (a1 == 6) {
        i3 = this->field_2c;
        if (i3 < ((Data_00502aac*)DAT_00502aac)->field_0->field_6e4->field_4 + 1) {
            this->field_2c = i3 + 1;
        }
        if ((char)((Class_0042f280*)((int)this))->sub_0042f280((Class_0042c240*)this->field_2c) == 0) {
            do {
                this->field_2c = this->field_2c - 1;
            } while ((char)((Class_0042f280*)((int)this))->sub_0042f280((Class_0042c240*)this->field_2c) == 0);
        }
    }
}
