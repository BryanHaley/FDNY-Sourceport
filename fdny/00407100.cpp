struct Class_004011c0;
struct Class_00425990;
struct Class_0042c240;
struct Class_00454730;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_004127b0;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401c90(); };
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); int sub_00407100(int a1); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct C_00474e20 { void sub_00474e20(int); };
int sub_00405aa0(Class_004011c0*, Class_004011c0*);
int sub_004127b0(Data_004127b0*);
extern "C" int sub_004b7bfd(int, int);

int Class_00405d00::sub_00407100(int a1)
{
    Class_00454730* i1;
    int i2;
    Class_004011c0* i3;
    int i4;
    int i5;
    int i7;
    Class_00454730* i8;
    Class_00454730* i9;
    Class_00454730* i10;
    int i11;
    int i12;
    int i14;
    int i15;
    int i16;
    Class_00454730* i17;
    i1 = this->field_0;
    if (a1 == i1->field_4) {
        return (int)i1;
    }
    ((C_00474e20 *)((int)this))->sub_00474e20(a1);
    i17 = this->field_0;
    if (i17->field_0 > 1) {
        sub_00405d00();
    }
    if (a1 < this->field_0->field_4) {
        i2 = a1 * 4 + 20;
        i4 = a1;
        do {
            i3 = (Class_004011c0*)((int)this->field_0 + i2);
            i4 = i4 + 1;
            if ((int)i3 != 0) {
                i3->sub_00401c90();
            }
            i2 = i2 + 4;
        } while (i4 < this->field_0->field_4);
    }
    i7 = a1;
    if (a1 > 0) {
        i5 = this->field_0->field_c;
        i7 = a1;
        if (i5 != 1) {
            i7 = a1 - 1;
            i7 = i7 + (i5 - i7 % i5);
        }
    }
    i8 = this->field_0;
    if (i7 != i8->field_8) {
        i9 = (Class_00454730*)sub_004b7bfd((int)i8, i7 * 4 + 24);
        this->field_0 = i9;
        i9->field_8 = i7;
    }
    i10 = this->field_0;
    i1 = (Class_00454730*)i10->field_4;
    i10 = (Class_00454730*)((int)i10 + 16);
    if (i10->field_0 != 0) {
        if ((int)i1 < a1) {
            i11 = (int)i1 * 4 + 20;
            i12 = a1 - (int)i1;
            do {
                i8 = this->field_0;
                i14 = sub_00405aa0((Class_004011c0*)(i11 + (int)i8), i8->field_10);
                i11 = i11 + 4;
                i12 = i12 - 1;
            } while (i12 != 0);
            this->field_0->field_4 = a1;
            return i14;
        }
    L4071f6:;
        this->field_0->field_4 = a1;
    } else {
        if ((int)i1 < a1) {
            i15 = (int)i1 * 4 + 20;
            i16 = a1 - (int)i1;
            do {
                i1 = (Class_00454730*)sub_004127b0((Data_004127b0*)((int)this->field_0 + i15));
                i15 = i15 + 4;
                i16 = i16 - 1;
            } while (i16 != 0);
        }
        goto L4071f6;
    }
    return (int)i1;
}
