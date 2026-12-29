struct Class_0049b810;
struct Data_00429c00;
struct Data_0049b810_2;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_0049b980(); };
struct Class_0049b810 { int field_0; int unknown_4[1024]; int field_1004; int unknown_1008[3]; Data_0049b810_2* field_1014; int unknown_1018[1]; int field_101c; int unknown_1020[3]; int field_102c; int field_1030; int field_1034; int field_1038; int field_103c; int field_1040; };
extern char DAT_004e4158[];
void sub_0043f660(...);
struct V0 { virtual void s0(); virtual void call(int, int); };
struct T0 {
    int w[1];
    __forceinline T0() {
    int i0;
        *(int *)((int)this) = (int)DAT_004e4158;
        *(int *)((int)this + 60) = 16;
        *(int *)((int)this + 56) = (int)sub_0043f660;
        *(int *)((int)this + 40) = 0;
        *(int *)((int)this + 44) = 0;
        *(int *)((int)this + 48) = 0;
        *(int *)((int)this + 52) = 0;
        { int t24 = (int)this; i0 = t24; }
        *(int *)(i0 + 8) = 0;
        *(int *)(i0 + 4) = 0;
        *(int *)(i0 + 20) = 0;
        *(int *)(i0 + 16) = 0;
        *(char *)(i0 + 13) = 0;
        *(char *)(i0 + 12) = 0;
        *(int *)(i0 + 24) = 0;
    }
    ~T0() { ((Class_00429d20 *)this)->sub_0049b980(); }
};

struct C_0049b9e0 {
    int x0[1025];
    T0 m0;
    C_0049b9e0();
};

C_0049b9e0::C_0049b9e0()
{
    int i0;
    int* i1;
    int i2;
    i0 = (int)this + 4100;
    ((Class_0049b810*)((int)this))->field_0 = 1;
    i2 = 0;
    i1 = (int*)((int)this + 2052);
    do {
        *(int *)((int)i1 - 2048) = 0;
        *i1 = i2 + 100;
        ((V0 *)i0)->call((int)i1, 1);
        i2 = i2 + 1;
        i1 = (int*)((int)i1 + 4);
    } while (i2 < 512);
}
