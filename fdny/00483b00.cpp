struct Class_004228f0;
struct Class_0042d350;
struct Class_00483670;
struct Class_00483670 { Class_004228f0* field_0; int unknown_4[16]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; Class_0042d350* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; void sub_00483a20(Class_0042d350*, int); };

struct C_0042d2d0 {
    virtual void slot_0();
    C_0042d2d0(Class_0042d350*);
};

struct C_00483b00 : C_0042d2d0 {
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
    C_00483b00();
};

C_00483b00::C_00483b00() : C_0042d2d0(0)
{
    int* i0;
    int* i1;
    int* i2;
    int* i3;
    ((Class_00483670*)((int)this))->field_44 = 0;
    ((Class_00483670*)((int)this))->field_48 = 0;
    ((Class_00483670*)((int)this))->field_4c = 0;
    i0 = (int*)((int)this + 80);
    *i0 = 0;
    i1 = (int*)((int)this + 84);
    *i1 = 0;
    ((Class_00483670*)((int)this))->field_58 = 0;
    ((Class_00483670*)((int)this))->field_5c = 0;
    i3 = (int*)((int)this + 96);
    *i3 = 0;
    i2 = (int*)((int)this + 100);
    *i2 = 0;
    ((Class_00483670*)((int)this))->field_74 = 0;
    ((Class_00483670*)((int)this))->field_78 = 0;
    ((Class_00483670*)((int)this))->field_7c = 0;
    ((Class_00483670*)((int)this))->sub_00483a20(0, 1);
    ((Class_00483670*)((int)this))->field_81 = 0;
    ((Class_00483670*)((int)this))->field_80 = 0;
    ((Class_00483670*)((int)this))->field_6c = 0;
}
