struct Class_004079c0;
struct Class_004088b0;
struct Class_004079c0 { int field_0; int field_4; };
struct Class_004088b0 { int field_0; int field_4; int field_8; int field_c; };
struct C_004a6069 { void sub_004a6069(); };
struct C_004a61e9 { void sub_004a61e9(int); };
extern char DAT_004dd990[];
extern char DAT_004e9cc8[];
extern "C" __int64 sub_004a5c8d();
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(int a1) {
        *(int *)((int)this + 4) = a1;
    }
    ~T0() {
        ((Class_004079c0*)((int)this))->field_0 = (int)DAT_004e9cc8;
    }
};

struct C_004088b0 : T0 {
    virtual void slot_0();
    virtual void sub_00407ab0();
    virtual void sub_00407ac0();
    virtual void slot_3();
    virtual void sub_00408930();
    virtual void slot_5();
    virtual void sub_00408950();
    virtual void sub_00408960();
    C_004088b0(int a1);
};

C_004088b0::C_004088b0(int a1) : T0(a1)
{
    int o0[29];
    int i2;
    ((C_004a61e9 *)((int)o0))->sub_004a61e9((int)DAT_004dd990);
    i2 = sub_004a5c8d();
    ((Class_004088b0*)((int)this))->field_8 = sub_004a5c8d();
    ((Class_004088b0*)((int)this))->field_c = i2;
    ((C_004a6069 *)((int)o0))->sub_004a6069();
}
