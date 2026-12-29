struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_004373f0;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_468;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0049b780;
struct Data_00503a78;
struct Class_00448550 { int unknown_0[7]; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int unknown_20[10]; Data_00000000_468* field_48; int unknown_4c[11]; int field_78; int unknown_7c[38]; Class_004373f0* field_114; int unknown_118[2]; float field_120; void sub_0049d530(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049b780 { void sub_0049b780(Data_0049b780*); };
extern char DAT_00503a78[];

void Class_00448550::sub_0049d530()
{
    Class_0049b810* i0;
    i0 = ((Data_00503a78*)DAT_00503a78)->field_0->field_10;
    if ((int)i0 != 0) {
        ((C_0049b780 *)((int)i0))->sub_0049b780((Data_0049b780*)((int)this + 4));
    }
    this->field_1c = 1;
}
