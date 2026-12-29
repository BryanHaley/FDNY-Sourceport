struct Class_0042c240;
struct Class_0042d130;
struct Class_0044b9b0;
struct Class_0045fe60;
struct Class_0042d130 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; void sub_00491bb0(); };
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[6]; float field_24; float field_28; float field_2c; float field_30; int unknown_34[5]; float field_48; float field_4c; float field_50; float field_54; int unknown_58[5]; float field_6c; float field_70; float field_74; float field_78; int unknown_7c[5]; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[24]; char field_100; char field_101; char unknown_102; char unknown_103; Class_0045fe60* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; int field_114; int field_118; int field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; int field_124; int field_128; int field_12c; int field_130; int field_134; int field_138; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; float field_180; void sub_0047ecd0(int); };
extern char DAT_004dfc48[];
void __stdcall sub_004b9674(int, int, int, int, int);
void sub_0043f660(...);
void sub_0044c060(...);
struct A_0044c060_0043f660 {
    int w[3];
    A_0044c060_0043f660();
    ~A_0044c060_0043f660();
};
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[39];
    __forceinline T0() {
        ((Class_0042d130*)((int)this))->sub_00491bb0();
    }
    ~T0() {
        ((Class_0042d130*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
    }
};

struct C_0047f0f0 : T0 {
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void sub_00474ec0();
    virtual void sub_0047e5a0();
    virtual void slot_5();
    A_0044c060_0043f660 m1[4];
    A_0044c060_0043f660 m2[4];
    C_0047f0f0(int a1, int a2);
};

C_0047f0f0::C_0047f0f0(int a1, int a2)
{
    int* i2;
    ((Class_0044b9b0*)((int)this))->field_114 = 0;
    ((Class_0044b9b0*)((int)this))->field_118 = 0;
    i2 = (int*)((int)this + 284);
    *i2 = 0;
    ((Class_0044b9b0*)((int)this))->field_108 = a1;
    ((Class_0044b9b0*)((int)this))->field_104 = 0;
    ((Class_0044b9b0*)((int)this))->sub_0047ecd0(a2);
}
