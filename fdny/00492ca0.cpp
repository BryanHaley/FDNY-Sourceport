struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Data_0040cdf0;
struct Data_0044f210;
struct Data_00493bd0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0043b6e0(Class_004228f0*); };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; void sub_00492ca0(Class_0041ff40* a1); };
struct Data_0040cdf0 { Class_0041ff40* field_0; int unknown_4[3]; Class_0041ff40* field_10; };

void Class_00492a60::sub_00492ca0(Class_0041ff40* a1)
{
    int i0;
    Class_0040cdd0* i1;
    Class_004228f0* i2;
    if (this->field_160 != 0) {
        i0 = (int)this + 180;
    } else {
        i0 = (int)this + 8;
    }
    i1 = (Class_0040cdd0*)(i0 + 148);
    i2 = i1->field_4;
    i1->sub_0043b6e0((Class_004228f0*)((int)i2 + 1));
    ((Data_0040cdf0*)((int)i1->field_0 + (int)i2 * 4))->field_0 = a1;
}
