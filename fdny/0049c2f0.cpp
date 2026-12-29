struct Class_0049c0c0;
struct Class_0049c1b0;
struct Class_0049c610;
struct Data_00429c00;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_0049c290(); };
struct Class_0049c1b0 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char unknown_12; char unknown_13; Data_00429c00* field_14; Data_00429c00* field_18; int field_1c; int unknown_20[3]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; };
struct Class_0049c610 { int field_0; int field_4; int field_8; void sub_0049c610(); };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
extern char DAT_004e4134[];
extern char DAT_004e4158[];
int sub_004a5a84(int);
void sub_0043f660(...);
// State 1: memory given back when a constructor fails.
struct N0 {
    int w[6];
    __forceinline N0() {
        *(int *)((int)this + 20) = 16;
        *(int *)((int)this + 16) = (int)sub_0043f660;
        *(int *)((int)this) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 12) = 0;
    }
    ~N0();
};
struct T0 {
    virtual void slot_0();
    int w[9];
    N0 n;
    __forceinline T0() {
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 20) = 0;
        *(int *)((int)this + 16) = 0;
        *(char *)((int)this + 13) = 0;
        *(char *)((int)this + 12) = 0;
        *(int *)((int)this + 24) = 0;
    }
    ~T0() { ((Class_00429d20 *)this)->sub_0049c290(); }
};

struct C_0049c2f0 {
    virtual void sub_0049c1b0();
    virtual void sub_0049c0e0();
    T0 m0;
    C_0049c2f0();
};

C_0049c2f0::C_0049c2f0()
{
    Class_0049c610* i0;
    Data_00429c00* i1;
    Data_00429c00* i2;
    int* i3;
    ((Class_0049c1b0*)((int)this))->field_4 = (int)DAT_004e4158;
    i0 = (Class_0049c610*)sub_004a5a84(12);
    if ((int)i0 != 0) {
        i0->sub_0049c610();
        i0->field_0 = (int)DAT_004e4134;
    } else {
        i0 = 0;
    }
    i3 = (int*)((int)this + 28);
    if ((int)i0 != 0) {
        *i3 = *i3 + 1;
        i1 = (Data_00429c00*)sub_004a5a84(12);
        i1->field_4 = 0;
        i1->field_0 = (Class_0049c0c0*)i0;
        i1->field_8 = 1;
        i2 = ((Class_0049c1b0*)((int)this))->field_18;
        if ((int)i2 == 0) {
            ((Class_0049c1b0*)((int)this))->field_14 = i1;
        } else {
            i2->field_4 = i1;
        }
        ((Class_0049c1b0*)((int)this))->field_18 = i1;
    }
}
