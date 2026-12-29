struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042c240;
struct Class_0043b7a0;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Class_0049c0c0;
struct Data_00429c00_2;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0049b700;
struct Data_00503a78;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049b610 { int field_0; void sub_0049b610(int a1, int a2); };
struct Class_0049c0c0 { Class_0042c240* field_0; Data_0049b700* field_4; int field_8; int field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[1]; int field_18; char unknown_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; };
struct Data_00429c00_2 { Class_0049c0c0* field_0; Data_00429c00_2* field_4; char field_8; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049b7e0 { int sub_0049b7e0(Class_0049c0c0*); };
extern char DAT_00503a78[];
void sub_004b7b63(int);
struct V0 { virtual void s0(); virtual void s1(); virtual void call(int, int); };

void Class_0049b610::sub_0049b610(int a1, int a2)
{
    Class_0049b810* i0;
    Class_00429d20* i1;
    Data_00429c00_2* i2;
    Data_00429c00_2* i3;
    Class_0049c0c0* i4;
    Class_0043b7a0* i5;
    i0 = ((Data_00503a78*)DAT_00503a78)->field_0->field_10;
    i1 = (Class_00429d20*)((int)this - 64);
    for (;;) {
        i2 = i1->field_10;
        if ((int)i2 == 0) {
            break;
        }
        i3 = i2->field_4;
        i4 = i2->field_0;
        i1->field_10 = i3;
        if ((int)i3 == 0) {
            i1->field_14 = 0;
        }
        i1->sub_00429d20((int)i2);
        sub_004b7b63((int)i2);
        i1->field_18 = i1->field_18 - 1;
        if ((int)i4 == 0) {
            break;
        }
        i5 = (Class_0043b7a0*)((C_0049b7e0 *)((int)i0))->sub_0049b7e0(i4);
        if ((int)i5 != 0) {
            ((V0 *)((int)i5))->call(i4->field_8, i4->field_c);
        }
        i4->field_10 = 0;
    }
}
