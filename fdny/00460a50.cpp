struct Class_0042c240;
struct Class_0045f660;
struct Class_0045f750;
struct Class_00460a50;
struct Class_00483670;
struct Class_0045f660 { int field_0; int field_4; int unknown_8[19]; int field_54; int unknown_58[16]; Class_00483670* field_98; int unknown_9c[47]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[33]; char field_1e0; char unknown_1e1; char unknown_1e2; char unknown_1e3; int unknown_1e4[6]; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int field_200; int unknown_204[31]; int field_280; int unknown_284[6]; int field_29c; int unknown_2a0[12]; int field_2d0; int unknown_2d4[1]; int field_2d8; int field_2dc; int field_2e0; int field_2e4; int field_2e8; int field_2ec; int field_2f0; int field_2f4; int field_2f8; int field_2fc; int field_300; int field_304; float field_308; float field_30c; int field_310; int field_314; int unknown_318[3]; int field_324; int field_328; int field_32c; int field_330; int field_334; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; int field_368; int field_36c; int field_370; int unknown_374[4]; float field_384; int field_388; float field_38c; float field_390; float field_394; int field_398; int unknown_39c[3]; int field_3a8; int unknown_3ac[6]; int field_3c4; int unknown_3c8[12]; int field_3f8; int unknown_3fc[129]; char field_600; char unknown_601; char unknown_602; char unknown_603; int field_604; int unknown_608[17]; Class_0042c240* field_64c; Class_0042c240* field_650; Class_0042c240* field_654; Class_0042c240* field_658; Class_0042c240* field_65c; Class_0042c240* field_660; int unknown_664[153]; int field_8c8; float field_8cc; void sub_004600f0(int); void sub_00460810(); };
struct Class_0045f750 { int field_0; int unknown_4[120]; int field_1e4; int field_1e8; int field_1ec; int field_1f0; int field_1f4; int field_1f8; void sub_0045f750(); void sub_0045f7e0(); };
struct Class_00460a50 { int field_0; int unknown_4[126]; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[548]; float field_a90; };
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[127];
    __forceinline T0() {
        ((Class_0045f750*)((int)this))->sub_0045f7e0();
    }
    ~T0() { ((Class_0045f750 *)this)->sub_0045f750(); }
};
struct T1 {
    int w[1];
    __forceinline T1() {
        ((Class_0045f660*)((int)this))->sub_004600f0(1);
    }
    ~T1() { ((Class_0045f660 *)this)->sub_00460810(); }
};

struct C_00460a50 : T0 {
    virtual void slot_0();
    virtual void sub_0043c3c0();
    T1 m1;
    C_00460a50();
};

C_00460a50::C_00460a50()
{
    ((Class_0045f660*)((int)this + 1608))->sub_004600f0(0);
    ((Class_00460a50*)((int)this))->field_a90 = 0.0f;
    ((Class_00460a50*)((int)this))->field_1fc = 0;
}
