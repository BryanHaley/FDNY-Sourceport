struct Data_00490bb0_5;
struct Data_00490bb0_7;
struct Local_00490ab0_8;
struct Class_00490ab0 { char field_0; char unknown_1; char unknown_2; char unknown_3; Data_00490bb0_5* field_4; int unknown_8[1]; int field_c; int field_10; int field_14; float field_18; Data_00490bb0_7* field_1c; char sub_00490ab0(float a1, float* a2, float* a3, float* a4); };
struct Local_00490ab0_8 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; };

char Class_00490ab0::sub_00490ab0(float a1, float* a2, float* a3, float* a4)
{
    int i1;
    float f2;
    int i3;
    int i4;
    float* i5;
    int i7;
    Local_00490ab0_8* i8;
    float f9;
    float f10;
    int i14;
    if (this->field_0 != 0 && !(a1 >= 1.0) && !(a1 < 0.0f)) {
        f2 = a1 * this->field_18;
        i3 = 0;
        i1 = this->field_14;
        if (i1 > 1) {
            i4 = this->field_10;
            do {
                i14 = (i1 + i3) / 2;
                i5 = (float*)(i14 * 16 + 12 + i4);
                if (f2 > *i5) {
                    i3 = i14;
                    continue;
                }
                if (f2 < *i5) {
                    i1 = i14;
                    continue;
                }
                if (f2 != *i5) {
                    continue;
                }
                break;
            } while (i1 > i3 + 1);
        }
        i7 = i3 * 16;
        i8 = (Local_00490ab0_8*)(i7 + this->field_10);
        f9 = *(float *)(i7 + 28 + this->field_10) - i8->field_c;
        if (f9 < 1e-5) {
            f10 = 0.0f;
        } else {
            f10 = (f2 - i8->field_c) / f9;
        }
        *a2 = (i8->field_10 - i8->field_0) * f10 + i8->field_0;
        *a3 = (i8->field_14 - i8->field_4) * f10 + i8->field_4;
        *a4 = (i8->field_18 - i8->field_8) * f10 + i8->field_8;
        return 1;
    }
    return 0;
}
