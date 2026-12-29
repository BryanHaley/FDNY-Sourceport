struct Class_004011c0;
struct Class_00401a00;
struct Class_00404330;
struct Class_0040cdd0;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_220;
struct Data_00000000_409;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00401040;
struct Data_00404330;
struct Data_0042ab00;
struct U_00401c90_4;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); int sub_00403b00(Class_00401a00* a1); void sub_00401c90(); void sub_00401d80(Data_00401040*); template<class A1> __forceinline int sub_00403b00(A1 a1) { return sub_00403b00((Class_00401a00*)a1); }  };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; };
struct Class_00404330 { int field_0; int unknown_4[1]; Data_00404330* field_8; char sub_00404330(int a1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00404330 { int unknown_0[1]; int field_4; };
extern char DAT_00501908[];
__declspec(noinline) int Class_004011c0::sub_00403b00(Class_00401a00* a1)
{
    Class_0042c240* i1;
    Class_0042c240* i2;
    i1 = this->field_0;
    if ((int)i1 != (int)a1->field_0) {
        if ((int)i1 != (int)DAT_00501908) {
            i1->field_0 = i1->field_0 - 1;
            if (this->field_0->field_0 > 0) {
                this->field_0 = (Class_0042c240*)DAT_00501908;
            } else {
                sub_004011c0();
            }
        }
        i2 = a1->field_0;
        this->field_0 = i2;
        if ((int)i2 != (int)DAT_00501908) {
            i2->field_0 = i2->field_0 + 1;
        }
    }
    return (int)this;
}

extern char DAT_004dc748[];
struct C_00403cb0 { U_00401c90_4 sub_00403cb0(int); };
struct C_00404050 { U_00401c90_4 sub_00404050(int); };
struct C_004040e0 { U_00401c90_4 sub_004040e0(int); };
extern "C" int sub_004b84a9(int);
extern "C" int sub_004b84d2(int);
struct H0 {
    __forceinline int then(int i20) {
        *(int *)((int)this) = i20 - 1;
        return (int)this;
    }
};
struct U_00401c90_4 {
    int w[1];
    int at() { return (int)this; }
    ~U_00401c90_4() { ((Class_004011c0 *)this)->sub_00401c90(); }
};

char Class_00404330::sub_00404330(int a1)
{
    int i8;
    Data_00404330* i9;
    Data_00404330* i10;
    int i11;
    int i12;
    int i13;
    int i14;
    int i16;
    int i17;
    Data_00404330* i18;
    int i19;
    int i20;
    int i24;
    int* i26;
    int* i28;
    int i29;
    switch (a1) {
    case 0:
        i20 = this->field_0;
        if (0 < i20) {
            ((H0 *)((int)this))->then(i20);
            i28 = (int*)((int)this->field_8 + 4);
            i29 = i20 - 1;
            i28 = (int*)(*i28 - i29 - 1);
            ((Class_004011c0*)((int)this + 8))->sub_00403b00((Class_00401a00*)((int)&((C_004040e0 *)((int)&((C_00403cb0 *)((int)this + 8))->sub_00403cb0(this->field_0)))->sub_004040e0((int)&((C_00404050 *)((int)this + 8))->sub_00404050((int)i28))));
        }
        return 1;
    case 1:
        i24 = this->field_0 - 1;
        this->field_0 = i24;
        if (this->field_0 < 0) {
            *(float *)&this->field_0 = 0.0f;
            return 1;
        } else {
            return 1;
        }
    case 3:
        i14 = this->field_8->field_4;
        if (this->field_0 > i14) {
            this->field_0 = i14;
        }
        if ((this->field_0 = this->field_0 - 1) > 0) {
            do {
                i26 = (int*)((int)this + 8);
                if (0 == sub_004b84a9((int)(*(char *)(this->field_0 + *i26 + 11))) && sub_004b84a9((int)(*(char *)(*i26 + (12 + this->field_0)))) != 0 || sub_004b84d2((int)(*(char *)(*i26 + 11 + this->field_0))) == 0 && sub_004b84d2((int)(*(char *)(*i26 + 12 + this->field_0))) != 0) {
                    break;
                }
                i16 = this->field_0 - 1;
                this->field_0 = i16;
            } while (i16 > 0);
        }
        if (this->field_0 < 0) {
            *(float *)&this->field_0 = 0.0f;
        }
        return 1;
    case 4:
        if (this->field_0 < 0) {
            *(float *)&this->field_0 = 0.0f;
        }
        i8 = this->field_0;
        i9 = this->field_8;
        this->field_0 = i8 + 1;
        if (i8 + 1 < i9->field_4) {
            do {
                i10 = this->field_8;
                i11 = this->field_0;
                if (i11 == i10->field_4 || sub_004b84a9((int)(*(char *)((int)i10 + 11 + i11))) == 0 && sub_004b84a9((int)(*(char *)(((char*)((int)this->field_8) + 12 ? (int)this->field_8 + 12 : 0) + this->field_0))) != 0 || sub_004b84d2((int)(*(char *)((int)this->field_8 + 11 + this->field_0))) == 0 && sub_004b84d2((int)(*(char *)((int)this->field_8 + 12 + this->field_0))) != 0) {
                    break;
                }
                i12 = this->field_0;
                this->field_0 = i12 + 1;
            } while (i12 + 1 < this->field_8->field_4);
        }
        i13 = this->field_8->field_4;
        if (this->field_0 > i13) {
            this->field_0 = i13;
            return 1;
        }
        return 1;
    case 2:
        i17 = this->field_0;
        i18 = this->field_8;
        this->field_0 = i17 + 1;
        i19 = i18->field_4;
        if (i17 + 1 > i19) {
            this->field_0 = i19;
        }
        return 1;
    case 5:
        ((Class_004011c0*)((int)this + 8))->sub_00403b00((Class_00401a00*)((int)&((C_004040e0 *)((int)&((C_00403cb0 *)((int)this + 8))->sub_00403cb0(this->field_0)))->sub_004040e0((int)&((C_00404050 *)((int)this + 8))->sub_00404050(this->field_8->field_4 - this->field_0 - 1))));
        return 1;
    case 7:
        this->field_0 = this->field_8->field_4;
        return 1;
    case 8:
        ((Class_004011c0*)((int)this + 8))->sub_00401d80((Data_00401040*)DAT_004dc748);
    case 6:
        *(float *)&this->field_0 = 0.0f;
        return 1;
    default:
        return 0;
    }
}
