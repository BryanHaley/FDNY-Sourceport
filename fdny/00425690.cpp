struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00000000_167;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00423930(); void sub_004243f0(); void sub_0048d490(int); };
struct Class_00425690 { Data_00000000_167* field_0; int field_4; void sub_00425690(int a1); };
struct Data_00000000_167 { Class_0040cdd0* field_0; };

void Class_00425690::sub_00425690(int a1)
{
    Class_0040cdd0* i1;
    if (a1 >= 0 && a1 < this->field_4) {
        ((Class_0040cdd0*)((int)this))->sub_0048d490(a1);
        if ((int)((Data_00000000_167*)((int)this->field_0 + a1 * 4))->field_0 != 0) {
            ((Class_0040cdd0*)((int)this))->sub_0048d490(a1);
            i1 = ((Data_00000000_167*)((int)this->field_0 + a1 * 4))->field_0;
            i1->sub_00423930();
            i1->field_4 = -1;
            i1->field_2c = 1;
            ((Class_0040cdd0*)((int)this))->sub_0048d490(a1);
            ((Data_00000000_167*)((int)this->field_0 + a1 * 4))->field_0->sub_004243f0();
        }
    }
}
