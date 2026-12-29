struct Class_004011c0;
struct Class_0040baa0;
struct Class_0042c240;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0040baa0;
struct Data_004122a0_2;
struct Data_0046a390_35;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); };
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; int sub_004122a0(Data_004122a0_2*, int); };
struct Class_004171d0 { int unknown_0[44]; int field_b0; int sub_004171d0(); };
struct Data_004122a0_2 { int unknown_0[1]; int field_4; int field_8; int field_c; unsigned char field_10; };
struct Data_004122a0_2_18 { int unknown_0[1]; int field_4; int field_8; int field_c; unsigned char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[1]; };
extern char DAT_00501908[];

int Class_004171d0::sub_004171d0()
{
    Data_004122a0_2_18 o0;
    int i1;
    int* i2;
    i1 = ((Data_004122a0_2*)((Class_0040baa0*)((int)this + 180))->sub_004122a0((Data_004122a0_2*)&o0, this->field_b0))->field_10;
    i2 = (int*)(*(int *)((int)&o0));
    if ((int)i2 != (int)DAT_00501908) {
        *i2 = *i2 - 1;
        if (*(int *)(*(int *)((int)&o0)) <= 0) {
            ((Class_004011c0*)&o0)->sub_004011c0();
        }
    }
    return i1;
}
