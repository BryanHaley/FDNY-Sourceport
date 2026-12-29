struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_00437210;
struct Class_0044b9b0;
struct Data_004304e0_3;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_0048d490(int); };
struct Class_00432960 { Data_004304e0_3* field_0; int field_4; void sub_0048d9d0(Class_0044b9b0*); void sub_00432960(Class_0044b9b0* a1, int a2); };
struct Data_004304e0_3 { Class_0044b9b0* field_0; int field_4; Class_00437210* field_8; };

void Class_00432960::sub_00432960(Class_0044b9b0* a1, int a2)
{
    Data_004304e0_3* i1;
    Class_0044b9b0* i2;
    if (a2 >= this->field_4) {
        ((Class_0040cdd0*)((int)this))->sub_0043b6e0(a2 + 1);
    }
    ((Class_0040cdd0*)((int)this))->sub_0048d490(a2);
    i1 = (Data_004304e0_3*)((int)this->field_0 + a2 * 4);
    i2 = i1->field_0;
    if ((int)i2 != 0) {
        i1->field_0 = a1;
        sub_0048d9d0(i2);
        return;
    }
    i1->field_0 = a1;
}
