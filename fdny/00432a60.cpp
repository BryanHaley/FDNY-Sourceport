struct Class_004011c0;
struct Class_0040baa0;
struct Class_0041aff0;
struct Class_0041bdf0;
struct Class_0042c240;
struct Class_00454730;
struct Data_0040baa0;
struct Data_0041aff0;
struct Data_004211f0_2;
struct Data_00454330;
struct Data_004543b0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_00454330(Data_00454330*); void sub_00471760(int); };
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; int sub_00432a60(); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };
struct Data_00454330 { Data_004543b0* field_0; };
struct Data_004543b0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; unsigned short field_c; char unknown_e; char unknown_f; float field_10; int unknown_14[1]; int field_18; int unknown_1c[1]; int field_20; int field_24; int unknown_28[2]; int field_30; };

int Class_0041bdf0::sub_00432a60()
{
    Data_00454330 o0;
    Class_00454730* i1;
    Data_004543b0* i2;
    int i3;
    Class_0041aff0* i4;
    int i5;
    Data_004543b0* i6;
    Class_0041bdf0* i7;
    int i8;
    int i9;
    Class_0040baa0* i10;
    Data_004543b0* i11;
    int i12;
    Data_0040baa0* i13;
    Data_004543b0* i14;
    int i15;
    int i16;
    i1 = this->field_0;
    i7 = this;
    if ((int)i1 != 0) {
        i2 = this->field_8;
        i7 = this;
        if ((int)i2 != 0) {
            i3 = i2->field_8;
            if (i3 != 0 && i3 + i1->field_4 != 0) {
                o0.field_0 = i2;
                i4 = (Class_0041aff0*)((int)this + 4);
                i4->sub_00454330(&o0);
                i5 = this->field_8->field_8;
                i7 = this;
                if (i5 != 0) {
                    i6 = (Data_004543b0*)(this->field_0->field_4 + i5);
                    i7 = this;
                } else {
                L432ab0:;
                    i6 = 0;
                }
                for (;;) {
                    i7->field_8 = i6;
                    i8 = i6->field_4;
                    if (i8 == 0 || i7->field_0->field_4 + i8 == 0) {
                        break;
                    }
                    o0.field_0 = i6;
                    i4->sub_00454330(&o0);
                    i9 = i7->field_8->field_4;
                    if (i9 != 0) {
                        i6 = (Data_004543b0*)(i7->field_0->field_4 + i9);
                    } else {
                        goto L432ab0;
                    }
                }
            } else {
                i10 = (Class_0040baa0*)((int)this + 4);
                do {
                    i11 = this->field_8;
                    if (i10->field_0->field_4 == 0) {
                        i14 = 0;
                    } else {
                        i12 = i10->field_0->field_4 - 1;
                        i10->sub_00484800(i12);
                        i13 = i10->field_0;
                        i14 = (Data_004543b0*)(*(int *)((int)i13 + 20 + i12 * 4));
                        ((Class_0041aff0*)i10)->sub_00471760(i13->field_4 - 1);
                    }
                    this->field_8 = i14;
                    if ((int)i14 == 0) {
                        break;
                    }
                    i15 = i14->field_4;
                    if (i15 != 0) {
                        i16 = this->field_0->field_4 + i15;
                    } else {
                        i16 = 0;
                    }
                } while (i16 != (int)i11);
                i7 = this;
            }
        }
    }
    return (int)i7;
}
