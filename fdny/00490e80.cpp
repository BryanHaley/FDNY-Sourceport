struct C_00490e80 { char sub_00490e80(float* a1, float a2, int a3); };
extern "C" double fabs(double);
#pragma intrinsic(fabs)

char C_00490e80::sub_00490e80(float* a1, float a2, int a3)
{
    float f1;
    double f3;
    double f4;
    float f6;
    unsigned char c7;
    short i8;
    short i9;
    short i10;
    float f11;
    unsigned char c12;
    short i13;
    short i14;
    short i15;
    float f16;
    unsigned char c17;
    short i18;
    short i19;
    short i20;
    float f21;
    unsigned char c22;
    short i23;
    short i24;
    short i25;
    double f26;
    double f27;
    float f28;
    unsigned char c29;
    short i30;
    short i31;
    short i32;
    float f33;
    unsigned char c34;
    short i35;
    short i36;
    short i37;
    float f38;
    unsigned char c39;
    short i40;
    short i41;
    short i42;
    float f43;
    char c44;
    f1 = *a1;
    if (a3 == 0) {
        if (f1 > 6.283185307179586) {
            f3 = *a1;
            do {
                f3 = f3 - 6.283185307179586;
            } while (f3 > 6.283185307179586);
            *a1 = (float)f3;
        }
        if (*a1 < -6.283185307179586) {
            f4 = *a1;
            do {
                f4 = f4 + 6.283185307179586;
            } while (f4 < -6.283185307179586);
            *a1 = (float)f4;
        }
        if (fabs(*a1 - 4.71238898038469) > 0.0001 && fabs(*a1 - 1.5707963267948966) > 0.0001) {
            if (*a1 < 1.5707963267948966) {
                f6 = a2 + *a1;
                *a1 = f6;
                c7 = f6 != 0.0f || 1.5707963267948966 != 0.0f;
                i8 = (unsigned int)(c7 | f6 < 1.5707963267948966) << 8;
                i9 = c7 << 10;
                i10 = (unsigned int)(c7 | f6 == 1.5707963267948966) << 14;
                if (f6 > 1.5707963267948966) {
                    *a1 = 1.5707964f;
                    return ((char)i8 | (char)i9 | (char)i10) ^ ((char)i8 | (char)i9 | (char)i10);
                }
                return 0;
            }
            if (*a1 < 3.141592653589793) {
                f11 = *a1 - a2;
                *a1 = f11;
                c12 = f11 != 0.0f || 1.5707963267948966 != 0.0f;
                i13 = (unsigned int)(c12 | f11 < 1.5707963267948966) << 8;
                i14 = c12 << 10;
                i15 = (unsigned int)(c12 | f11 == 1.5707963267948966) << 14;
                if (f11 < 1.5707963267948966) {
                    *a1 = 1.5707964f;
                    return ((char)i13 | (char)i14 | (char)i15) ^ ((char)i13 | (char)i14 | (char)i15);
                }
                return 0;
            }
            if (*a1 < 4.71238898038469) {
                f16 = a2 + *a1;
                *a1 = f16;
                c17 = f16 != 0.0f || 4.71238898038469 != 0.0f;
                i18 = (unsigned int)(c17 | f16 < 4.71238898038469) << 8;
                i19 = c17 << 10;
                i20 = (unsigned int)(c17 | f16 == 4.71238898038469) << 14;
                if (f16 > 4.71238898038469) {
                    *a1 = 4.712389f;
                    return ((char)i18 | (char)i19 | (char)i20) ^ ((char)i18 | (char)i19 | (char)i20);
                }
                return 0;
            }
            f21 = *a1 - a2;
            *a1 = f21;
            c22 = f21 != 0.0f || 4.71238898038469 != 0.0f;
            i23 = (unsigned int)(c22 | f21 < 4.71238898038469) << 8;
            i24 = c22 << 10;
            i25 = (unsigned int)(c22 | f21 == 4.71238898038469) << 14;
            if (f21 < 4.71238898038469) {
                *a1 = 4.712389f;
                c44 = ((char)i23 | (char)i24 | (char)i25) ^ ((char)i23 | (char)i24 | (char)i25);
            } else {
                c44 = 0;
            }
            return c44;
        }
        return 1;
    }
    if (f1 > 6.283185307179586) {
        f26 = *a1;
        do {
            f26 = f26 - 6.283185307179586;
        } while (f26 > 6.283185307179586);
        *a1 = (float)f26;
    }
    if (*a1 < -6.283185307179586) {
        f27 = *a1;
        do {
            f27 = f27 + 6.283185307179586;
        } while (f27 < -6.283185307179586);
        *a1 = (float)f27;
    }
    if (fabs(*a1 - 3.141592653589793) > 0.0001 && fabs(*a1) > 0.0001) {
        if (*a1 < 1.5707963267948966) {
            f28 = *a1 - a2;
            *a1 = f28;
            c29 = f28 != 0.0f || 0.0f != 0.0f;
            i30 = (unsigned int)(c29 | f28 < 0.0f) << 8;
            i31 = c29 << 10;
            i32 = (unsigned int)(c29 | f28 == 0.0f) << 14;
            if (f28 < 0.0f) {
                *a1 = 0.0f;
                return ((char)i30 | (char)i31 | (char)i32) ^ ((char)i30 | (char)i31 | (char)i32);
            }
            return 0;
        }
        if (*a1 < 3.141592653589793) {
            f33 = a2 + *a1;
            *a1 = f33;
            c34 = f33 != 0.0f || 3.141592653589793 != 0.0f;
            i35 = (unsigned int)(c34 | f33 < 3.141592653589793) << 8;
            i36 = c34 << 10;
            i37 = (unsigned int)(c34 | f33 == 3.141592653589793) << 14;
            if (f33 > 3.141592653589793) {
                *a1 = 3.1415927f;
                return ((char)i35 | (char)i36 | (char)i37) ^ ((char)i35 | (char)i36 | (char)i37);
            }
            return 0;
        }
        if (*a1 < 4.71238898038469) {
            f38 = *a1 - a2;
            *a1 = f38;
            c39 = f38 != 0.0f || 3.141592653589793 != 0.0f;
            i40 = (unsigned int)(c39 | f38 < 3.141592653589793) << 8;
            i41 = c39 << 10;
            i42 = (unsigned int)(c39 | f38 == 3.141592653589793) << 14;
            if (f38 < 3.141592653589793) {
                *a1 = 3.1415927f;
                return ((char)i40 | (char)i41 | (char)i42) ^ ((char)i40 | (char)i41 | (char)i42);
            }
            return 0;
        }
        f43 = a2 + *a1;
        *a1 = f43;
        if (f43 > 6.283185307179586) {
            *a1 = 0.0f;
        }
        return 0;
    }
    return 1;
}
