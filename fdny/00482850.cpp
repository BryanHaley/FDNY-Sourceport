struct Class_0042c240;
struct Class_0046a250;
struct Class_00482650;
struct Class_00482780;
struct Class_00485980;
struct Data_0046a250;
struct Data_0046a250_2;
struct Data_00485980;
struct Class_0046a250 { Class_0042c240* field_0; Class_0042c240* field_4; Class_0042c240* field_8; int unknown_c[1]; int field_10; Data_0046a250* field_14; Data_0046a250_2* field_18; float field_1c; float field_20; float field_24; int unknown_28[1]; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; void sub_0046a250(); void sub_0046a310(); };
struct Class_00482650 { int unknown_0[17]; int field_44; };
struct Class_00482780 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; float field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; Data_00485980* field_60; void sub_004858e0(int); void sub_00485910(int); void sub_00485d20(int); void sub_00486650(); };
struct Class_00485980 { Data_00485980* field_0; Data_00485980* field_4; int field_8; int field_c; int field_10; int sub_00485980(); };
struct Local_00482850_0 { float field_0; float field_4; float field_8; };
struct C_00485ac0 { void sub_00485ac0(int); };
extern char DAT_004e36b8[];
int sub_004a5a84(int);
void sub_004b7b63(int);
struct T0 {
    int w[26];
    __forceinline T0() {
        ((Class_00482780*)((int)this))->sub_00486650();
    }
    ~T0() {
    int i0;
        i0 = ((Class_00482650*)((int)this))->field_44;
        if (i0 != 0) {
            sub_004b7b63(i0);
        }
        ((Class_00485980*)((int)this + 72))->sub_00485980();
    }
};
struct T1 {
    int w[15];
    __forceinline T1() {
        ((Class_0046a250*)((int)this))->sub_0046a250();
    }
    ~T1() { ((Class_0046a250 *)this)->sub_0046a310(); }
};
struct T2 {
    int w[1];
    __forceinline T2() {
        ((Class_0046a250*)((int)this))->sub_0046a250();
    }
    ~T2() { ((Class_0046a250 *)this)->sub_0046a310(); }
};

struct C_00482850 {
    T0 m0;
    T1 m1;
    T2 m2;
    C_00482850();
};

C_00482850::C_00482850()
{
    Local_00482850_0 o0;
    int* i1;
    float f2;
    o0.field_0 = 0.0f;
    o0.field_4 = -5000.0f;
    o0.field_8 = 0.0f;
    ((C_00485ac0 *)((int)this))->sub_00485ac0((int)&o0);
    ((Class_00482780*)((int)this))->sub_00485910(0x3f800000);
    i1 = (int*)sub_004a5a84(4);
    if ((int)i1 != 0) {
        *i1 = (int)DAT_004e36b8;
    } else {
        i1 = 0;
    }
    ((Class_00482780*)((int)this))->sub_004858e0((int)i1);
    f2 = ((Class_00482780*)((int)this))->field_40;
    ((Class_00482780*)((int)this))->sub_00485d20((int)(240.0f / f2));
}
