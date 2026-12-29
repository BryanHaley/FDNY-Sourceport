struct Class_004804f0;
struct Class_004804f0 { int field_0; int unknown_4[12]; int field_34; int field_38; int field_3c; int unknown_40[2]; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int unknown_60[4]; int field_70; int unknown_74[1]; int field_78; int field_7c; int field_80; };

struct C_00480260 {
    virtual void slot_0();
    C_00480260();
};

struct C_004804f0 : C_00480260 {
    virtual void slot_0();
    virtual void sub_0047fea0();
    virtual void sub_0043f660();
    virtual void sub_00474ec0();
    virtual void slot_4();
    virtual void slot_5();
    C_004804f0();
};

C_004804f0::C_004804f0() : C_00480260()
{
    int* i0;
    i0 = (int*)((int)this + 72);
    *i0 = 0;
    ((Class_004804f0*)((int)this))->field_4c = 0;
    ((Class_004804f0*)((int)this))->field_50 = 0;
    ((Class_004804f0*)((int)this))->field_54 = 0;
    ((Class_004804f0*)((int)this))->field_58 = 0;
    ((Class_004804f0*)((int)this))->field_5c = 0;
    ((Class_004804f0*)((int)this))->field_78 = 0;
    ((Class_004804f0*)((int)this))->field_7c = 0;
    ((Class_004804f0*)((int)this))->field_80 = 0;
    ((Class_004804f0*)((int)this))->field_34 = 0;
    ((Class_004804f0*)((int)this))->field_3c = 1;
    ((Class_004804f0*)((int)this))->field_38 = 1;
    ((Class_004804f0*)((int)this))->field_70 = 0x3f800000;
}
