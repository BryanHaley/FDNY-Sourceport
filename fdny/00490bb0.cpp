struct Data_00490bb0_5;
struct Data_00490bb0_7;
struct Local_00490bb0_22;
struct Class_00490ab0 { char field_0; char unknown_1; char unknown_2; char unknown_3; Data_00490bb0_5* field_4; int unknown_8[1]; int field_c; int field_10; int field_14; float field_18; Data_00490bb0_7* field_1c; char sub_00490ab0(float, float*, float*, float*); char sub_00490bb0(float a1, float* a2, float* a3, float* a4, float* a5, float* a6, float* a7, int* a8); };
struct Data_00490bb0_5 { int unknown_0[5]; float field_14; float field_18; float field_1c; };
struct Local_00490bb0_22 { float field_0; int unknown_4[7]; float field_20; };
struct H0 {
    __forceinline int then(float* a4, float a1, Data_00490bb0_5* i8, Data_00490bb0_5* i10, float f11, float f12, float f13, float* a6, float* a7, float f20) {
        *a6 = (i10->field_18 - ((Data_00490bb0_5*)((int)i8 + (int)a4 * 32))->field_18) * ((a1 * f20 - f12) / (f11 - f13) + (float)((int)a4) - (float)((int)a4)) + *(float *)((int)a4 * 32 + (24 + (int)i8));
        *a7 = (i10->field_1c - *(float *)((int)a4 * 32 + (int)i8 + 28)) * ((a1 * f20 - f12) / (f11 - f13) + (float)((int)a4) - (float)((int)a4)) + *(float *)((int)a4 * 32 + (int)i8 + 28);
        return (int)this;
    }
};
struct H1 {
    __forceinline int then(float* a4, Data_00490bb0_5* i8) {
        *(int *)((int)this + 28) = (int)a4 * 32 + (int)i8;
        return (int)this;
    }
};

char Class_00490ab0::sub_00490bb0(float a1, float* a2, float* a3, float* a4, float* a5, float* a6, float* a7, int* a8)
{
    int i6;
    Data_00490bb0_5* i8;
    Data_00490bb0_5* i10;
    float f11;
    float f12;
    float f13;
    float* i14;
    float f20;
    Local_00490bb0_22* i22;
    char c23;
    float f24;
    c23 = sub_00490ab0(a1, a2, a3, a4);
    if (c23 == 0) {
        return c23;
    }
    a4 = (float*)((int)this);
    a4 = (float*)((int)a4 + 12);
    i6 = *(int *)&*a4;
    f20 = this->field_18;
    a4 = 0;
    a2 = (float*)((int)this + 24);
    if (i6 > 0) {
        i8 = this->field_4;
        i22 = (Local_00490bb0_22*)((int)i8 + 12);
        do {
            i14 = (float*)((int)a4 + 1);
            if ((int)i14 >= i6) {
                f11 = *a2;
            } else {
                f11 = i22->field_20;
            }
            f24 = a1 * f20;
            if (!(f24 < i22->field_0) && f24 <= f11) {
                f12 = *(float *)((int)a4 * 32 + (int)i8 + 12);
                f13 = *(float *)((int)a4 * 32 + 12 + (int)i8);
                i10 = i8;
                if ((int)a4 + 1 < i6) {
                    i10 = (Data_00490bb0_5*)((int)a4 * 32 + ((int)i8 + 32));
                }
                *a5 = (i10->field_14 - *(float *)((int)a4 * 32 + (int)i8 + 20)) * ((a1 * f20 - f12) / (f11 - f13) + (float)((int)a4) - (float)((int)a4)) + *(float *)((int)a4 * 32 + (int)i8 + 20);
                ((H0 *)((int)this))->then(a4, a1, i8, i10, f11, f12, f13, a6, a7, f20);
                *a8 = (int)a4 * 32 + (int)i8 != (int)this->field_1c ? (int)a4 * 32 + (int)i8 : 0;
                ((H1 *)((int)this))->then(a4, i8);
                return 1;
            }
            i22 = (Local_00490bb0_22*)((int)i22 + 32);
            a4 = i14;
        } while ((int)i14 < this->field_c);
    }
    return 0;
}
