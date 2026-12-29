struct Data_00482b90;
struct Data_00482b90_2;
struct Data_00482b90_3;
struct Data_00482b90_4;
struct Data_00482b90 { float field_0; float field_4; float field_8; };
struct Data_00482b90_2 { float field_0; float field_4; float field_8; };
struct Data_00482b90_3 { float field_0; float field_4; float field_8; };
struct Data_00482b90_4 { float field_0; float field_4; float field_8; };
char sub_0043ae70(float);

char sub_00482b90(Data_00482b90* a1, Data_00482b90_2* a2, Data_00482b90_3* a3, Data_00482b90_4* a4, float* a5, float* a6)
{
    float f1;
    float f5;
    float f6;
    float f7;
    float f8;
    unsigned char c9;
    short i10;
    short i11;
    short i12;
    float f13;
    float f14;
    float f15;
    float f16;
    float f17;
    float f18;
    unsigned char c19;
    short i20;
    short i21;
    short i22;
    float f23;
    float f24;
    float f25;
    float f26;
    unsigned char c27;
    short i28;
    short i29;
    short i30;
    float f31;
    f1 = a2->field_0;
    if (f1 < 1e-28) {
        if (f1 > -1e-28) {
            if (!(a1->field_0 < a3->field_0)) {
                f14 = 0.0f;
                f7 = 3.4028235e38f;
                if (!(a1->field_0 > a4->field_0)) {
                L482cd3:;
                    f15 = a2->field_4;
                    if (f15 < 1e-28) {
                        if (f15 > -1e-28) {
                            if (!(a1->field_4 < a3->field_4)) {
                                if (!(a1->field_4 > a4->field_4)) {
                                L482ddb:;
                                    if ((char)sub_0043ae70(a2->field_8) != 0) {
                                        if (!(a1->field_8 < a3->field_8)) {
                                            if (!(a1->field_8 > a4->field_8)) {
                                            L482ed6:;
                                                if ((int)a5 != 0) {
                                                    *a5 = f14;
                                                }
                                                if ((int)a6 != 0) {
                                                    *a6 = f7;
                                                }
                                                return 1;
                                            }
                                        }
                                        return 0;
                                    }
                                    f24 = 1.0f / a2->field_8;
                                    if (a2->field_8 < 0.0f) {
                                        f25 = (a3->field_8 - a1->field_8) * f24;
                                        if (f25 >= f14) {
                                            if (f25 <= f7) {
                                                f7 = f25;
                                            }
                                            f26 = (a4->field_8 - a1->field_8) * f24;
                                            if (f26 >= f14) {
                                                c27 = f26 != 0.0f || f7 != 0.0f;
                                                i28 = (unsigned int)(c27 | f26 < f7) << 8;
                                                i29 = c27 << 10;
                                                i30 = (unsigned int)(c27 | f26 == f7) << 14;
                                                if (f26 > f7) {
                                                    return ((char)i28 | (char)i29 | (char)i30) ^ ((char)i28 | (char)i29 | (char)i30);
                                                }
                                            L482ece:;
                                                f14 = f26;
                                                goto L482ed6;
                                            }
                                        L482ed4:;
                                            goto L482ed6;
                                        }
                                    L482e8f:;
                                        return 0;
                                    }
                                    f31 = (a4->field_8 - a1->field_8) * f24;
                                    if (f31 < f14) {
                                        goto L482e8f;
                                    }
                                    if (f31 <= f7) {
                                        f7 = f31;
                                    }
                                    f26 = (a3->field_8 - a1->field_8) * f24;
                                    if (f26 >= f14) {
                                        if (f26 > f7) {
                                            return 0;
                                        }
                                        goto L482ece;
                                    }
                                    goto L482ed4;
                                }
                            }
                            return 0;
                        }
                    L482d1a:;
                        f16 = 1.0f / a2->field_4;
                        if (a2->field_4 < 0.0f) {
                            f17 = (a3->field_4 - a1->field_4) * f16;
                            if (f17 >= f14) {
                                if (f17 <= f7) {
                                    f7 = f17;
                                }
                                f18 = (a4->field_4 - a1->field_4) * f16;
                                if (f18 >= f14) {
                                    c19 = f18 != 0.0f || f7 != 0.0f;
                                    i20 = (unsigned int)(c19 | f18 < f7) << 8;
                                    i21 = c19 << 10;
                                    i22 = (unsigned int)(c19 | f18 == f7) << 14;
                                    if (f18 > f7) {
                                        return ((char)i20 | (char)i21 | (char)i22) ^ ((char)i20 | (char)i21 | (char)i22);
                                    }
                                L482dd3:;
                                    f14 = f18;
                                    goto L482ddb;
                                }
                            L482dd9:;
                                goto L482ddb;
                            }
                            goto L482e8f;
                        }
                        f23 = (a4->field_4 - a1->field_4) * f16;
                        if (f23 >= f14) {
                            if (f23 <= f7) {
                                f7 = f23;
                            }
                            f18 = (a3->field_4 - a1->field_4) * f16;
                            if (f18 >= f14) {
                                if (f18 <= f7) {
                                    goto L482dd3;
                                }
                                return 0;
                            }
                            goto L482dd9;
                        }
                        goto L482e8f;
                    }
                    goto L482d1a;
                }
            }
            return 0;
        }
    L482bfa:;
        f5 = 1.0f / a2->field_0;
        if (a2->field_0 < 0.0f) {
            f6 = (a3->field_0 - a1->field_0) * f5;
            if (!(f6 < 0.0f)) {
                if (f6 <= 3.4028235e38f) {
                    f7 = f6;
                } else {
                    f7 = 3.4028235e38f;
                }
                f8 = (a4->field_0 - a1->field_0) * f5;
                if (f8 >= 0.0f) {
                    c9 = f8 != 0.0f || f7 != 0.0f;
                    i10 = (unsigned int)(c9 | f8 < f7) << 8;
                    i11 = c9 << 10;
                    i12 = (unsigned int)(c9 | f8 == f7) << 14;
                    if (f8 > f7) {
                        return ((char)i10 | (char)i11 | (char)i12) ^ ((char)i10 | (char)i11 | (char)i12);
                    }
                L482ccb:;
                    f14 = f8;
                    goto L482cd3;
                }
            L482cd1:;
                f14 = 0.0f;
                goto L482cd3;
            }
            goto L482e8f;
        }
        f13 = (a4->field_0 - a1->field_0) * f5;
        if (!(f13 < 0.0f)) {
            if (f13 <= 3.4028235e38f) {
                f7 = f13;
            } else {
                f7 = 3.4028235e38f;
            }
            f8 = (a3->field_0 - a1->field_0) * f5;
            if (f8 >= 0.0f) {
                if (f8 <= f7) {
                    goto L482ccb;
                }
                return 0;
            }
            goto L482cd1;
        }
        goto L482e8f;
    }
    goto L482bfa;
}
