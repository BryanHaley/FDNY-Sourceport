struct Class_0049c010;
struct Local_0049c010_2;
struct Class_0049c010 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char unknown_12; char unknown_13; int field_14; int field_18; int field_1c; int unknown_20[3]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; char field_54; char field_55; char unknown_56; char unknown_57; int field_58; int field_5c; int field_60; int unknown_64[3]; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; };
struct Local_0049c010_2 { int field_0; int unknown_4[9]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char unknown_3a; char unknown_3b; int field_3c; int field_40; int field_44; int unknown_48[4]; int field_58; int field_5c; int field_60; int unknown_64[1]; int field_68; };
struct C_0042b400 { __declspec(nothrow) void sub_0042b400(); };
extern char DAT_004e4110[];
extern char DAT_004e4158[];
void sub_0043f660(...);
void of_sub_0043f660_1(...);
struct T0 {
    int w[11];
    __forceinline T0() {
        { extern char vt_004e4158[]; *(int volatile *)((int)this + 4) = (int)vt_004e4158; }
    }
    ~T0() { ((C_0042b400 *)this)->sub_0042b400(); }
};
struct T1 {
    int w[1];
    __forceinline T1() {
        *(int *)((int)this + 16) = (int)sub_0043f660;
        *(int *)((int)this) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 12) = 0;
    }
};

struct C_0049c010 {
    T0 m0;
    T1 m1;
    C_0049c010();
};

C_0049c010::C_0049c010()
{
    int* i0;
    int* i1;
    Local_0049c010_2* i2;
    int i3;
    int* i4;
    int* i5;
    if (0) throw 0;
    ((Class_0049c010*)((int)this))->field_40 = 16;
    i0 = (int*)((int)this + 12);
    *i0 = 0;
    ((Class_0049c010*)((int)this))->field_8 = 0;
    ((Class_0049c010*)((int)this))->field_18 = 0;
    ((Class_0049c010*)((int)this))->field_14 = 0;
    ((Class_0049c010*)((int)this))->field_11 = 0;
    ((Class_0049c010*)((int)this))->field_10 = 0;
    i2 = (Local_0049c010_2*)((int)this + 28);
    i2->field_0 = 0;
    *(int *)((int)i2 + -28) = (int)DAT_004e4110;
    i1 = (int*)((int)this + 4);
    i3 = (int)DAT_004e4158;
    *i1 = i3;
    i2->field_2c = (int)DAT_004e4158;
    i5 = (int*)((int)i2 + 84);
    *i5 = 0;
    i2->field_58 = 0;
    i2->field_5c = 0;
    i2->field_60 = 0;
    i2->field_68 = 16;
    i4 = (int*)((int)i2 + 100);
    *i4 = (int)of_sub_0043f660_1;
    i2->field_34 = 0;
    i2->field_30 = 0;
    i2->field_40 = 0;
    i2->field_3c = 0;
    i2->field_39 = 0;
    i2->field_38 = 0;
    i2->field_44 = 0;
    i2->field_28 = 16;
}
