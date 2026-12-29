struct Class_00429d20;
struct Class_0049bd20;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int sub_0042afc0(); };
struct Class_0049bd20 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char unknown_12; char unknown_13; Data_00429c00_2* field_14; int field_18; int field_1c; int unknown_20[3]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; };
extern char DAT_004e4118[];
extern char DAT_004e4158[];
void __stdcall sub_004b9674(int, int, int, int, int);
void sub_0042b400(...);
void sub_0043f660(...);
void sub_0049bb90(...);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0() {
        *(int *)((int)this + 4) = (int)DAT_004e4158;
        *(int *)((int)this + 64) = 16;
        *(int *)((int)this + 60) = (int)sub_0043f660;
        *(int *)((int)this + 44) = 0;
        *(int *)((int)this + 48) = 0;
        *(int *)((int)this + 52) = 0;
        *(int *)((int)this + 56) = 0;
        *(int *)((int)this + 12) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 24) = 0;
        *(int *)((int)this + 20) = 0;
        *(char *)((int)this + 17) = 0;
        *(char *)((int)this + 16) = 0;
        *(int *)((int)this + 28) = 0;
    }
    ~T0() {
        if ((int)this != 0) {
            ((Class_00429d20*)((int)this + 4))->sub_0042afc0();
            return;
        }
        ((Class_00429d20*)0)->sub_0042afc0();
    }
};

struct C_0049bf10 : T0 {
    virtual void slot_0();
    virtual void sub_0043f670();
    virtual void sub_0049c0e0();
    virtual void sub_0049bfb0();
    virtual void sub_0049c630();
    C_0049bf10();
};

C_0049bf10::C_0049bf10()
{
    ((Class_0049bd20*)((int)this))->field_4 = (int)DAT_004e4118;
    sub_004b9674((int)this + 72, 72, 9, (int)sub_0049bb90, (int)sub_0042b400);
    ((Class_0049bd20*)((int)this))->field_44 = 32;
}
