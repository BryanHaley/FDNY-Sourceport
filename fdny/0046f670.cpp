struct Class_004011c0;
struct Class_00405d00;
struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00425090;
struct Class_004463f0;
struct Class_00454730;
struct Data_00000000_435;
struct Data_00000000_540;
struct Data_00000000_544;
struct Data_00000000_553;
struct Data_00000000_554;
struct Data_00000000_566;
struct Data_00000000_567;
struct Data_00000000_717;
struct Data_0040cdf0;
struct Data_0041b3f0_8;
struct Data_0044f210;
struct Data_0046f3d0;
struct Data_004a0d60_3;
struct Local_0046f670_5;
struct Class_004011c0 { Class_004228f0* field_0; Class_00425090* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; Data_00000000_540* field_20; Class_004228f0* field_24; Class_004228f0* field_28; int field_2c; int field_30; int field_34; int unknown_38[4]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_004011c0* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_717* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_435* field_e8; int field_ec; int unknown_f0[8]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[2]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_566* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_567* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; int field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; int field_228; int unknown_22c[11]; int field_258; int unknown_25c[62]; int field_354; int unknown_358[215]; float field_6b4; Class_004228f0* field_6b8; Data_00000000_544* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[101]; char field_960; char unknown_961; char unknown_962; char unknown_963; int unknown_964[1991]; Data_00000000_553* field_2880; int field_2884; int unknown_2888[4]; Data_00000000_554* field_2898; int field_289c; int unknown_28a0[4]; float field_28b0; int unknown_28b4[79]; Class_004463f0* field_29f0; int unknown_29f4[2]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_004228f0* field_2b38; void sub_00401c90(); };
struct Class_00405d00 { Class_00454730* field_0; };
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0043b6e0(Class_004228f0*); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0046f440(int*, Data_0041b3f0_8*); int sub_0046f670(int a1, Class_00405d00* a2); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_004228f0* field_14; };
struct Data_0046f3d0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; int* field_c; };
struct Local_0046f670_5 { int field_0; int unknown_4[3]; int field_10; };
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);

int Class_0041ae50::sub_0046f670(int a1, Class_00405d00* a2)
{
    Class_0040cdd0* i0;
    Data_0046f3d0* i2;
    Class_00454730* i3;
    Data_0046f3d0* i4;
    Local_0046f670_5* i5;
    Class_004011c0* i6;
    i0 = this->field_0;
    if ((int)i0 != 0 && (int)i0->field_4 != 0) {
        i0->sub_0043b6e0(0);
    }
    i2 = (Data_0046f3d0*)sub_0046f440((int*)((int)this + 20), (Data_0041b3f0_8*)a1);
    i2 = (Data_0046f3d0*)((int)i2 + 12);
    i3 = (Class_00454730*)(*(int *)&i2->field_0);
    i4 = i2;
    if ((int)i3 != 0) {
        i3->field_0 = i3->field_0 - 1;
        i5 = (Local_0046f670_5*)(*(int *)&i4->field_0);
        if (i5->field_0 <= 0) {
            i6 = (Class_004011c0*)i5->field_10;
            if ((int)i6 != 0) {
                i6->sub_00401c90();
                sub_004b7b63((int)i6);
            }
            sub_004b7585(*(int *)&i4->field_0);
            *(int *)&i4->field_0 = 0;
        }
    }
    i3 = a2->field_0;
    *(int *)&i4->field_0 = (int)i3;
    i3->field_0 = i3->field_0 + 1;
    return (int)i4;
}
