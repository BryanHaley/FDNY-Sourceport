struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Data_0040cdf0;
struct Data_0044f210;
struct Data_004a0d60_3;
struct Local_00470780_0;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0043b6e0(Class_004228f0*); void sub_00470780(int a1, Class_0041ff40* a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11); };
struct Data_0040cdf0 { Class_0041ff40* field_0; int unknown_4[3]; Class_0041ff40* field_10; };
struct Local_00470780_0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; };

void Class_0040cdd0::sub_00470780(int a1, Class_0041ff40* a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    Local_00470780_0 o0;
    int i12;
    Class_0041ff40* i13;
    Class_0040cdd0* i14;
    Class_004228f0* i15;
    int i16;
    Data_0040cdf0* i17;
    int i18;
    o0.field_0 = (int)a2;
    o0.field_4 = a3;
    o0.field_8 = a4;
    o0.field_c = a5;
    o0.field_10 = a6;
    o0.field_14 = a7;
    o0.field_18 = a8;
    o0.field_1c = a9;
    o0.field_20 = a10;
    o0.field_24 = a11;
    i12 = 0;
    i18 = 0;
    do {
        i13 = (Class_0041ff40*)((Local_00470780_0*)((int)&o0 + i12 * 4))->field_0;
        if ((int)i13 != 0) {
            i14 = (Class_0040cdd0*)((int)this + a1 * 24);
            i15 = i14->field_4;
            i16 = 0;
            if ((int)i15 > 0) {
                i17 = i14->field_0;
                do {
                    if ((int)i17->field_0 == 0) {
                        goto L47081e;
                    }
                    i16 = i16 + 1;
                    i17 = (Data_0040cdf0*)((int)i17 + 4);
                } while (i16 < (int)i15);
            }
            i14->sub_0043b6e0((Class_004228f0*)(i16 + 1));
            i12 = i18;
        L47081e:;
            ((Data_0040cdf0*)((int)i14->field_0 + i16 * 4))->field_0 = i13;
        }
        i12 = i12 + 1;
        i18 = i12;
    } while (i12 < 10);
}
