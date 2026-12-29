struct Class_004011c0;
struct Class_0042c240;
struct Class_00445950;
struct Class_00444c20 { int field_0; int unknown_4[16]; char field_44; char field_45; char unknown_46; char unknown_47; float field_48; void sub_00444c20(); };
struct Class_00445950 { Class_0042c240* field_0; int field_4; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; Class_004011c0* field_28; int field_2c; int field_30; void sub_00480350(); };
struct __declspec(novtable) T0 {
    virtual void slot_0();
    ~T0() { ((Class_00444c20 *)this)->sub_00444c20(); }
};

struct C_00445960 : T0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_00444bf0();
    virtual void sub_00444c30();
    ~C_00445960();
};

C_00445960::~C_00445960()
{
    ((Class_00445950*)((int)this + 76))->sub_00480350();
}
