struct Data_0040cf60;
struct Data_0040cf60_2;
struct Class_0040cf60 { int unknown_0[2]; int field_8; int unknown_c[6]; Data_0040cf60_2* field_24; void sub_0040cf60(Data_0040cf60* a1); };
struct Data_0040cf60 { Data_0040cf60_2* field_0; };
struct Data_0040cf60_2 { int field_0; int unknown_4[3]; int field_10; };
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);

void Class_0040cf60::sub_0040cf60(Data_0040cf60* a1)
{
    Data_0040cf60_2* i0;
    Data_0040cf60_2* i1;
    int i2;
    Data_0040cf60_2* i4;
    if (this->field_8 != 12) {
        this->field_8 = 1;
    }
    i0 = this->field_24;
    if ((int)i0 != 0) {
        i0->field_0 = i0->field_0 - 1;
        i1 = this->field_24;
        if (i1->field_0 <= 0) {
            i2 = i1->field_10;
            if (i2 != 0) {
                sub_004b7b63(i2);
            }
            sub_004b7585((int)this->field_24);
            *(float *)&this->field_24 = 0.0f;
        }
    }
    i4 = a1->field_0;
    this->field_24 = i4;
    i4->field_0 = i4->field_0 + 1;
}
