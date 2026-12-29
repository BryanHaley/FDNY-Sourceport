struct Class_0042bc30;
struct Class_00499da0;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_0049a400(); };
struct Class_0042bc30 { int field_0; int unknown_4[21]; int field_58; int unknown_5c[2]; int field_64; char field_68; char unknown_69; char unknown_6a; char unknown_6b; int field_6c; int field_70; int field_74; char field_78; char field_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int unknown_88[3]; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; void sub_00499d50(int); };
struct Class_00499da0 { int field_0; int unknown_4[18]; char field_4c; char field_4d; void sub_00499da0(); };
extern char DAT_004e3ef0[];
extern char DAT_004e4158[];
void sub_0043f660(...);
struct T0 {
    int w[1];
    __forceinline T0() {
        ((Class_00499da0*)((int)this - 108))->sub_00499da0();
        *(int *)((int)this - 108) = (int)DAT_004e3ef0;
        *(int *)((int)this) = (int)DAT_004e4158;
        *(int *)((int)this + 60) = 16;
        *(int *)((int)this + 56) = (int)sub_0043f660;
        *(int *)((int)this + 40) = 0;
        *(int *)((int)this + 44) = 0;
        *(int *)((int)this + 48) = 0;
        *(int *)((int)this + 52) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 20) = 0;
        *(int *)((int)this + 16) = 0;
        *(char *)((int)this + 13) = 0;
        *(char *)((int)this + 12) = 0;
        *(int *)((int)this + 24) = 0;
    }
    ~T0() { ((Class_00429d20 *)this)->sub_0049a400(); }
};

struct C_0049a460 {
    int x0[27];
    T0 m0;
    C_0049a460(int a1);
};

C_0049a460::C_0049a460(int a1)
{
    ((Class_0042bc30*)((int)this))->field_64 = a1;
    ((Class_0042bc30*)((int)this))->field_68 = 0;
    ((Class_0042bc30*)((int)this))->sub_00499d50(-1);
    ((Class_0042bc30*)((int)this))->field_ac = 0;
}
