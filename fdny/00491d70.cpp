struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d130;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00491be0;
struct Class_00492a60;
struct Data_00000000_220;
struct Data_00000000_923;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00499cd0(int*, int*); };
struct Class_0042d130 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; };
struct Class_00491be0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; Class_00492a60* field_54; Class_0042c240* field_58; int field_5c; Class_0042d0a0* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int field_68; int field_6c; int field_70; int field_74; float field_78; void sub_00492220(int); };
struct Class_00492a60 { Data_00000000_923* field_0; int unknown_4[87]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[3]; int field_170; void sub_00492ca0(Class_004373f0*); };
extern char DAT_004dfc48[];
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(int a4) {
        ((Class_00491be0*)((int)this))->sub_00492220(a4);
    }
    ~T0() {
        ((Class_0042d130*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
    }
};

struct C_00491d70 : T0 {
    virtual void slot_0();
    virtual void sub_00491d00();
    virtual void sub_00491be0();
    virtual void sub_00491cf0();
    virtual void sub_00491c40();
    virtual void sub_00491c20();
    virtual void sub_00491c60();
    virtual void sub_00492080();
    virtual void sub_00491e60();
    virtual void sub_00491f30();
    virtual void sub_00474ec0();
    virtual void sub_0043f660();
    virtual void sub_00491fb0();
    virtual void sub_00491ff0();
    C_00491d70(Class_0042c240* a1, Class_00492a60* a2, Class_0042d0a0* a3, int a4);
};

C_00491d70::C_00491d70(Class_0042c240* a1, Class_00492a60* a2, Class_0042d0a0* a3, int a4) : T0(a4)
{
    int* i3;
    int* i4;
    int i5;
    Class_00492a60* i6;
    i3 = (int*)((int)this + 116);
    i4 = (int*)((int)this + 112);
    ((Class_00491be0*)((int)this))->field_58 = a1;
    ((Class_00491be0*)((int)this))->field_54 = a2;
    ((Class_00491be0*)((int)this))->field_68 = 0;
    ((Class_00491be0*)((int)this))->field_6c = 0;
    ((Class_00491be0*)((int)this))->field_78 = 2.0f;
    ((Class_00491be0*)((int)this))->field_5c = 0;
    a1->sub_00499cd0(i4, i3);
    i5 = *i4;
    *i3 = *i3 - 1;
    i6 = ((Class_00491be0*)((int)this))->field_54;
    *i4 = i5 - 1;
    i6->sub_00492ca0((Class_004373f0*)((int)this));
    ((Class_00491be0*)((int)this))->field_60 = a3;
    ((Class_00491be0*)((int)this))->field_8 = 1;
    ((Class_00491be0*)((int)this))->field_64 = 1;
}
