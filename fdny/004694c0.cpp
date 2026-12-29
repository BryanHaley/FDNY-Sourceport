struct Data_004694c0;
struct Data_004694c0_2;
struct Class_004694c0 { Data_004694c0_2* field_0; int sub_004694c0(Data_004694c0* a1); };
struct Data_004694c0 { Data_004694c0_2* field_0; };
struct Data_004694c0_2 { int field_0; int unknown_4[3]; int field_10; };
struct S12 { int w[3]; };
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);

int Class_004694c0::sub_004694c0(Data_004694c0* a1)
{
    Data_004694c0_2* i0;
    Data_004694c0_2* i1;
    int i2;
    Data_004694c0_2* i4;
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
    i4 = a1->field_0;
    this->field_0 = i4;
    i4->field_0 = i4->field_0 + 1;
    *(S12 *)((int)this + 4) = *(S12 *)((int)a1 + 4);
    return (int)this;
}
