struct Data_00454160;
struct Class_00454160 { Data_00454160* field_0; void sub_00454160(); };
struct Data_00454160 { int field_0; int unknown_4[3]; int field_10; };
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);

void Class_00454160::sub_00454160()
{
    Data_00454160* i0;
    Data_00454160* i1;
    int i2;
    i0 = this->field_0;
    if ((int)i0 != 0) {
        i0->field_0 = i0->field_0 - 1;
        i1 = this->field_0;
        if (i1->field_0 <= 0) {
            i2 = i1->field_10;
            if (i2 != 0) {
                sub_004b7b63(i2);
            }
            sub_004b7585((int)this->field_0);
            *(float *)&this->field_0 = 0.0f;
        }
    }
}
