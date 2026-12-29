struct Class_0040baa0;
struct Class_0041aff0;
struct Class_0042c240;
struct Data_00000000_630;
struct Data_0040baa0;
struct Data_0041aff0;
struct Data_004211f0_2;
struct Data_00454330;
struct Data_004543b0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00469960(); void sub_00469d30(int); void sub_00484800(int); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_00454330(Data_00454330*); };
struct Class_004692f0 { int unknown_0[4]; int field_10; Data_00000000_630* field_14; void sub_00469f50(int a1, float a2); };
struct Data_00000000_630 { int unknown_0[1]; int field_4; };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct Data_00454330 { Data_004543b0* field_0; };
struct Local_00469f50_1 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

void Class_004692f0::sub_00469f50(int a1, float a2)
{
    Data_00454330 o0;
    Local_00469f50_1 o1;
    Class_0040baa0* i2;
    int i3;
    int i6;
    Class_0040baa0* i7;
    i2 = (Class_0040baa0*)((int)this + 20);
    if (this->field_14->field_4 <= this->field_10) {
        o1.field_0 = 0.0f;
        o1.field_4 = 0.0f;
        o1.field_8 = 0.0f;
        *(float *)&o0.field_0 = 1.0f;
        do {
            i2->sub_00469d30((int)&o1);
            ((Class_0041aff0*)((int)this + 24))->sub_00454330(&o0);
        } while (i2->field_0->field_4 <= this->field_10);
    }
    i3 = this->field_10;
    i2->sub_00484800(i3);
    if (i2->field_0->field_0 > 1) {
        i2->sub_00469960();
    }
    *(S12 *)((int)i2->field_0 + 20 + i3 * 12) = *(S12 *)a1;
    i6 = this->field_10;
    i7 = (Class_0040baa0*)((int)this + 24);
    i7->sub_00484800(i6);
    if (i7->field_0->field_0 > 1) {
        ((Class_0041aff0*)i7)->sub_0041aff0();
    }
    *(float *)((int)i7->field_0 + 20 + i6 * 4) = a2;
    this->field_10 = this->field_10 + 1;
}
