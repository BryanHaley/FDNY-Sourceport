struct Class_004011c0;
struct Class_00401a00;
struct Class_00405360;
struct Class_0040baa0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00000000_76;
struct Data_00401040;
struct Data_0040baa0;
struct Data_0040d8c0;
struct Data_0040e6e0;
struct Data_004211f0_2;
struct Data_00425990_5;
struct Data_0046a390_35;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401d00(Data_00401040*); void sub_00401d80(Data_00401040*); void sub_00403b00(Class_00401a00*); void sub_004054a0(); };
struct Class_004011c0_c { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; };
struct Class_00405360 { Class_0042c240* field_0; Class_0042c240* field_4; Class_0042c240* field_8; Class_0042c240* field_c; Class_0042c240* field_10; void sub_0040dc00(int, int, int*); int sub_0040e520(int, int, int); };
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); };
struct Class_0040d8c0 { int field_0; Data_00000000_76* field_4; int field_8; int unknown_c[3]; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Data_0040d8c0* field_24; void sub_0040e6e0(Data_0040e6e0* a1); };
struct Class_00425990 { int field_0; int unknown_4[10]; Data_00425990_5* field_2c; char field_30; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };
struct Data_0040d8c0 { int field_0; int field_4; int unknown_8[1]; int field_c; };
struct Data_0040e6e0 { Class_0042c240* field_0; };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_00402770(int, ...);
extern "C" int sub_004b91ff(int, int, __int64);

void Class_0040d8c0::sub_0040e6e0(Data_0040e6e0* a1)
{
    Class_004011c0_c o0;
    int i1;
    Class_0042c240* i2;
    Class_0042c240* i3;
    Class_0042c240* i4;
    Class_0042c240* i5;
    Data_00401040* i6;
    Class_0040baa0* i7;
    int i8;
    Data_00401040* i9;
    Class_00425990* i10;
    Class_0042c240* i11;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    o0.field_0 = (Class_0042c240*)DAT_00501908;
    i1 = this->field_8 - 1;
    switch (i1) {
    case 1:
        i6 = (Data_00401040*)((int)"true");
        if (*(char *)&this->field_18 == 0) {
            i6 = (Data_00401040*)((int)"false");
        }
        ((Class_004011c0*)&o0)->sub_00401d80(i6);
        break;
    case 3:
        ((Class_00405360*)&o0)->sub_0040dc00((int)(*(unsigned char *)&this->field_18), 0, 0);
        break;
    case 2:
        ((Class_00405360*)&o0)->sub_0040dc00((int)(*(char *)&this->field_18), 0, 0);
        break;
    case 4:
        ((Class_00405360*)&o0)->sub_0040dc00((int)(*(short *)&this->field_18), 0, 0);
        break;
    case 5:
        ((Class_00405360*)&o0)->sub_0040dc00((int)(*(unsigned short *)&this->field_18), 0, 0);
        break;
    case 6:
        i5 = this->field_18;
        ((Class_00405360*)&o0)->sub_0040dc00((int)i5, 0, 0);
        break;
    case 7:
        i4 = this->field_18;
        ((Class_00405360*)&o0)->sub_0040e520((int)i4, 0, 0);
        break;
    case 8:
        sub_00402770((int)&o0, (int)"%g", (double)(*(float *)&this->field_18));
        break;
    case 9:
        i2 = this->field_18;
        i3 = this->field_1c;
        o0.field_4 = (Class_00425990*)i2;
        *(int *)&o0.field_8 = (int)i3;
        ((Class_004011c0*)&o0)->sub_00401d80((Data_00401040*)sub_004b91ff((int)i2, (int)i3, 22557649274929164i64));
        break;
    case 10:
        ((Class_004011c0*)&o0)->sub_00403b00((Class_00401a00*)((int)this + 32));
        break;
    case 0:
        i7 = (Class_0040baa0*)((int)this + 36);
        if (this->field_24->field_4 < 65) {
            ((Class_004011c0*)((int)&o0 + 4))->sub_004054a0();
            i8 = 0;
            if (i7->field_0->field_4 > 0) {
                do {
                    i7->sub_00484800(i8);
                    i9 = (Data_00401040*)((int)((Class_00405360*)((Class_00405360*)((int)&o0 + 4))->sub_0040e520((int)(*(unsigned char *)((int)i7->field_0 + 20 + i8)), 1, 2))->field_0 + 12);
                    ((Class_004011c0*)&o0)->sub_00401d00(i9);
                    i8 = i8 + 1;
                } while (i8 < i7->field_0->field_4);
            }
            i10 = o0.field_4;
            if ((int)i10 != (int)DAT_00501908) {
                i10->field_0 = i10->field_0 - 1;
                if (o0.field_4->field_0 <= 0) {
                    ((Class_004011c0*)((int)&o0 + 4))->sub_004011c0();
                }
            }
        } else {
            ((Class_004011c0*)&o0)->sub_00401d80((Data_00401040*)((int)"..."));
        }
        break;
    }
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    i11 = o0.field_0;
    a1->field_0 = (Class_0042c240*)DAT_00501908;
    if ((int)i11 != (int)DAT_00501908) {
        a1->field_0 = i11;
        i11->field_0 = i11->field_0 + 1;
    }
    if ((int)i11 != (int)DAT_00501908) {
        if ((i11->field_0 = i11->field_0 - 1) <= 0) {
            ((Class_004011c0*)&o0)->sub_004011c0();
        }
    }
}
