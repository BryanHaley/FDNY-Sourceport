struct Class_004011c0;
struct Class_0042c240;
struct Class_00445950;
struct Class_004463f0;
struct Class_00458dc0;
struct Class_00445950 { Class_0042c240* field_0; int field_4; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; Class_004011c0* field_28; int field_2c; int field_30; int sub_00480350(); };
struct Class_00458dc0 { Class_004463f0* field_0; int field_4; int unknown_8[1]; char field_c; char unknown_d; char unknown_e; char unknown_f; int unknown_10[1]; int field_14; int unknown_18[4]; Class_004011c0* field_28; int field_2c; int field_30; unsigned int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; float field_70; int field_74; int unknown_78[3]; Class_0042c240* field_84; int unknown_88[16]; char field_c8; };
extern char DAT_004dfc30[];

struct C_00458dc0 {
    virtual void sub_00458f50();
    virtual void sub_00458de0();
    virtual void sub_0043f660();
    virtual void sub_00474ec0();
    virtual void slot_4();
    virtual void slot_5();
    ~C_00458dc0();
};

C_00458dc0::~C_00458dc0()
{
    ((Class_00458dc0*)((int)this))->field_84 = (Class_0042c240*)DAT_004dfc30;
    ((Class_00445950*)((int)this))->sub_00480350();
}
