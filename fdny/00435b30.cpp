struct Class_0042c240;
struct Class_004357d0;
struct Class_00435810;
struct Class_00435840;
struct Class_004463f0;
struct Class_0044b9b0;
struct Data_00000000_325;
struct Data_00435510;
struct Data_0047dce0;
struct Class_004357d0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; void sub_00435990(int, int); };
struct Class_00435810 { int field_0; int unknown_4[72]; Class_004463f0* field_124; int unknown_128[1]; float field_12c; void sub_00435a10(int, int, Data_00435510*, int, int, int, int, int, int); };
struct Class_00435840 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; int field_14; Data_00000000_325* field_18; int unknown_1c[142]; char unknown_254; char field_255; char unknown_256; char unknown_257; int unknown_258[69]; Class_004463f0* field_36c; int unknown_370[1]; float field_374; char unknown_378; char field_379; char unknown_37a; char unknown_37b; int unknown_37c[4]; float field_38c; float field_390; };
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; float field_180; int unknown_184[41]; float field_228; float field_22c; void sub_0047dc90(int); void sub_0047ddc0(); int sub_0047de60(); void sub_0047ea10(int, int, int, int, Data_0047dce0*); void sub_0047ee10(int, int); };
struct Data_00000000_325 { int unknown_0[10]; int field_28; };
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[80];
    __forceinline T0(int a9, int a7, int a6, int a8, int a5, int a4, Data_00435510* a3, int a2, int a1) {
        ((Class_00435810*)((int)this))->sub_00435a10(a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    ~T0() {
        ((Class_0044b9b0*)((int)this + 32))->sub_0047de60();
    }
};
struct T1 {
    int w[73];
    __forceinline T1() {
    Class_0044b9b0* i9;
        i9 = (Class_0044b9b0*)((int)this);
        i9->sub_0047ddc0();
    }
    ~T1() { ((Class_0044b9b0 *)this)->sub_0047de60(); }
};
struct T2 {
    int w[1];
    __forceinline T2() {
    Class_0044b9b0* i10;
        i10 = (Class_0044b9b0*)((int)this);
        i10->sub_0047ddc0();
    }
    ~T2() { ((Class_0044b9b0 *)this)->sub_0047de60(); }
};

struct C_00435b30 : T0 {
    virtual void slot_0();
    virtual void sub_00435820();
    virtual void sub_0043f670();
    virtual void slot_3();
    virtual void sub_00435780();
    virtual void sub_004358d0();
    virtual void sub_00435920();
    virtual void slot_7();
    T1 m1;
    T2 m2;
    C_00435b30(int a1, int a2, Data_00435510* a3, int a4, int a5, int a6, int a7, int a8, int a9);
};

C_00435b30::C_00435b30(int a1, int a2, Data_00435510* a3, int a4, int a5, int a6, int a7, int a8, int a9) : T0(a9, a7, a6, a8, a5, a4, a3, a2, a1)
{
    Class_0044b9b0* i9;
    Class_0044b9b0* i10;
    int i11;
    int i12;
    int i13;
    i9 = (Class_0044b9b0*)((int)this + 324);
    i10 = (Class_0044b9b0*)((int)this + 616);
    i9->sub_0047ee10(((Class_00435840*)((int)this))->field_18->field_28 + 396, 0);
    i10->sub_0047ee10(((Class_00435840*)((int)this))->field_18->field_28 + 424, 0);
    ((Class_00435840*)((int)this))->field_374 = 100.0f;
    ((Class_00435840*)((int)this))->field_255 = 1;
    ((Class_00435840*)((int)this))->field_379 = 1;
    ((Class_00435840*)((int)this))->field_390 = 0.0f;
    ((Class_004357d0*)((int)this))->sub_00435990(0, 100);
    i9->sub_0047dc90(0);
    i11 = ((Class_00435840*)((int)this))->field_10;
    i12 = ((Class_00435840*)((int)this))->field_8;
    i13 = (((Class_00435840*)((int)this))->field_14 - i11) / 2 + i11;
    i9->sub_0047ea10(i12, i13 - 128, ((Class_00435840*)((int)this))->field_c, i13, 0);
}
