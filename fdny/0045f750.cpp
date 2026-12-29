struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_00000000_425;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_004985b0(); };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_425* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043f0b0(); };
struct __declspec(novtable) T0 {
    virtual void slot_0();
    ~T0() { ((Class_0043f0b0 *)this)->sub_0043f0b0(); }
};

struct C_0045f750 : T0 {
    virtual void slot_0();
    virtual void sub_0043c3c0();
    virtual void sub_004b9323();
    virtual void slot_3();
    virtual void slot_4();
    virtual void sub_0043f660();
    virtual void slot_6();
    virtual void slot_7();
    virtual void slot_8();
    ~C_0045f750();
};

C_0045f750::~C_0045f750()
{
    ((Class_0042d0a0*)((int)this + 88))->sub_004985b0();
}
