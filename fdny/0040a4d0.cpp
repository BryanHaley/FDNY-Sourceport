struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Local_0040a4d0_11;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; int sub_0040a4d0(int a1); };
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00409000(); void sub_00409870(int, int); void sub_00409940(int, int); };
struct Data_004087b0 { unsigned char* field_0; };
struct Local_0040a4d0_1 { int field_0; };
struct Local_0040a4d0_11 { int unknown_0[2]; char field_8; };
struct Local_0040a4d0_2 { int field_0; };
extern "C" int sub_004b8f82(int, int, int, int);
extern "C" int sub_004b9089(int, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int call(int, int, int, int, int, int, int); };

int Class_004083a0::sub_0040a4d0(int a1)
{
    char o0[1];
    Local_0040a4d0_1 o1;
    Local_0040a4d0_2 o2;
    char o3[28];
    unsigned char* i5;
    int* i6;
    int i7;
    Data_004087b0* i8;
    unsigned char* i9;
    Data_004087b0* i10;
    Local_0040a4d0_11* i11;
    char* i12;
    int i13;
    int i14;
    char* i15;
    Data_0040b260* i16;
    int i17;
    char* i18;
    int i19;
    int i20;
    if (a1 == -1) {
        return 0;
    } else {
        i5 = this->field_24->field_0;
        if ((int)i5 != 0) {
            i6 = this->field_34;
            i7 = *i6;
            if ((unsigned int)((int)i5) < (unsigned int)(i7 + (int)i5)) {
                *i6 = i7 - 1;
                i8 = this->field_24;
                i9 = i8->field_0;
                i8->field_0 = (unsigned char*)((int)i9 + 1);
                *(char *)&*i9 = a1;
            } else {
                goto L40a536;
            }
        } else {
        L40a536:;
            i10 = this->field_5c;
            if ((int)i10 != 0) {
                if ((int)this->field_3c == 0) {
                    if (sub_004b9089((int)((char)a1), (int)i10) != -1) {
                    } else {
                        goto L40a6bd;
                    }
                } else {
                    *(char *)((int)o0) = a1;
                    this->field_48->sub_00409940(0, -1);
                    *(char *)((int)o3 + 4) = 0;
                    *(int *)((int)o3 + 24) = 15;
                    *(int *)((int)o3 + 4) = 0;
                    *(int *)((int)o3 + 8) = 0;
                    *(int *)((int)o3 + 20) = 8;
                    i11 = 0;
                    if (!0) {
                        i11 = (Local_0040a4d0_11*)((int)o3 + 4);
                    }
                    i11->field_8 = 0;
                    for (;;) {
                        i12 = (char*)(*(int *)((int)o3 + 4));
                        i13 = *(int *)((int)o3 + 24);
                        do {
                            i15 = i12;
                            if ((unsigned int)i13 < 16) {
                                i15 = (char*)((int)o3 + 4);
                            }
                            i14 = *(int *)((int)o3 + 20);
                            if ((unsigned int)i13 < 16) {
                                i12 = (char*)((int)o3 + 4);
                            }
                            i16 = this->field_3c;
                            i17 = ((V0 *)((int)i16))->call((int)this + 80, (int)o0, (int)&o1, (int)&o2, (int)i12, (int)i15 + i14, (int)&o1);
                            if (i17 >= 0) {
                                if (i17 <= 1) {
                                    i13 = *(int *)((int)o3 + 24);
                                    i12 = (char*)(*(int *)((int)o3 + 4));
                                    i18 = i12;
                                    if ((unsigned int)i13 < 16) {
                                        i18 = (char*)((int)o3 + 4);
                                    }
                                    i19 = o1.field_0 - (int)i18;
                                    if (i19 != 0) {
                                        if ((unsigned int)i13 < 16) {
                                            i12 = (char*)((int)o3 + 4);
                                        }
                                        if (i19 == sub_004b8f82((int)i12, 1, i19, (int)this->field_5c)) {
                                            i12 = (char*)(*(int *)((int)o3 + 4));
                                            i13 = *(int *)((int)o3 + 24);
                                        } else {
                                            goto L40a6b4;
                                        }
                                    }
                                    i20 = o2.field_0;
                                    this->field_4c = 1;
                                    if (i20 == (int)o0) {
                                        continue;
                                    }
                                    ((Class_00408e70*)((int)o3))->sub_00409000();
                                    goto L40a6c0;
                                }
                                goto L40a668;
                            }
                        L40a6b4:;
                            ((Class_00408e70*)((int)o3))->sub_00409000();
                            goto L40a6bd;
                        } while (i19 != 0);
                        ((Class_00408e70*)((int)o3))->sub_00409870(8, i19);
                    }
                L40a668:;
                    if (i17 == 3) {
                        if (sub_004b9089((int)(*(char *)((int)o0)), (int)this->field_5c) != -1) {
                            ((Class_00408e70*)((int)o3))->sub_00409000();
                        } else {
                            ((Class_00408e70*)((int)o3))->sub_00409000();
                            a1 = -1;
                        }
                    } else {
                        goto L40a6b4;
                    }
                }
            } else {
            L40a6bd:;
                a1 = -1;
            }
        }
    L40a6c0:;
        return a1;
    }
}
