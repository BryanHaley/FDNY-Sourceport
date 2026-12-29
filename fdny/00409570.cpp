struct Class_00408990;
struct Data_00000000_45;
struct Data_00000000_51;
struct Data_00409570_14;
struct Local_00408990_0;
struct Local_00408990_3;
struct Local_00409570_0;
struct Local_00409570_1;
struct Local_00409570_13;
struct Local_00409570_23;
struct Local_00409570_31;
struct Local_00409570_34;
struct Local_00409570_38;
struct Local_00409570_41;
struct Class_00408990 { Data_00000000_45* field_0; int sub_00408990(); };
struct Data_00000000_45 { int unknown_0[1]; int field_4; };
struct Data_00000000_51 { int unknown_0[1]; int field_4; };
struct Data_00409570_14 { Data_00000000_51* field_0; };
struct Local_00408990_0 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[8]; int field_28; };
struct Local_00408990_3 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; };
struct Local_00409570_0 { int field_0; };
struct Local_00409570_1 { int field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; int field_c; int field_10; int field_14; };
struct Local_00409570_13 { int unknown_0[9]; int field_24; int unknown_28[3]; int field_34; };
struct Local_00409570_23 { int unknown_0[9]; int field_24; int unknown_28[3]; int field_34; };
struct Local_00409570_31 { int unknown_0[1]; int field_4; };
struct Local_00409570_34 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; };
struct Local_00409570_38 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[8]; int field_28; };
struct Local_00409570_41 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; };
struct of_C_004a65c6_00408990 { void of_sub_004a65c6_00408990(int, int); };
struct of_V0_00408990 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual int call(); };
__declspec(noinline) int Class_00408990::sub_00408990()
{
    Local_00408990_0* i0;
    int i1;
    int i2;
    Local_00408990_3* i3;
    int i4;
    i0 = (Local_00408990_0*)(this->field_0->field_4 + (int)this);
    i1 = 0;
    if ((i0->field_4 & 6) == 0) {
        i2 = i0->field_28;
        if (((of_V0_00408990 *)i2)->call() == -1) {
            i1 = 4;
        }
    }
    i3 = (Local_00408990_3*)(this->field_0->field_4 + (int)this);
    if (i1 != 0) {
        i4 = i3->field_4 | i1;
        if (i3->field_28 == 0) {
            i4 = i4 | 4;
        }
        ((of_C_004a65c6_00408990 *)((int)i3))->of_sub_004a65c6_00408990(i4, 0);
    }
    return (int)this;
}

struct C_004a65c6 { void sub_004a65c6(int, int); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
char sub_004a978b();
struct V0 { virtual void s0(); virtual int call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int call(int, int); };
struct V2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual int call(); };
// State 0: its destructor is not where it ends.

