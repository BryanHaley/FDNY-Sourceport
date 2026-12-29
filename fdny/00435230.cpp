struct Class_0042c240;
struct Data_00000000_320;
struct Data_00435230;
struct Data_00435780;
struct Class_00434f60 { Class_0042c240* field_0; int field_4; int unknown_8[4]; Data_00435780* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int unknown_40[276]; int field_490; int field_494; int field_498; int field_49c; Data_00000000_320* field_4a0; int field_4a4; void sub_00435080(); int sub_00435780(int); int sub_00435230(Data_00435230* a1); };
struct Data_00000000_320 { int unknown_0[1]; int field_4; };
struct Data_00435230 { int field_0; int field_4; };

int Class_00434f60::sub_00435230(Data_00435230* a1)
{
    Data_00000000_320* i0;
    int i1;
    int i3;
    int i4;
    int i5;
    char c6;
    i0 = this->field_4a0;
    i1 = this->field_4a4;
    c6 = 0;
    if (i1 < i0->field_4 - 1) {
        i0 = (Data_00000000_320*)a1->field_0;
        i3 = a1->field_4;
        c6 = 0;
        if ((int)i0 >= this->field_30) {
            c6 = 0;
            if (i3 >= this->field_38) {
                c6 = 0;
                if ((int)i0 <= this->field_34) {
                    c6 = 0;
                    if (i3 <= this->field_3c) {
                        this->field_4a4 = i1 + 1;
                        c6 = 1;
                    }
                }
            }
        }
    }
    i4 = this->field_4a4;
    if (i4 > 0) {
        i0 = (Data_00000000_320*)a1->field_0;
        i5 = a1->field_4;
        if ((int)i0 >= this->field_20 && i5 >= this->field_28 && (int)i0 <= this->field_24 && i5 <= this->field_2c) {
            this->field_4a4 = i4 - 1;
        L4352a1:;
            sub_00435080();
            i0 = (Data_00000000_320*)sub_00435780((int)a1);
        } else {
            goto L43529d;
        }
    } else {
    L43529d:;
        if (c6 != 0) {
            goto L4352a1;
        }
    }
    return (int)i0;
}
