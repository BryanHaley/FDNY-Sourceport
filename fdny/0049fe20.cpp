struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_0049f880(int); void sub_0049fe20(); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct C_0043f660 { void sub_0043f660(); };
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);

void Class_0041aff0::sub_0049fe20()
{
    Data_0041aff0* i0;
    Data_0041aff0* i1;
    Data_00454330* i2;
    if (this->field_0->field_0 > 1) {
        sub_0041aff0();
    }
    if (this->field_0->field_4 != 0) {
        sub_0049f880(0);
    }
    i0 = this->field_0;
    if ((int)i0 != 0) {
        i0->field_0 = i0->field_0 - 1;
        i1 = this->field_0;
        if (i1->field_0 <= 0) {
            i2 = i1->field_10;
            if ((int)i2 != 0) {
                ((C_0043f660 *)((int)i2))->sub_0043f660();
                sub_004b7b63((int)i2);
            }
            sub_004b7585((int)this->field_0);
            *(float *)&this->field_0 = 0.0f;
        }
    }
}
