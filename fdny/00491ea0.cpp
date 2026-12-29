struct Class_0042c240;
struct Class_0042d130;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00491be0;
struct Class_00491ea0;
struct Class_00492a60;
struct Data_00493bd0;
struct Class_0042d130 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; };
struct Class_00491be0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; Class_00492a60* field_54; Class_0042c240* field_58; int field_5c; Class_0042d350* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int field_68; int field_6c; int field_70; int field_74; float field_78; void sub_00492220(int); };
struct Class_00491ea0 { Class_0042c240* field_0; int unknown_4[20]; int field_54; int field_58; Class_00492a60* field_5c; int unknown_60[4]; int field_70; char field_74; };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; void sub_00492ca0(Class_004373f0*); };
extern char DAT_004dfc48[];
extern char DAT_004e3b54[];
struct T0 {
    int w[1];
    __forceinline T0(int a8, int a2, int a4, int a5, int a6) {
        ((Class_00491be0*)((int)this))->sub_00492220(a8);
        *(int *)((int)this + 88) = a2;
        *(int *)((int)this + 96) = a4;
        *(int *)((int)this + 100) = a5;
        *(int *)((int)this + 104) = a6;
    }
    ~T0() {
        ((Class_0042d130*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
    }
};

struct C_00491ea0 {
    T0 m0;
    C_00491ea0(Class_00492a60* a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};

C_00491ea0::C_00491ea0(Class_00492a60* a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8) : m0(a8, a2, a4, a5, a6)
{
    ((Class_00491ea0*)((int)this))->field_54 = 0;
    ((Class_00491ea0*)((int)this))->field_74 = 0;
    ((Class_00491ea0*)((int)this))->field_0 = (Class_0042c240*)DAT_004e3b54;
    ((Class_00491ea0*)((int)this))->field_5c = a1;
    *(int *)((int)this + 108) = a7;
    ((Class_00491ea0*)((int)this))->field_70 = a3;
    a1->sub_00492ca0((Class_004373f0*)((int)this));
}
