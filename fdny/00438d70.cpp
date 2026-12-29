struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00000000_376;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0041b3f0_8;
struct Data_004383d0;
struct Data_00438bf0_3;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_004387d0(int*, Data_0041b3f0_8*); };
struct Class_00438bf0 { Data_00000000_376* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Class_0040cdd0* field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; char field_30; void sub_00438d70(Class_004011c0* a1, int a2, int a3); };
struct Data_00000000_376 { Data_00438bf0_3* field_0; };
struct Data_004383d0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; int field_c; };
struct Data_00438bf0_3 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; };
int sub_004a5a84(int);
void sub_00438d20(...);

void Class_00438bf0::sub_00438d70(Class_004011c0* a1, int a2, int a3)
{
    Data_00438bf0_3* i0;
    int i3;
    Class_0040cdd0* i5;
    Class_0041ae50* i6;
    Data_0041b3f0_8* i7;
    if (0) throw 0;
    i0 = (Data_00438bf0_3*)sub_004a5a84(32);
    if ((int)i0 != 0) {
        i0->field_18 = 16;
        i0->field_14 = (int)sub_00438d20;
        i0->field_4 = 0;
        i0->field_8 = 0;
        i0->field_c = 0;
        i0->field_10 = 0;
        i0->field_0 = 0;
        i0->field_1c = 0;
    } else {
        i0 = 0;
    }
    i0->field_0 = a2;
    i0->field_1c = a3;
    i3 = this->field_4;
    ((Class_0040cdd0*)((int)this))->sub_0043b6e0(i3 + 1);
    ((Data_00000000_376*)((int)this->field_0 + i3 * 4))->field_0 = i0;
    i5 = this->field_18;
    i6 = (Class_0041ae50*)((int)this + 24);
    i7 = (Data_0041b3f0_8*)((int)a1->field_0 + 12);
    if ((int)i5 != 0 && i5->field_4 != 0) {
        i5->sub_0043b6e0(0);
    }
    ((Data_004383d0*)i6->sub_004387d0((int*)((int)i6 + 20), i7))->field_c = i3;
}
