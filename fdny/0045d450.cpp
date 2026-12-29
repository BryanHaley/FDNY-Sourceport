struct Class_00459dd0;
struct Class_0045a310;
struct Data_00459dd0;
struct Data_0045a310;
struct Data_0045d250_2;
struct Data_0045d450;
struct Class_00459dd0 { int unknown_0[1]; Data_00459dd0* field_4; int field_8; int sub_0045d250(Data_0045d250_2*, char, Data_00459dd0*, Data_00459dd0*); int sub_0045d450(Data_0045d450* a1, Data_00459dd0* a2); };
struct Class_0045a310 { Data_0045a310* field_0; void sub_0045a310();  };
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };
struct Data_0045a310 { Data_0045a310* field_0; Data_0045a310* field_4; Data_0045a310* field_8; int unknown_c[2]; char unknown_14; char field_15; };
struct Data_0045d250_2 { Data_00459dd0* field_0; };
struct Data_0045d450 { Data_00459dd0* field_0; char field_4; };
__declspec(noinline) void Class_0045a310::sub_0045a310()
{
    Data_0045a310* i0;
    Data_0045a310* i1;
    Data_0045a310* i4;
    i0 = this->field_0;
    if (i0->field_15 != 0) {
        this->field_0 = i0->field_8;
        return;
    }
    i1 = i0->field_0;
    if (i1->field_15 == 0) {
        while (i1->field_8->field_15 == 0) {
            i1 = i1->field_8;
        }
        this->field_0 = i1;
        return;
    }
    i4 = i0->field_4;
    if (i4->field_15 == 0) {
        do {
            if ((int)this->field_0 != (int)i4->field_0) {
                break;
            }
            this->field_0 = i4;
            i4 = i4->field_4;
        } while (i4->field_15 == 0);
        if (i4->field_15 == 0) {
            this->field_0 = i4;
        }
    }
}


int Class_00459dd0::sub_0045d450(Data_0045d450* a1, Data_00459dd0* a2)
{
    Data_00459dd0* i1;
    Data_00459dd0* i2;
    Data_00459dd0* i3;
    Data_00459dd0* i4;
    char c5;
    Data_00459dd0* i6;
    Data_00459dd0* i8;
    char c9;
    Data_0045d250_2* i10;
    char* i11;
    i1 = this->field_4;
    i2 = i1->field_4;
    i3 = a2;
    if (i2->field_15 != 0) {
        c5 = 1;
        i2 = i1;
        c9 = 1;
    } else {
        i4 = i3->field_0;
        do {
            c5 = (int)i4 < (int)i2->field_c;
            if (c5) {
                i6 = i2->field_0;
            } else {
                i6 = i2->field_8;
            }
            i2 = i6;
            c9 = c5;
        } while (i6->field_15 == 0);
    }
    a2 = i2;
    i8 = i2;
    if (c5 != 0) {
        i11 = (char*)((int)a1 + 4);
        if ((int)i2 == (int)i1->field_0) {
            *(int *)((int)i11 + -4) = (int)((Data_0045d250_2*)sub_0045d250((Data_0045d250_2*)((int)&a2), 1, i2, i3))->field_0;
            *i11 = 1;
            return (int)a1;
        }
        ((Class_0045a310*)((int)&a2))->sub_0045a310();
        i8 = a2;
    }
    if ((int)i8->field_c < (int)i3->field_0) {
        i10 = (Data_0045d250_2*)sub_0045d250((Data_0045d250_2*)((int)&a2), c9, i2, i3);
        a1->field_0 = i10->field_0;
        a1->field_4 = 1;
        return (int)a1;
    }
    a1->field_0 = i8;
    a1->field_4 = 0;
    return (int)a1;
}