int sub_00409570(Data_00409570_14* a1, int a2)
{
    Local_00409570_0 o0;
    Local_00409570_1 o1;
    Data_00000000_51* i4;
    int i5;
    Data_00000000_51* i6;
    int i7;
    Class_00408990* i8;
    int* i9;
    int i10;
    int i11;
    int i12;
    Local_00409570_13* i13;
    unsigned char c14;
    int i15;
    int* i16;
    int* i17;
    char* i18;
    int i19;
    int i20;
    int i21;
    int i22;
    Local_00409570_23* i23;
    unsigned char c24;
    int i25;
    int* i26;
    int* i27;
    char* i28;
    int i29;
    int i30;
    Local_00409570_31* i31;
    int i32;
    Local_00409570_34* i34;
    int i35;
    int* i36;
    int i37;
    Local_00409570_38* i38;
    int i39;
    int i40;
    Local_00409570_41* i41;
    int i42;
    Data_00000000_51* i43;
    int* i44;
    int* i46;
    bool c48;
    int i49;
    int* i50;
    bool c51;
    int i52;
    bool c53;
    o0.field_0 = 0;
    o1.field_14 = (int)&o0;
    i50 = (int*)((int)&o1 + 16);
    *i50 = 0;
    i20 = strlen((char *)a2);
    i43 = a1->field_0;
    i43 = (Data_00000000_51*)i43->field_4;
    i4 = i43;
    i5 = *(int *)((int)i4 + 20 + (int)a1);
    o1.field_8 = i20;
    i4 = (Data_00000000_51*)((int)i4 + (int)a1);
    i6 = i4;
    if (i5 > 0 && i5 > i20) {
        o1.field_c = i5 - i20;
    } else {
        o1.field_c = 0;
    }
    i7 = i6->field_4;
    o1.field_0 = (int)a1;
    i46 = (int*)((int)i6 + 44);
    if (i7 == 0) {
        i8 = (Class_00408990*)(*i46);
        c53 = 0 != (int)i8;
        if (c53) {
            i8->sub_00408990();
        }
    }
    i9 = (int*)a1->field_0->field_4;
    i49 = (int)i9 + 4;
    i10 = *(int *)(i49 + (int)a1);
    c48 = i10 == 0;
    o1.field_4 = c48;
    i9 = (int*)((int)i9 + (int)a1);
    i9 = (int*)((int)i9 + 12);
    i44 = i9;
    c51 = i10 == 0;
    if (!c51) {
        o1.field_10 = 4;
    } else {
        i11 = *i44;
        try {
            if ((i11 & 448) != 64) {
                while (o1.field_c > 0) {
                    i12 = a1->field_0->field_4;
                    i13 = (Local_00409570_13*)(*(int *)(i12 + 40 + (int)a1));
                    i15 = *(int *)i13->field_24;
                    c14 = *(char *)((int)a1 + i12 + 48);
                    if (0 != i15) {
                        i16 = (int*)i13->field_34;
                        if ((unsigned int)i15 < (unsigned int)(*i16 + i15)) {
                            *i16 = *i16 - 1;
                            i17 = (int*)i13->field_24;
                            i18 = (char*)(*i17);
                            *i17 = (int)i18 + 1;
                            *i18 = c14;
                            i19 = c14;
                        } else {
                            goto L409660;
                        }
                    } else {
                    L409660:;
                        i19 = ((V0 *)((int)i13))->call((int)c14);
                    }
                    i20 = o1.field_8;
                    if (-1 == i19) {
                        o1.field_10 = o1.field_10 | 4;
                        break;
                    }
                    o1.field_c = o1.field_c - 1;
                }
                if (o1.field_10 != 0) {
                L40969a:;
                    *(float *)(a1->field_0->field_4 + (int)a1 + 20) = 0.0f;
                    goto L40974d;
                }
            }
            i21 = *(int *)(a1->field_0->field_4 + 40 + (int)a1);
            if (((V1 *)i21)->call(a2, i20) != i20) {
                o1.field_10 = 4;
                goto L40969a;
            }
            while (o1.field_c > 0) {
                i22 = a1->field_0->field_4;
                i23 = (Local_00409570_23*)(*(int *)(i22 + 40 + (int)a1));
                c24 = *(char *)(i22 + (int)a1 + 48);
                i25 = *(int *)i23->field_24;
                if (i25 != 0) {
                    i26 = (int*)i23->field_34;
                    if ((unsigned int)i25 < (unsigned int)(*i26 + i25)) {
                        *i26 = *i26 - 1;
                        i27 = (int*)i23->field_24;
                        i28 = (char*)(*i27);
                        *i27 = (int)i28 + 1;
                        *i28 = c24;
                        i29 = c24;
                    } else {
                        goto L4096f5;
                    }
                } else {
                L4096f5:;
                    i29 = ((V0 *)((int)i23))->call((int)c24);
                }
                if (i29 == -1) {
                    o1.field_10 = o1.field_10 | 4;
                    *(float *)(a1->field_0->field_4 + (int)a1 + 20) = 0.0f;
                    goto L40974d;
                }
                o1.field_c = o1.field_c - 1;
            }
            goto L40969a;
        } catch (...) {
        }
        i30 = a1->field_0->field_4;
        i31 = (Local_00409570_31*)(i30 + (int)a1);
        i32 = i31->field_4 | 4;
        if (*(int *)(i30 + 40 + (int)a1) == 0) {
            i32 = i32 | 4;
        }
        ((C_004a65c6 *)((int)i31))->sub_004a65c6(i32, 1);
    }
L40974d:;
    i52 = o1.field_10;
    i34 = (Local_00409570_34*)(a1->field_0->field_4 + (int)a1);
    if (i52 != 0) {
        i35 = i34->field_4 | i52;
        if (i34->field_28 == 0) {
            i35 = i35 | 4;
        }
        ((C_004a65c6 *)((int)i34))->sub_004a65c6(i35, 0);
    }
    if ((char)sub_004a978b() == 0) {
        i36 = (int*)o1.field_0;
        i37 = *(int *)(*i36 + 4);
        i38 = (Local_00409570_38*)(i37 + (int)i36);
        if ((*(char *)(i37 + 12 + (int)i36) & 2) != 0) {
            i39 = 0;
            if ((i38->field_4 & 6) == 0) {
                i40 = i38->field_28;
                if (((V2 *)i40)->call() == -1) {
                    i39 = 4;
                }
            }
            i41 = (Local_00409570_41*)(*(int *)(*i36 + 4) + (int)i36);
            if (i39 != 0) {
                i42 = i41->field_4 | i39;
                if (i41->field_28 == 0) {
                    i42 = i42 | 4;
                }
                ((C_004a65c6 *)((int)i41))->sub_004a65c6(i42, 0);
            }
        }
    }
    return (int)a1;
}
