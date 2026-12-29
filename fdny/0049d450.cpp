struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0049b810_2;
struct Data_0049b810_4;
struct Data_00503a78;
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049b810 { int field_0; int unknown_4[1028]; Data_0049b810_2* field_1014; int unknown_1018[1]; int field_101c; int sub_0049b810(Data_0049b810_4*, int); };
struct Class_0049d450 { int unknown_0[1]; int field_4; int field_8; void sub_0049d450(); };
struct Data_0049b810_4 { int field_0; int field_4; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];

void Class_0049d450::sub_0049d450()
{
    Data_0049b810_4 o0;
    Class_0049b810* i1;
    Data_0049b810_4* i2;
    i1 = ((Data_00503a78*)DAT_00503a78)->field_0->field_10;
    if ((int)i1 != 0) {
        i2 = (Data_0049b810_4*)i1->sub_0049b810(&o0, (int)this);
        this->field_4 = i2->field_0;
        this->field_8 = i2->field_4;
    }
}
