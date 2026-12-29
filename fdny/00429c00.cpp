struct Class_00429d20;
struct Class_004373f0;
struct Class_0043aee0;
struct Class_0049c0c0;
struct Data_00000000_1001;
struct Data_00401040;
struct Data_00429c00;
struct Data_0049b700;
struct Data_0049f000;
struct Class_00429c00 { int field_0; Data_00000000_1001* field_4; int field_8; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; int field_1c; int field_20; int unknown_24[3]; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int sub_00429c00(Class_0043aee0* a1); };
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; };
struct Class_0043aee0 { Data_00401040* field_0; char* field_4; float field_8; char* field_c; int field_10; };
struct Class_0049c0c0 { Class_004373f0* field_0; Data_0049b700* field_4; int field_8; int field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[1]; int field_18; char unknown_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; };
struct Data_00000000_1001 { Class_00429d20* field_0; };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
int sub_0049b700(Data_0049b700*, Class_0043aee0*);

int Class_00429c00::sub_00429c00(Class_0043aee0* a1)
{
    Data_00401040* i1;
    Class_00429d20* i2;
    Class_00429d20* i3;
    Data_00429c00* i4;
    Data_00429c00* i5;
    Data_00429c00* i7;
    int* i8;
    Data_00000000_1001* i10;
    Data_00000000_1001* i12;
    int* i13;
    i1 = a1->field_0;
    i10 = (Data_00000000_1001*)((int)this->field_4 + (int)i1 * 4);
    i2 = i10->field_0;
    if ((int)i2 == 0) {
        return 0;
    }
    if (i2->field_18 == 1) {
        i4 = i2->field_10;
        if ((int)i4 != 0) {
            i10 = (Data_00000000_1001*)((int)i4->field_0);
        } else {
            i10 = 0;
        }
        if (sub_0049b700((Data_0049b700*)(*(int *)((int)i10 + 4)), a1) != 0) {
            i12 = (Data_00000000_1001*)((int)this->field_4 + (int)i1 * 4);
            i5 = i12->field_0->field_10;
            if ((int)i5 != 0) {
                return (int)i5->field_0->field_0;
            }
            return *(int *)0;
        }
        return 0;
    }
    i2->field_4 = i2->field_10;
    i2->field_8 = 0;
    i2->field_c = 0;
    i2->field_d = 1;
    do {
        i3 = ((Data_00000000_1001*)((int)this->field_4 + (int)i1 * 4))->field_0;
        i7 = i3->field_4;
        i13 = (int*)((int)i3 + 4);
        if ((int)i7 != 0) {
            if (i3->field_d != 0) {
                i3->field_d = 0;
            L429cb6:;
                i4 = (Data_00429c00*)((int)i7->field_0);
            L429cb8:;
                if ((int)i4 != 0) {
                    continue;
                }
            } else {
                if (i3->field_c != 0) {
                    i8 = (int*)(*i13);
                    i3->field_c = 0;
                    i4 = (Data_00429c00*)(*i8);
                    goto L429cb8;
                }
                i3->field_8 = i7;
                i7 = (Data_00429c00*)(*(int *)(*i13 + 4));
                *i13 = (int)i7;
                if ((int)i7 != 0) {
                    goto L429cb6;
                }
            }
        }
        return 0;
    } while (sub_0049b700((Data_0049b700*)((int)i4->field_4), a1) == 0);
    return (int)i4->field_0;
}
