struct Class_0043aee0;
struct Data_00401040;
struct Class_0043aee0 { Data_00401040* field_0; char* field_4; float field_8; char* field_c; int field_10; void sub_0043aee0(); void sub_0049b690(char*, int); int sub_0049b6f0(); };
extern char DAT_004e0b88[];
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0() {
    Class_0043aee0* i0;
        i0 = (Class_0043aee0*)((int)this + 4);
        *(int *)((int)this) = (int)DAT_004e0b88;
        i0->sub_0043aee0();
    }
    ~T0() {
        ((Class_0043aee0*)((int)this + 4))->sub_0049b6f0();
    }
};

struct C_00468390 : T0 {
    virtual void slot_0();
    virtual void sub_0043f670();
    virtual void sub_004686e0();
    virtual void sub_0043f660();
    virtual void sub_00468aa0();
    C_00468390();
};

C_00468390::C_00468390()
{
    Class_0043aee0* i0;
    i0 = (Class_0043aee0*)((int)this + 4);
    i0->sub_0049b690("RCS_WindowFire", 100);
}
