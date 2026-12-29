struct Class_004079c0;
struct Class_00408000;
struct Class_004079c0 { int field_0; int field_4; };
struct Class_00408000 { int field_0; int field_4; int unknown_8[2]; int field_10; int field_14; };
struct C_004a6069 { void sub_004a6069(); };
struct C_004a61e9 { void sub_004a61e9(int); };
struct S16 { int w[4]; };
extern char DAT_004dd990[];
extern char DAT_004e9cc8[];
extern "C" int sub_004a5bb1(int);
extern "C" void sub_004b7585(int);
void sub_004b8a9d(int);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(int a3) {
        *(int *)((int)this + 4) = a3;
    }
    ~T0() {
        ((Class_004079c0*)((int)this))->field_0 = (int)DAT_004e9cc8;
    }
};

struct C_00408000 : T0 {
    virtual void slot_0();
    virtual void sub_00408100();
    virtual void sub_004080e0();
    virtual void sub_00408150();
    virtual void sub_00408130();
    virtual void sub_00408190();
    virtual void sub_00408180();
    virtual void sub_004081d0();
    virtual void sub_004081c0();
    C_00408000(int a1, int a2, int a3);
};

C_00408000::C_00408000(int a1, int a2, int a3) : T0(a3)
{
    int o0[4];
    int o1[29];
    int i3;
    int i6;
    ((C_004a61e9 *)((int)o1))->sub_004a61e9((int)DAT_004dd990);
    i3 = sub_004a5bb1((int)o0);
    *(S16 *)((int)this + 8) = *(S16 *)i3;
    ((C_004a6069 *)((int)o1))->sub_004a6069();
    if (a1 != 0) {
        i6 = ((Class_00408000*)((int)this))->field_14;
        if (i6 > 0) {
            sub_004b7585(((Class_00408000*)((int)this))->field_10);
        L4080a3:;
        } else {
            if (i6 < 0) {
                sub_004b8a9d(((Class_00408000*)((int)this))->field_10);
                goto L4080a3;
            }
        }
        ((Class_00408000*)((int)this))->field_10 = a1;
        ((Class_00408000*)((int)this))->field_14 = -((char)a2 != 0);
    }
}
