struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Data_00000000_625;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00465b90;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_004660f0 { int unknown_0[4]; int field_10; int unknown_14[96]; Data_00000000_625* field_194; int unknown_198[1586]; int field_1a60; int sub_004660f0(int a1); };
struct C_00465b90 { int w[12]; C_00465b90(int, Data_00465b90*); };

int Class_004660f0::sub_004660f0(int a1)
{
    Class_004373f0* i2;
    int i3;
    Class_0040cdd0* i4;
    int i5;
    Class_00423bd0* i6;
    Class_00423bd0* i7;
    i2 = (Class_004373f0*)(int)new C_00465b90((int)this, (Data_00465b90*)a1);
    i3 = this->field_1a60;
    i4 = (Class_0040cdd0*)((int)this + 6748);
    i5 = 0;
    if (i3 > 0) {
        i6 = i4->field_0;
        do {
            if ((int)i6->field_0 == 0) {
                ((Class_00423bd0*)((int)i4->field_0 + i5 * 4))->field_0 = i2;
                return i3;
            }
            i5 = i5 + 1;
            i6 = (Class_00423bd0*)((int)i6 + 4);
        } while (i5 < i3);
    }
    i4->sub_0043b6e0(i5 + 1);
    i7 = i4->field_0;
    ((Class_00423bd0*)((int)i7 + i5 * 4))->field_0 = i2;
    return (int)i7;
}
