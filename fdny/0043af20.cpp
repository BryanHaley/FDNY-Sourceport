struct Class_0042c240;
struct Class_0043aef0;
struct Class_0043aef0 { Class_0042c240* field_0; char field_4; void sub_00459090(); };
void sub_004b7b63(int);

struct C_0043af20 {
    virtual void sub_0043af00();
    virtual void sub_0043f670();
    virtual void sub_0043af20();
    virtual void sub_0043f2f0();
    virtual void slot_4();
    virtual void sub_004b9323();
    virtual void sub_0043f660();
    virtual void slot_7();
    virtual void slot_8();
    virtual void sub_0043f5a0();
    virtual void slot_10();
    C_0043af20(int a1);
};

C_0043af20::C_0043af20(int a1)
{
    ((Class_0043aef0*)((int)this))->sub_00459090();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
}
