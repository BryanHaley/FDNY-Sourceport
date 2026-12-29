struct Class_00408000;
struct Class_00408000 { int field_0; int field_4; int unknown_8[2]; int field_10; int field_14; };
extern char DAT_004e9cc8[];
extern "C" void sub_004b7585(int);
void sub_004b8a9d(int);

struct C_00408290 {
    virtual void sub_00408270();
    virtual void sub_00408100();
    virtual void sub_004080e0();
    virtual void sub_00408150();
    virtual void sub_00408130();
    virtual void sub_00408190();
    virtual void sub_00408180();
    virtual void sub_004081d0();
    virtual void sub_004081c0();
    ~C_00408290();
};

C_00408290::~C_00408290()
{
    int i0;
    i0 = ((Class_00408000*)((int)this))->field_14;
    if (i0 > 0) {
        sub_004b7585(((Class_00408000*)((int)this))->field_10);
        ((Class_00408000*)((int)this))->field_0 = (int)DAT_004e9cc8;
        return;
    }
    if (i0 < 0) {
        sub_004b8a9d(((Class_00408000*)((int)this))->field_10);
    }
    ((Class_00408000*)((int)this))->field_0 = (int)DAT_004e9cc8;
}
