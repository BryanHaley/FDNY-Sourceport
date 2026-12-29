struct Class_004011c0;
struct Class_00403a80;
struct Class_004047a0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_12;
struct Data_00000000_14;
struct Data_00000000_198;
struct Data_00000000_199;
struct Data_00000000_200;
struct Data_00000000_205;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_00503a78;
struct Class_00403a80 { Class_0042c240* field_0; int unknown_4[1]; Data_00000000_12* field_8; int sub_004273b0(); };
struct Class_004047a0 { int field_0; int unknown_4[1]; Data_00000000_14* field_8; int sub_004047a0(int); };
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_200* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_198* field_21c; int unknown_220[2]; Data_00000000_199* field_228; int unknown_22c[148]; Data_00000000_205* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; char sub_004274f0(int a1, int a2, int a3); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0042aea0 { int unknown_0[204]; char field_330; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];
extern "C" int sub_004b8500(int);

char Class_00427170::sub_004274f0(int a1, int a2, int a3)
{
    int i1;
    int i2;
    char c4;
    int i6;
    if ((char)a1 != 126 && (char)a1 != 96) {
        i1 = this->field_49c;
        c4 = (char)i1;
        if (i1 != 0) {
            i2 = sub_004b8500((int)((char)a1));
            c4 = (char)i2;
            if (i2 != 0) {
                c4 = (char)a2;
                if (c4 == 0) {
                    c4 = (char)a3;
                    if (c4 == 0) {
                        return (char)((Class_004047a0*)((int)this + 1140))->sub_004047a0(a1);
                    }
                }
            }
        }
        return c4;
    }
    i6 = this->field_49c;
    if (i6 == 2) {
        *(float *)&this->field_49c = 0.0f;
        ((Data_00503a78*)DAT_00503a78)->field_0->field_0->field_330 = 0;
    } else {
        this->field_49c = 2;
        ((Data_00503a78*)DAT_00503a78)->field_0->field_0->field_330 = 1;
    }
    c4 = 2;
    if (this->field_49c == 2) {
        c4 = (char)((Class_00403a80*)((int)this + 1140))->sub_004273b0();
    }
    return c4;
}
