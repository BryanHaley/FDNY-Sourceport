struct Class_0040baa0;
struct Data_0040baa0;
struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); int sub_00454330(Data_00454330*); void sub_00471760(int); int sub_00485070(Data_00454330* a1, int a2); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct Data_00454330 { Data_004543b0* field_0; };

int Class_0041aff0::sub_00485070(Data_00454330* a1, int a2)
{
    int i2;
    int i3;
    int i4;
    int i5;
    Data_0041aff0* i6;
    if (this->field_0->field_0 > 1) {
        sub_0041aff0();
    }
    if (a2 >= this->field_0->field_4) {
        return sub_00454330(a1);
    }
    ((Class_0040baa0*)((int)this))->sub_00484800(a2);
    sub_00471760(this->field_0->field_4 + 1);
    i2 = this->field_0->field_4;
    i3 = i2 - 1;
    if (i3 > a2) {
        i4 = i3 * 4 + 20;
        i5 = i3 - a2;
        do {
            i6 = this->field_0;
            *(int *)(i4 + (int)i6) = *(int *)(i4 - 4 + (int)i6);
            i4 = i4 - 4;
            i5 = i5 - 1;
        } while (i5 != 0);
    }
    *(int *)((int)this->field_0 + 20 + a2 * 4) = (int)a1->field_0;
    return a2;
}
