struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00503a78;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_0043aef0 { Class_0042c240* field_0; char field_4; void sub_00459090(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];

void Class_0043aef0::sub_00459090()
{
    Class_00499c70* i0;
    Class_0044bc40* i1;
    if (this->field_4 != 0) {
        i0 = ((Data_00503a78*)DAT_00503a78)->field_0;
        if ((int)i0 != 0) {
            i1 = i0->field_30;
            if ((int)i1 != 0) {
                ((Class_0040cdd0*)((int)i1 + 13276))->sub_00429fe0((int)this);
                this->field_4 = 0;
            }
        }
    }
}
