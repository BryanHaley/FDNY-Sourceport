struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; int sub_0043b6e0(int); int sub_004a0b10(Class_004373f0* a1); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };

int Class_0040cdd0::sub_004a0b10(Class_004373f0* a1)
{
    int i0;
    int i1;
    Class_00423bd0* i2;
    Class_00423bd0* i3;
    int i5;
    i0 = this->field_4;
    i1 = 0;
    if (i0 > 0) {
        i2 = this->field_0;
        do {
            if ((int)i2->field_0 == 0) {
                i3 = this->field_0;
                ((Class_00423bd0*)((int)i3 + i1 * 4))->field_0 = a1;
                return (int)i3;
            }
            i1 = i1 + 1;
            i2 = (Class_00423bd0*)((int)i2 + 4);
        } while (i1 < i0);
    }
    i5 = sub_0043b6e0(i1 + 1);
    ((Class_00423bd0*)((int)this->field_0 + i1 * 4))->field_0 = a1;
    return i5;
}
