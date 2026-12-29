struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0043f180;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_987;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0049b780;
struct Data_00503a78;
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; int sub_0049d510(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049b780 { int sub_0049b780(Data_0049b780*); };
extern char DAT_004e4288[];
extern char DAT_00503a78[];

int Class_0043f180::sub_0049d510()
{
    Class_0049b810* i0;
    Class_0043f180* i1;
    this->field_0 = (int)DAT_004e4288;
    i0 = ((Data_00503a78*)DAT_00503a78)->field_0->field_10;
    i1 = this;
    if ((int)i0 != 0) {
        i1 = (Class_0043f180*)((C_0049b780 *)((int)i0))->sub_0049b780((Data_0049b780*)((int)this + 4));
    }
    return (int)i1;
}
