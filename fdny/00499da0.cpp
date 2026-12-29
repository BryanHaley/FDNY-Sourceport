struct Class_0042d0a0;
struct Class_00499da0;
struct Class_00499da0 { int field_0; int unknown_4[18]; char field_4c; char field_4d; };

struct C_0042d2d0 {
    virtual void slot_0();
    C_0042d2d0(Class_0042d0a0*);
};

struct C_00499da0 : C_0042d2d0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_004b9323();
    virtual void slot_7();
    virtual void slot_8();
    virtual void slot_9();
    virtual void slot_10();
    virtual void slot_11();
    virtual void sub_0042bcd0();
    C_00499da0();
};

C_00499da0::C_00499da0() : C_0042d2d0(0)
{
    ((Class_00499da0*)((int)this))->field_4c = 0;
    ((Class_00499da0*)((int)this))->field_4d = 0;
}
