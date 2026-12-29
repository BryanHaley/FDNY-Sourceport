struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0040baa0(); void sub_0040bb80(int); void sub_0040bce0(); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);

void Class_0040baa0::sub_0040bce0()
{
    Data_0040baa0* i0;
    Data_0040baa0* i1;
    Data_004211f0_2* i2;
    if (this->field_0->field_0 > 1) {
        sub_0040baa0();
    }
    if (this->field_0->field_4 != 0) {
        sub_0040bb80(0);
    }
    i0 = this->field_0;
    if ((int)i0 != 0) {
        i0->field_0 = i0->field_0 - 1;
        i1 = this->field_0;
        if (i1->field_0 <= 0) {
            i2 = i1->field_10;
            if ((int)i2 != 0) {
                sub_004b7b63((int)i2);
            }
            sub_004b7585((int)this->field_0);
            *(float *)&this->field_0 = 0.0f;
        }
    }
}
