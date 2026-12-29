struct Class_00429c00;
struct Class_00429d20;
struct Data_00000000_1001;
struct Data_00000000_219;
struct Data_0049f000;
struct Class_00429c00 { int field_0; Data_00000000_1001* field_4; int field_8; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; int field_1c; int field_20; int unknown_24[3]; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; };
struct Class_0042b810 { int field_0; Data_00000000_219* field_4; __declspec(nothrow) void sub_0042b810(); };
struct Data_00000000_1001 { Class_00429d20* field_0; };
extern char DAT_004e4158[];
__declspec(nothrow) int sub_004a987d(int);
void sub_0043f660(...);
struct T0 {
    int w[1];
    ~T0() { ((Class_0042b810 *)this)->sub_0042b810(); }
};

struct C_0049f190 {
    T0 m0;
    C_0049f190();
};

C_0049f190::C_0049f190()
{
    int i0;
    int i1;
    int* i2;
    int* i3;
    int* i4;
    if (0) throw 0;
    ((Class_00429c00*)((int)this))->field_0 = 100;
    i0 = ((Class_00429c00*)((int)this))->field_0;
    ((Class_00429c00*)((int)this))->field_4 = (Data_00000000_1001*)sub_004a987d(400);
    i1 = 0;
    if (i0 > 0) {
        do {
            ((Data_00000000_1001*)((int)((Class_00429c00*)((int)this))->field_4 + i1 * 4))->field_0 = 0;
            i1 = i1 + 1;
        } while (i1 < ((Class_00429c00*)((int)this))->field_0);
    }
    ((Class_00429c00*)((int)this))->field_8 = (int)DAT_004e4158;
    i2 = (int*)((int)this + 48);
    *i2 = 0;
    ((Class_00429c00*)((int)this))->field_34 = 0;
    ((Class_00429c00*)((int)this))->field_38 = 0;
    ((Class_00429c00*)((int)this))->field_3c = 0;
    i3 = (int*)((int)this + 68);
    *i3 = 16;
    i4 = (int*)((int)this + 64);
    *i4 = (int)sub_0043f660;
    ((Class_00429c00*)((int)this))->field_10 = 0;
    ((Class_00429c00*)((int)this))->field_c = 0;
    ((Class_00429c00*)((int)this))->field_1c = 0;
    ((Class_00429c00*)((int)this))->field_18 = 0;
    ((Class_00429c00*)((int)this))->field_15 = 0;
    ((Class_00429c00*)((int)this))->field_14 = 0;
    ((Class_00429c00*)((int)this))->field_20 = 0;
}
