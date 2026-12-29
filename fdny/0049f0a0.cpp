struct Class_00429d20;
struct Data_00000000_1001;
struct Data_00429c00;
struct Data_0049f000;
struct Class_00429c00 { int field_0; Data_00000000_1001* field_4; int field_8; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; int field_1c; int field_20; int unknown_24[3]; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; void sub_0049f0a0(int* a1, int a2); };
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; };
struct Data_00000000_1001 { Class_00429d20* field_0; };
extern char DAT_004e4158[];
int sub_004a5a84(int);
void sub_0043f660(...);
struct V0 { virtual void s0(); virtual void call(int, int); };

void Class_00429c00::sub_0049f0a0(int* a1, int a2)
{
    int i1;
    Class_00429d20* i2;
    int* i3;
    Class_00429d20* i5;
    int* i6;
    if (0) throw 0;
    i1 = *a1;
    if ((int)((Data_00000000_1001*)((int)this->field_4 + i1 * 4))->field_0 == 0) {
        i2 = (Class_00429d20*)sub_004a5a84(64);
        if ((int)i2 != 0) {
            i2->field_0 = (int)DAT_004e4158;
            i2->field_3c = 16;
            i2->field_38 = (int)sub_0043f660;
            i2->field_28 = 0;
            i2->field_2c = 0;
            i2->field_30 = 0;
            i2->field_34 = 0;
            i2->field_8 = 0;
            i2->field_4 = 0;
            i2->field_14 = 0;
            i2->field_10 = 0;
            i2->field_d = 0;
            i2->field_c = 0;
            i2->field_18 = 0;
        } else {
            i2 = 0;
        }
        ((Data_00000000_1001*)((int)this->field_4 + i1 * 4))->field_0 = i2;
    }
    i3 = (int*)sub_004a5a84(8);
    *i3 = a2;
    i6 = (int*)((int)i3 + 4);
    *i6 = (int)a1;
    i5 = ((Data_00000000_1001*)((int)this->field_4 + i1 * 4))->field_0;
    ((V0 *)((int)i5))->call((int)i3, 1);
}
