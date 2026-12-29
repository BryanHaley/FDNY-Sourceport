struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00429490;
struct Class_00429d20;
struct Class_0042b810;
struct Class_0042bc30;
struct Class_0042bcb0;
struct Data_00000000_211;
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_004228f0* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_211* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_0040cdd0* field_6e4; Class_004011c0* field_6e8; int field_6ec; int field_6f0; void sub_0042a240(); void sub_0042b9e0(); };
struct Class_0042bc30 { int field_0; int unknown_4[21]; int field_58; int unknown_5c[2]; int field_64; char field_68; char unknown_69; char unknown_6a; char unknown_6b; int field_6c; int field_70; int field_74; char field_78; char field_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int unknown_88[3]; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int sub_0049a510(); };
struct Class_0042bcb0 { int field_0; int unknown_4[44]; Class_00429490* field_b4; };
void sub_004b7b63(int);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    ~T0() {
        ((Class_0042bc30*)((int)this))->sub_0049a510();
    }
};

struct C_0042bdf0 : T0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    ~C_0042bdf0();
};

C_0042bdf0::~C_0042bdf0()
{
    Class_00429490* i0;
    ((Class_0042bcb0*)((int)this))->field_b4->sub_0042a240();
    i0 = ((Class_0042bcb0*)((int)this))->field_b4;
    if ((int)i0 != 0) {
        i0->sub_0042b9e0();
        sub_004b7b63((int)i0);
    }
}
