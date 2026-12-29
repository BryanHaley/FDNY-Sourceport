struct Class_00408e70;
struct Class_00459f40;
struct Data_00459dd0;
struct Data_00459f40;
struct Data_0045ca50;
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_0040a190(int, int); };
struct Class_00459dd0 { int unknown_0[1]; Data_00459dd0* field_4; int field_8; void sub_00459dd0(Data_00459dd0*); void sub_00459e40(Data_00459dd0*); int sub_0045ca50(Data_0045ca50* a1, Data_00459dd0* a2); };
struct Class_00459f40 { Data_00459f40* field_0; void sub_00459f40(); };
struct Class_0045c3d0 { int field_0; int unknown_4[3]; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[3]; int field_20; unsigned int field_24; void sub_0045c3d0(Class_00408e70*); };
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };
struct Data_0045ca50 { Data_00459dd0* field_0; };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_004e9ea8[];
extern char DAT_004f7a8c[];
int sub_00459ea0(Data_00459dd0*);
int sub_00459ec0(Data_00459dd0*);
void sub_004b7b63(int);
extern "C" __declspec(noreturn) void sub_004b8d13(int, int);
// State 0: its end is not found.

int Class_00459dd0::sub_0045ca50(Data_0045ca50* a1, Data_00459dd0* a2)
{
    Class_00408e70 o0;
    Class_0045c3d0 o1;
    Data_00459dd0* i3;
    Data_00459dd0* i4;
    int* i5;
    Data_00459dd0* i6;
    Data_00459dd0* i7;
    Data_00459dd0* i8;
    Data_00459dd0* i9;
    Data_00459dd0* i10;
    Data_00459dd0* i11;
    Data_00459dd0* i12;
    Data_00459dd0* i13;
    char c14;
    Data_00459dd0* i15;
    Data_00459dd0* i16;
    int i17;
    Data_00459dd0* i20;
    char c21;
    int* i22;
    int i23;
    i3 = a2;
    c21 = i3->field_15;
    i23 = (int)DAT_004f7a8c;
    if (c21 != 0) {
        o0.field_18 = 15;
        o0.field_14 = 0;
        *(char *)&o0.field_4 = 0;
        (&o0)->sub_0040a190((int)"invalid map/set<T> iterator", strlen((char *)((int)"invalid map/set<T> iterator")) + (int)"nvalid map/set<T> iterator" - (int)"nvalid map/set<T> iterator");
        (&o1)->sub_0045c3d0(&o0);
        o1.field_0 = (int)DAT_004e9ea8;
        sub_004b8d13((int)&o1, i23);
    }
    i5 = (int*)((int)i3 + 8);
    ((Class_00459f40*)((int)&a2))->sub_00459f40();
    i6 = i3;
    i4 = i3->field_0;
    if (i4->field_15 == 0) {
        i6 = i3;
        if (*(char *)(*i5 + 21) == 0) {
            i6 = a2;
            i5 = (int*)((int)i6 + 8);
        } else {
            goto L45cb06;
        }
    }
    i4 = (Data_00459dd0*)(*i5);
L45cb06:;
    if ((int)i6 == (int)i3) {
        i7 = i3->field_4;
        if (i4->field_15 == 0) {
            i4->field_4 = i7;
        }
        i8 = this->field_4;
        if ((int)i8->field_4 == (int)i3) {
            i8->field_4 = i4;
        } else {
            if ((int)i7->field_0 == (int)i3) {
                i7->field_0 = i4;
            } else {
                i7->field_8 = i4;
            }
        }
        i9 = this->field_4;
        if ((int)i9->field_0 == (int)i3) {
            if (i4->field_15 != 0) {
                i10 = i7;
            } else {
                i10 = (Data_00459dd0*)sub_00459ec0(i4);
            }
            i9->field_0 = i10;
        }
        i11 = this->field_4;
        i22 = (int*)((int)i11 + 8);
        if (*i22 == (int)i3) {
            *i22 = i4->field_15 != 0 ? (int)i7 : sub_00459ea0(i4);
        }
    } else {
        i3->field_0->field_4 = i6;
        i6->field_0 = i3->field_0;
        if ((int)i6 == (int)i3->field_8) {
            i7 = i6;
        } else {
            i7 = i6->field_4;
            if (i4->field_15 == 0) {
                i4->field_4 = i7;
            }
            i7->field_0 = i4;
            *i5 = (int)i3->field_8;
            i3->field_8->field_4 = i6;
        }
        i12 = this->field_4;
        if ((int)i12->field_4 == (int)i3) {
            i12->field_4 = i6;
        } else {
            i13 = i3->field_4;
            if ((int)i13->field_0 == (int)i3) {
                i13->field_0 = i6;
            } else {
                i13->field_8 = i6;
            }
        }
        i6->field_4 = i3->field_4;
        c14 = i6->field_14;
        i6->field_14 = i3->field_14;
        i3->field_14 = c14;
    }
    i20 = i3;
    i20 = (Data_00459dd0*)((int)i20 + 20);
    if (*(char *)&i20->field_0 == 1) {
        if ((int)i4 != (int)this->field_4->field_4) {
            for (;;) {
                if (i4->field_14 == 1) {
                    i15 = i7->field_0;
                    if ((int)i4 == (int)i15) {
                        i15 = i7->field_8;
                        if (i15->field_14 == 0) {
                            i15->field_14 = 1;
                            i7->field_14 = 0;
                            sub_00459dd0(i7);
                            i15 = i7->field_8;
                        }
                        if (i15->field_15 == 0) {
                            if (i15->field_0->field_14 != 1 || i15->field_8->field_14 != 1) {
                                if (i15->field_8->field_14 == 1) {
                                    i15->field_0->field_14 = 1;
                                    i15->field_14 = 0;
                                    sub_00459e40(i15);
                                    i15 = i7->field_8;
                                }
                                i15->field_14 = i7->field_14;
                                i7->field_14 = 1;
                                i15->field_8->field_14 = 1;
                                sub_00459dd0(i7);
                            } else {
                            L45cc9a:;
                                i15->field_14 = 0;
                                goto L45cc9e;
                            }
                        } else {
                            goto L45cc9e;
                        }
                    } else {
                        if (i15->field_14 == 0) {
                            i15->field_14 = 1;
                            i7->field_14 = 0;
                            sub_00459e40(i7);
                            i15 = i7->field_0;
                        }
                        if (i15->field_15 == 0) {
                            if (i15->field_8->field_14 == 1 && i15->field_0->field_14 == 1) {
                                goto L45cc9a;
                            }
                            if (i15->field_0->field_14 == 1) {
                                i15->field_8->field_14 = 1;
                                i15->field_14 = 0;
                                sub_00459dd0(i15);
                                i15 = i7->field_0;
                            }
                            i15->field_14 = i7->field_14;
                            i7->field_14 = 1;
                            i15->field_0->field_14 = 1;
                            sub_00459e40(i7);
                        } else {
                            goto L45cc9e;
                        }
                    }
                }
                goto L45cce4;
            L45cc9e:;
                i16 = i7->field_4;
                if ((int)i7 == (int)this->field_4->field_4) {
                    break;
                }
                i4 = i7;
                i7 = i16;
            }
            i4 = i7;
        }
    L45cce4:;
        i4->field_14 = 1;
    }
    sub_004b7b63((int)i3);
    i17 = this->field_8;
    if ((unsigned int)i17 > 0) {
        this->field_8 = i17 - 1;
    }
    a1->field_0 = a2;
    return (int)a1;
}
