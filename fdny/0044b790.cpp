struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; };
void sub_00486640(...);

struct C_0042d2d0 {
    virtual void slot_0();
    C_0042d2d0(Class_0042d350*);
};

struct C_0044b790 : C_0042d2d0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_0042d140();
    virtual void sub_0043f660();
    virtual void sub_004b9323();
    virtual void sub_00474ec0();
    virtual void slot_10();
    virtual void slot_11();
    virtual void sub_0042dea0();
    virtual void slot_13();
    virtual void slot_14();
    virtual void sub_00407ac0();
    virtual void sub_0042cf50();
    virtual void slot_17();
    C_0044b790();
};

C_0044b790::C_0044b790() : C_0042d2d0(0)
{
    int* i0;
    int* i1;
    i0 = (int*)((int)this + 68);
    *i0 = 0;
    *(int *)&((Class_0042d0a0*)((int)this))->field_48 = 0;
    *(int *)&((Class_0042d0a0*)((int)this))->field_4c = 0;
    ((Class_0042d0a0*)((int)this))->field_70 = 0;
    ((Class_0042d0a0*)((int)this))->field_74 = 0;
    ((Class_0042d0a0*)((int)this))->field_78 = 0;
    ((Class_0042d0a0*)((int)this))->field_7c = 0;
    ((Class_0042d0a0*)((int)this))->field_84 = 16;
    i1 = (int*)((int)this + 128);
    *i1 = (int)sub_00486640;
    ((Class_0042d0a0*)((int)this))->field_90 = 0;
    ((Class_0042d0a0*)((int)this))->field_94 = 0;
    ((Class_0042d0a0*)((int)this))->field_98 = 0;
    ((Class_0042d0a0*)((int)this))->field_50 = 0;
    ((Class_0042d0a0*)((int)this))->field_60 = 0;
    ((Class_0042d0a0*)((int)this))->field_64 = 0;
    ((Class_0042d0a0*)((int)this))->field_68 = 0;
    ((Class_0042d0a0*)((int)this))->field_6c = 0;
    ((Class_0042d0a0*)((int)this))->field_5c = 0;
    ((Class_0042d0a0*)((int)this))->field_58 = 0;
}
