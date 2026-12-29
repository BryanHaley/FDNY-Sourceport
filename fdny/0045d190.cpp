struct Data_00459dd0;
struct Data_0045ca50;
struct Data_0045d190;
struct Local_0045d190_4;
struct Local_0045d190_6;
struct Class_00459dd0 { int unknown_0[1]; Data_00459dd0* field_4; int field_8; void sub_0045ca50(Data_0045ca50*, Data_00459dd0*); int sub_0045d190(Data_0045d190* a1, Data_00459dd0* a2, int a3); };
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };
struct Data_0045d190 { Data_00459dd0* field_0; };
struct Local_0045d190_4 { int unknown_0[1]; int field_4; };
struct Local_0045d190_6 { int unknown_0[2]; int field_8; };
struct C_0045a680 { void sub_0045a680(Data_00459dd0*); };

int Class_00459dd0::sub_0045d190(Data_0045d190* a1, Data_00459dd0* a2, int a3)
{
    Data_00459dd0* i2;
    Data_00459dd0* i3;
    Local_0045d190_4* i4;
    int* i5;
    Local_0045d190_6* i6;
    Data_00459dd0* i8;
    Data_00459dd0* i9;
    Data_00459dd0* i10;
    Data_00459dd0* i11;
    Data_00459dd0* i12;
    bool c13;
    int* i14;
    i2 = a2;
    i3 = this->field_4;
    c13 = (int)i2 == (int)i3->field_0 && a3 == (int)i3;
    i14 = (int*)((int)this + 4);
    if (c13) {
        ((C_0045a680 *)((int)this))->sub_0045a680(i3->field_4);
        i4 = (Local_0045d190_4*)(*i14);
        i4->field_4 = (int)i4;
        i5 = (int*)(*i14);
        *(float *)&this->field_8 = 0.0f;
        *i5 = (int)i5;
        i6 = (Local_0045d190_6*)(*i14);
        i6->field_8 = (int)i6;
        a1->field_0 = (Data_00459dd0*)(*(int *)(*i14));
        return (int)a1;
    }
    if ((int)i2 != a3) {
        do {
            i8 = i2;
            if (i2->field_15 == 0) {
                i8 = i2->field_8;
                if (i8->field_15 == 0) {
                    i9 = i8->field_0;
                    if (i9->field_15 == 0) {
                        for (;;) {
                            i10 = i9->field_0;
                            if (0 != i10->field_15) {
                                break;
                            }
                            i9 = i10;
                        }
                        i8 = i9;
                    }
                } else {
                    i8 = i2->field_4;
                    i11 = i2;
                    if (i8->field_15 == 0) {
                        do {
                            if ((int)i11 != (int)i8->field_8) {
                                break;
                            }
                            i12 = i8->field_4;
                            i11 = i8;
                            i8 = i12;
                            i8 = i12;
                        } while (i12->field_15 == 0);
                    }
                }
            }
            sub_0045ca50((Data_0045ca50*)((int)&a2), i2);
            i2 = i8;
            i2 = i8;
        } while ((int)i8 != a3);
    }
    a1->field_0 = i2;
    return (int)a1;
}
