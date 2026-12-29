struct Data_0047dce0;
struct Data_0048a650;
struct Data_0048a650_3;
struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; char sub_0048a650(Data_0048a650* a1, Data_0048a650_3* a2, Data_0047dce0* a3); };
struct Data_0047dce0 { int field_0; int field_4; int field_8; int field_c; };
struct Data_0048a650 { float field_0; float field_4; int unknown_8[7]; float field_24; float field_28; int unknown_2c[7]; float field_48; float field_4c; int unknown_50[7]; float field_6c; float field_70; };
struct Data_0048a650_3 { float field_0; float field_4; int unknown_8[1]; float field_c; int field_10; int unknown_14[1]; float field_18; float field_1c; int unknown_20[1]; int field_24; float field_28; };
struct Local_0048a650_0 { int field_0; int field_4; int field_8; int field_c; };

char Class_0048a5c0::sub_0048a650(Data_0048a650* a1, Data_0048a650_3* a2, Data_0047dce0* a3)
{
    Local_0048a650_0 o0;
    float f2;
    int i3;
    int i4;
    int i5;
    float f6;
    int i7;
    int i8;
    int i9;
    float f12;
    float f13;
    float f14;
    float f15;
    float f16;
    float f17;
    float f18;
    float f19;
    float f20;
    float f21;
    float f22;
    float f23;
    float f24;
    float f25;
    float f26;
    int i27;
    f2 = (float)this->field_0;
    o0.field_0 = a3->field_0;
    o0.field_4 = a3->field_4;
    o0.field_8 = a3->field_8;
    o0.field_c = a3->field_c;
    i3 = this->field_8;
    i4 = (int)(f2 * (float)o0.field_0 * -0.0015625);
    i5 = o0.field_4;
    o0.field_0 = i3 - i4;
    f6 = (float)this->field_4;
    i7 = this->field_c;
    o0.field_4 = i3 - (int)(f2 * (float)i5 * -0.0015625);
    i8 = (int)(f6 * (float)o0.field_8 * -0.0020833333333333333);
    i9 = o0.field_c;
    o0.field_8 = i7 - i8;
    f12 = a1->field_24 - a1->field_0;
    o0.field_c = i7 - (int)(f6 * (float)i9 * -0.0020833333333333333);
    f13 = f12;
    f14 = a1->field_4c - a1->field_28;
    f15 = (float)o0.field_0;
    if (a1->field_0 < f15) {
        if (!(a1->field_24 <= f15)) {
            f16 = f15 - a1->field_0;
            f17 = f16 / f13;
            f13 = f13 - f16;
            a2->field_0 = f17 + a2->field_0;
            *(float *)&a2->field_24 = f17 + *(float *)&a2->field_24;
            a1->field_0 = f15;
            a1->field_6c = f15;
        } else {
            return 0;
        }
    }
    f18 = (float)o0.field_8;
    if (a1->field_4 < f18) {
        if (!(a1->field_4c <= f18)) {
            f19 = f18 - a1->field_4;
            f20 = f19 / f14;
            f14 = f14 - f19;
            a2->field_4 = f20 + a2->field_4;
            *(float *)&a2->field_10 = f20 + *(float *)&a2->field_10;
            a1->field_4 = f18;
            a1->field_28 = f18;
        } else {
            return 0;
        }
    }
    f21 = (float)o0.field_4;
    if (a1->field_24 >= f21) {
        if (!(a1->field_0 >= f21)) {
            f22 = (a1->field_24 - f21) / f13;
            a2->field_c = a2->field_c - f22;
            a2->field_18 = a2->field_18 - f22;
            f23 = f21 - 1.0f;
            a1->field_24 = f23;
            a1->field_48 = f23;
        } else {
            return 0;
        }
    }
    f24 = (float)o0.field_c;
    if (a1->field_4c >= f24) {
        if (a1->field_4 >= f24) {
            return 0;
        }
        f25 = (a1->field_4c - f24) / f14;
        a2->field_1c = a2->field_1c - f25;
        a2->field_28 = a2->field_28 - f25;
        f26 = f24 - 1.0f;
        a1->field_4c = f26;
        a1->field_70 = f26;
    }
    i27 = 4;
    do {
        if (a1->field_0 > f21) {
            a1->field_0 = f21;
        }
        if (a1->field_0 < f15) {
            a1->field_0 = f15;
        }
        if (a1->field_4 > f24) {
            a1->field_4 = f24;
        }
        if (a1->field_4 < f18) {
            a1->field_4 = f18;
        }
        a1 = (Data_0048a650*)((int)a1 + 36);
        i27 = i27 - 1;
    } while (i27 != 0);
    return 1;
}
