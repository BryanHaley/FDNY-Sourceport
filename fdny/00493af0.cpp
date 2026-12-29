struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00425990;
struct Class_0042c240;
struct Class_0042d350;
struct Class_00491be0;
struct Class_00492a60;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00493af0;
struct Data_004a0d60_3;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_00493af0(Data_00493af0* a1, int a2); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Data_00000000_736 { Class_004011c0* field_0; };
struct Data_00493af0 { Class_00491be0* field_0; };
struct C_00491d70 { int w[31]; C_00491d70(Class_0042c240*, Class_00492a60*, Class_0042d350*, int); };

int Class_004011c0::sub_00493af0(Data_00493af0* a1, int a2)
{
    Class_00491be0* i3;
    Class_004011c0* i5;
    int i6;
    int i7;
    Data_00000000_736* i8;
    i3 = (Class_00491be0*)(int)new C_00491d70(this->field_0, (Class_00492a60*)((int)this), (Class_0042d350*)a2, this->field_16c | 0x1000000);
    i7 = this->field_16c + 1;
    this->field_16c = i7;
    a1->field_0 = i3;
    i5 = this;
    if (this->field_160 == 0) {
        i5 = (Class_004011c0*)((int)this + 8);
    } else {
        i5 = (Class_004011c0*)((int)i5 + 180);
    }
    a2 = 0;
    i6 = i5->field_80;
    if (i6 > 0) {
        i8 = i5->field_7c;
        do {
            if ((int)i8->field_0 == 0) {
                ((Data_00000000_736*)((int)i5->field_7c + a2 * 4))->field_0 = (Class_004011c0*)i3;
                return this->field_16c | 0x1000000;
            }
            a2 = a2 + 1;
            i8 = (Data_00000000_736*)((int)i8 + 4);
        } while (a2 < i6);
    }
    ((Class_0040cdd0*)((int)i5 + 124))->sub_0043b6e0(a2 + 1);
    ((Data_00000000_736*)((int)i5->field_7c + a2 * 4))->field_0 = (Class_004011c0*)i3;
    return this->field_16c | 0x1000000;
}
