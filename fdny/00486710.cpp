struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; };
struct Class_00486710 { int unknown_0[3]; int field_c; int unknown_10[2]; int field_18; char sub_00486710(Class_0040cdd0* a1); };

char Class_00486710::sub_00486710(Class_0040cdd0* a1)
{
    int i0;
    i0 = this->field_c;
    if (i0 == 0) {
        if (a1->field_18 < this->field_18) {
            return 0;
        }
        return 1;
    }
    if (i0 == 1) {
        if (a1->field_18 > this->field_18) {
            return 0;
        }
        return 1;
    }
    return 1;
}
