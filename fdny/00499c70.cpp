struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_00503a78;
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; int sub_00499c70(); };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];

int Class_00499c70::sub_00499c70()
{
    ((Data_00503a78*)DAT_00503a78)->field_0 = this;
    this->field_0 = 0;
    this->field_4 = 0;
    this->field_8 = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_20 = 0;
    this->field_24 = 0;
    this->field_28 = 0;
    this->field_2c = 0;
    this->field_3c = 0;
    return (int)this;
}
