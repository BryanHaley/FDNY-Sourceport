struct Class_0049c0c0;
struct Data_00000000_960;
struct Data_00429c00;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; Data_00000000_960* field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); void sub_00498380(); void sub_0042a440(int a1); };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
void sub_004b7b63(int);

void Class_00429d20::sub_0042a440(int a1)
{
    Data_00429c00* i1;
    Data_00429c00* i2;
    Data_00429c00* i3;
    Data_00429c00* i4;
    if (a1 != 0) {
        i1 = this->field_4;
        if ((int)i1 != 0 && (int)i1->field_0 == a1) {
            sub_00498380();
            return;
        }
        i2 = this->field_10;
        i3 = 0;
        if ((int)i2 != 0) {
            do {
                if ((int)i2->field_0 == a1) {
                    if ((int)i3 != 0) {
                        i3->field_4 = i2->field_4;
                    L42a494:;
                        if ((int)i2->field_4 == 0) {
                            this->field_14 = i3;
                        }
                        sub_00429d20((int)i2);
                        sub_004b7b63((int)i2);
                        this->field_18 = this->field_18 - 1;
                        goto L42a4b6;
                    }
                    this->field_10 = i2->field_4;
                    goto L42a494;
                }
                i3 = i2;
                i4 = i2->field_4;
                i2 = i4;
            } while ((int)i4 != 0);
            return;
        }
    L42a4b6:;
    }
}
