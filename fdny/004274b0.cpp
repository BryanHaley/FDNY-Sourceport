struct Class_004011c0;
struct Class_00403a80;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_12;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_00503a78;
struct Class_00403a80 { Class_0042c240* field_0; int unknown_4[1]; Data_00000000_12* field_8; void sub_004273b0(); };
struct Class_004274b0 { int unknown_0[295]; int field_49c; void sub_004274b0(int a1); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0042aea0 { int unknown_0[204]; char field_330; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];

void Class_004274b0::sub_004274b0(int a1)
{
    if (this->field_49c != a1) {
        this->field_49c = a1;
        ((Data_00503a78*)DAT_00503a78)->field_0->field_0->field_330 = a1 == 2;
        if (this->field_49c == 2) {
            ((Class_00403a80*)((int)this + 1140))->sub_004273b0();
        }
    }
}
