struct Class_00408e70;
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00409f90(Class_00408e70*, int, int); };
struct C_004b8af0 { void sub_004b8af0(int); };
extern char DAT_004ea58c[];
extern "C" void sub_004b7585(int);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(int a1) {
        ((C_004b8af0 *)((int)this))->sub_004b8af0(a1);
    }
    ~T0() {
    int i0;
        i0 = *(int *)((int)this + 8);
        *(int *)((int)this) = (int)DAT_004ea58c;
        if (i0 != 0) {
            sub_004b7585(*(int *)((int)this + 4));
        }
    }
};

struct C_0045cd20 : T0 {
    virtual void slot_0();
    C_0045cd20(int a1);
};

C_0045cd20::C_0045cd20(int a1) : T0(a1)
{
    Class_00408e70* i1;
    char* i2;
    i1 = (Class_00408e70*)((int)this + 12);
    i1->field_18 = 15;
    i1->field_14 = 0;
    i2 = (char*)((int)i1 + 4);
    *i2 = 0;
    i1->sub_00409f90((Class_00408e70*)(a1 + 12), 0, -1);
}
