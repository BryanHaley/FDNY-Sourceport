struct Class_00408e70;
struct Class_00459dd0;
struct Data_00459dd0;
struct Data_0045d250_2;
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_0040a190(int, int); };
struct Class_00459dd0 { int unknown_0[1]; Data_00459dd0* field_4; int field_8; void sub_00459dd0(Data_00459dd0*); void sub_00459e40(Data_00459dd0*); };
struct Class_0045c3d0 { int field_0; int unknown_4[3]; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[3]; int field_20; unsigned int field_24; void sub_0045c3d0(Class_00408e70*); };
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };
struct Data_0045d250_2 { Data_00459dd0* field_0; };
struct C_0045a620 { int sub_0045a620(Data_00459dd0*, Data_00459dd0*, Data_00459dd0*, Data_00459dd0*, int); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_004e9e9c[];
extern char DAT_004f7b28[];
extern "C" __declspec(noreturn) void sub_004b8d13(int, int);
// State 0: its end is not found.

struct C_0045d250;
struct R_0045d250 { int w; __forceinline R_0045d250(C_0045d250 *self, int a2, Data_00459dd0* a3, Data_00459dd0* a4); ~R_0045d250(); };
struct C_0045d250 { R_0045d250 sub_0045d250(int a2, Data_00459dd0* a3, Data_00459dd0* a4); };

R_0045d250::R_0045d250(C_0045d250 *self, int a2, Data_00459dd0* a3, Data_00459dd0* a4)
{
    Class_00408e70 o0;
    Class_0045c3d0 o1;
    Data_00459dd0* i3;
    Data_00459dd0* i5;
    Data_00459dd0* i6;
    Data_00459dd0* i8;
    Data_00459dd0* i9;
    int* i10;
    Data_00459dd0* i11;
    Data_00459dd0* i12;
    Data_00459dd0* i13;
    Data_00459dd0* i14;
    Data_00459dd0* i15;
    if (*(unsigned int *)&((Class_00459dd0*)((int)self))->field_8 >= 0x1ffffffe) {
        o0.field_18 = 15;
        o0.field_14 = 0;
        *(char *)&o0.field_4 = 0;
        (&o0)->sub_0040a190((int)"map/set<T> too long", strlen((char *)((int)"map/set<T> too long")) + (int)"ap/set<T> too long" - (int)"ap/set<T> too long");
        (&o1)->sub_0045c3d0(&o0);
        o1.field_0 = (int)DAT_004e9e9c;
        sub_004b8d13((int)&o1, (int)DAT_004f7b28);
    }
    i3 = ((Class_00459dd0*)((int)self))->field_4;
    i5 = (Data_00459dd0*)((C_0045a620 *)((int)self))->sub_0045a620(i3, a3, i3, a4, 0);
    i6 = ((Class_00459dd0*)((int)self))->field_4;
    ((Class_00459dd0*)((int)self))->field_8 = ((Class_00459dd0*)((int)self))->field_8 + 1;
    if ((int)a3 == (int)i6) {
        i6->field_4 = i5;
        ((Class_00459dd0*)((int)self))->field_4->field_0 = i5;
        ((Class_00459dd0*)((int)self))->field_4->field_8 = i5;
    } else {
        if ((char)a2 != 0) {
            a3->field_0 = i5;
            i8 = ((Class_00459dd0*)((int)self))->field_4;
            if ((int)a3 == (int)i8->field_0) {
                i8->field_0 = i5;
            }
        } else {
            a3->field_8 = i5;
            i9 = ((Class_00459dd0*)((int)self))->field_4;
            if ((int)a3 == (int)i9->field_8) {
                i9->field_8 = i5;
            }
        }
    }
    i10 = (int*)((int)i5 + 4);
    if (i5->field_4->field_14 == 0) {
        i15 = i5;
        do {
            i11 = (Data_00459dd0*)(*i10);
            i12 = i11->field_4;
            i13 = i12->field_0;
            if ((int)i11 == (int)i13) {
                i14 = i12->field_8;
                if (i14->field_14 == 0) {
                    i11->field_14 = 1;
                    i14->field_14 = 1;
                    *(char *)(*(int *)(*i10 + 4) + 20) = 0;
                    i15 = (Data_00459dd0*)(*(int *)(*i10 + 4));
                } else {
                    if ((int)i15 == (int)i11->field_8) {
                        ((Class_00459dd0*)((int)self))->sub_00459dd0(i11);
                        i15 = i11;
                    }
                    i15->field_4->field_14 = 1;
                    i15->field_4->field_4->field_14 = 0;
                    ((Class_00459dd0*)((int)self))->sub_00459e40(i15->field_4->field_4);
                }
            } else {
                if (i13->field_14 == 0) {
                    i11->field_14 = 1;
                    i13->field_14 = 1;
                    *(char *)(*(int *)(*i10 + 4) + 20) = 0;
                    i15 = (Data_00459dd0*)(*(int *)(*i10 + 4));
                } else {
                    if ((int)i15 == (int)i11->field_0) {
                        ((Class_00459dd0*)((int)self))->sub_00459e40(i11);
                        i15 = i11;
                    }
                    i15->field_4->field_14 = 1;
                    i15->field_4->field_4->field_14 = 0;
                    ((Class_00459dd0*)((int)self))->sub_00459dd0(i15->field_4->field_4);
                }
            }
            i10 = (int*)((int)i15 + 4);
        } while (i15->field_4->field_14 == 0);
    }
    ((Class_00459dd0*)((int)self))->field_4->field_4->field_14 = 1;
    ((Data_0045d250_2*)((int)this))->field_0 = i5;
    return;
}

R_0045d250 C_0045d250::sub_0045d250(int a2, Data_00459dd0* a3, Data_00459dd0* a4)
{
    return R_0045d250(this, a2, a3, a4);
}
