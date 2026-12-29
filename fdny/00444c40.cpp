struct Class_0042d0a0;
struct Class_00444c20;
struct Class_00444c20 { int field_0; int unknown_4[16]; char field_44; char field_45; char unknown_46; char unknown_47; float field_48; };

struct C_0042d2d0 {
    virtual void slot_0();
    C_0042d2d0(Class_0042d0a0*);
};

struct C_00444c40 : C_0042d2d0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_00444bf0();
    virtual void sub_00444c30();
    virtual void sub_0043f660();
    virtual void sub_0043f670();
    C_00444c40();
};

C_00444c40::C_00444c40() : C_0042d2d0(0)
{
    ((Class_00444c20*)((int)this))->field_45 = 1;
    ((Class_00444c20*)((int)this))->field_44 = 0;
    ((Class_00444c20*)((int)this))->field_48 = 1.0f;
}
