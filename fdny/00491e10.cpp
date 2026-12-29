struct Class_0042c240;
struct Class_0042d0a0;
struct Class_00491be0;
struct Class_00492a60;
struct Class_00491be0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; Class_00492a60* field_54; Class_0042c240* field_58; int field_5c; Class_0042d0a0* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int field_68; int field_6c; int field_70; int field_74; float field_78; };
extern char DAT_004dfc48[];
extern "C" __declspec(dllimport) void __fastcall geCamera_Destroy(int);

struct C_00491e10 {
    virtual void sub_00491e40();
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
    ~C_00491e10();
};

C_00491e10::~C_00491e10()
{
    int i0;
    i0 = ((Class_00491be0*)((int)this))->field_5c;
    if (i0 != 0) {
        geCamera_Destroy((int)this + 92);
    }
    ((Class_00491be0*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
}
