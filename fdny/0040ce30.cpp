struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Data_0040ce30;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_0040ce30 { int unknown_0[3]; Data_0040ce30* field_c; int sub_0040ce30(); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Data_0040ce30 { int unknown_0[6]; int field_18; };

int Class_0040ce30::sub_0040ce30()
{
    Data_0040ce30* i0;
    Class_004373f0* i1;
    int i2;
    Class_0040cdd0* i3;
    Class_00423bd0* i4;
    int i5;
    i0 = this->field_c;
    i1 = 0;
    if ((int)i0 == 0) {
        return (int)i1;
    }
    i3 = (Class_0040cdd0*)((int)i0 + 20);
    i2 = i0->field_18;
    if (i2 <= 0) {
        return 0;
    }
    i4 = i3->field_0;
    do {
        if ((int)i4->field_0 == (int)this) {
            if ((int)i1 < 0) {
                return 0;
            }
            i5 = (int)i1 + 1;
            if (i5 >= i0->field_18) {
                return 0;
            }
            i3->sub_0048d490(i5);
            i1 = ((Class_00423bd0*)((int)i3->field_0 + i5 * 4))->field_0;
            return (int)i1;
        }
        i1 = (Class_004373f0*)((int)i1 + 1);
        i4 = (Class_00423bd0*)((int)i4 + 4);
    } while ((int)i1 < i2);
    return 0;
    return 0;
}
