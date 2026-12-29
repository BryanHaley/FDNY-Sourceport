struct Class_00429d20;
struct Class_0049c610;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_0042b020(); };
struct Class_0049c610 { int field_0; int field_4; int field_8; void sub_0049c610(); };
extern char DAT_004df8f8[];
extern char DAT_004e4158[];
void sub_0043f660(...);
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
    ~T0() { ((Class_00429d20 *)this)->sub_0042b020(); }
};

struct C_0042b350 {
    T0 m0;
    C_0042b350();
};

C_0042b350::C_0042b350()
{
    Class_0049c610* i0;
    i0 = (Class_0049c610*)((int)this + 64);
    i0->sub_0049c610();
    i0->field_0 = (int)DAT_004df8f8;
    ((Class_00429d20*)((int)this))->field_0 = (int)DAT_004e4158;
}
