struct Class_0049bbe0;
struct Class_0049bbe0 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char unknown_12; char unknown_13; int field_14; int field_18; int field_1c; int unknown_20[3]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; char field_54; char field_55; char unknown_56; char unknown_57; int field_58; int field_5c; int field_60; int unknown_64[3]; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; };
struct C_0042b400 { void sub_0042b400(); };
extern char DAT_004e4110[];
extern char DAT_004e4158[];
void sub_0043f660(...);
struct T0 {
    int w[1];
    ~T0() { ((C_0042b400 *)this)->sub_0042b400(); }
};

struct C_0049bbe0 {
    T0 m0;
    C_0049bbe0();
};

C_0049bbe0::C_0049bbe0()
{
    int* i0;
    int* i1;
    int* i2;
    int* i3;
    int* i4;
    if (0) throw 0;
    ((Class_0049bbe0*)((int)this))->field_40 = 16;
    i0 = (int*)((int)this + 44);
    { extern char vt_004e4158[]; *(int volatile *)((int)this + 4) = (int)vt_004e4158; }
    *i0 = 0;
    ((Class_0049bbe0*)((int)this))->field_30 = 0;
    i2 = (int*)((int)this + 56);
    ((Class_0049bbe0*)((int)this))->field_34 = 0;
    *i2 = 0;
    ((Class_0049bbe0*)((int)this))->field_c = 0;
    ((Class_0049bbe0*)((int)this))->field_8 = 0;
    ((Class_0049bbe0*)((int)this))->field_18 = 0;
    ((Class_0049bbe0*)((int)this))->field_14 = 0;
    ((Class_0049bbe0*)((int)this))->field_11 = 0;
    ((Class_0049bbe0*)((int)this))->field_10 = 0;
    ((Class_0049bbe0*)((int)this))->field_1c = 0;
    ((Class_0049bbe0*)((int)this))->field_4 = (int)DAT_004e4158;
    i3 = (int*)((int)this + 60);
    *i3 = (int)sub_0043f660;
    i4 = (int*)((int)this + 72);
    *i4 = (int)DAT_004e4158;
    ((Class_0049bbe0*)((int)this))->field_70 = 0;
    ((Class_0049bbe0*)((int)this))->field_0 = (int)DAT_004e4110;
    ((Class_0049bbe0*)((int)this))->field_74 = 0;
    ((Class_0049bbe0*)((int)this))->field_78 = 0;
    ((Class_0049bbe0*)((int)this))->field_7c = 0;
    ((Class_0049bbe0*)((int)this))->field_84 = 16;
    ((Class_0049bbe0*)((int)this))->field_80 = (int)sub_0043f660;
    i1 = (int*)((int)this + 80);
    *i1 = 0;
    ((Class_0049bbe0*)((int)this))->field_4c = 0;
    ((Class_0049bbe0*)((int)this))->field_5c = 0;
    ((Class_0049bbe0*)((int)this))->field_58 = 0;
    ((Class_0049bbe0*)((int)this))->field_55 = 0;
    ((Class_0049bbe0*)((int)this))->field_54 = 0;
    ((Class_0049bbe0*)((int)this))->field_60 = 0;
    ((Class_0049bbe0*)((int)this))->field_44 = 4;
}
