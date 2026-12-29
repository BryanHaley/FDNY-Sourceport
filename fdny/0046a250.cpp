struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d130;
struct Class_0042d280;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0046a250;
struct Data_00000000_220;
struct Data_0040baa0;
struct Data_0043d6a0_8;
struct Data_0046a250;
struct Data_0046a250_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; __declspec(nothrow) void sub_0046a1f0(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0042d130 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; __declspec(nothrow) void sub_0042d130(); __declspec(nothrow) void sub_00491bb0(); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; __declspec(nothrow) void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0046a250 { Class_0042c240* field_0; Class_0042c240* field_4; Class_0042c240* field_8; int unknown_c[1]; int field_10; Data_0046a250* field_14; Data_0046a250_2* field_18; float field_1c; float field_20; float field_24; int unknown_28[1]; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; };
struct Data_0046a250_2 { int field_0; int unknown_4[2]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(nothrow) int sub_004b7dd1(int);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[4];
    __forceinline T0() {
        ((Class_0042d130*)((int)this))->sub_00491bb0();
    }
    ~T0() { ((Class_0042d130 *)this)->sub_0042d130(); }
};
struct T1 {
    int w[1];
    __forceinline T1() {
    int i1;
        i1 = sub_004b7dd1(32);
        *(int *)((int)this) = i1;
        memset((void *)i1, 0, 32);
        ((Class_0042c240*)(*(int *)((int)this)))->field_0 = 1;
        *(int *)&((Class_0042c240*)(*(int *)((int)this)))->field_c = 1;
    }
    ~T1() { ((Class_0040baa0 *)this)->sub_0046a1f0(); }
};

struct C_0046a250 : T0 {
    virtual void slot_0();
    virtual void sub_0043f660();
    virtual void slot_2();
    virtual void sub_00474ec0();
    virtual void sub_0046ba30();
    virtual void slot_5();
    T1 m1;
    C_0046a250();
};

C_0046a250::C_0046a250()
{
    int o0[3];
    Data_0046a250_2* i2;
    Class_0042d280* i3;
    if (0) throw 0;
    i2 = (Data_0046a250_2*)sub_004b7dd1(24);
    ((Class_0046a250*)((int)this))->field_18 = i2;
    memset((void *)((int)i2), 0, 24);
    ((Class_0046a250*)((int)this))->field_18->field_0 = 1;
    ((Class_0046a250*)((int)this))->field_18->field_c = 1;
    i3 = (Class_0042d280*)((int)this + 28);
    *(int *)&i3->field_0 = 0;
    *(int *)&i3->field_4 = 0;
    *(int *)&i3->field_8 = 0;
    ((Class_0046a250*)((int)this))->field_10 = 0;
    i3->sub_0042d280((int)o0, (Class_0042c240*)0x437f0000, (Class_0042c240*)0x437f0000, (Class_0042c240*)0x437f0000);
    ((Class_0046a250*)((int)this))->field_38 = 0;
    ((Class_0046a250*)((int)this))->field_30 = 1;
    ((Class_0046a250*)((int)this))->field_34 = 4;
}
