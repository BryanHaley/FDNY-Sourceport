struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_625;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_0049f240(); char sub_0049f280(); };
struct C_0049f3f0 { int sub_0049f3f0(); };
int __stdcall of_sub_004a29cc_0049f3f0();
__declspec(noinline) int C_0049f3f0::sub_0049f3f0()
{
    return of_sub_004a29cc_0049f3f0();
}

struct C_0043f660 { void sub_0043f660(); };
struct C_0049f400 { void sub_0049f400(Class_004373f0*, int); };
struct C_004a0470 { void sub_004a0470(); };
int sub_0049ffb0();
struct T0 {
    int w[1];
    __forceinline T0(int i3) {
        ((C_0049f400 *)sub_0049ffb0())->sub_0049f400((Class_004373f0*)((int)this), i3);
    }
    ~T0() { ((C_0043f660 *)this)->sub_0043f660(); }
};

void C_004a0470::sub_004a0470()
{
    int i2;
    int i3;
    bool c4;
    i3 = 0;
    if (((C_0049f3f0 *)sub_0049ffb0())->sub_0049f3f0() > 0) {
        do {
            {
                T0 o0(i3);
                i2 = (char)((Class_004373f0*)((int)&o0))->sub_0049f280();
                c4 = (char)i2 != 0;
                if (c4) {
                    ((Class_004373f0*)((int)&o0))->sub_0049f240();
                }
            }
            i3 = i3 + 1;
        } while (i3 < ((C_0049f3f0 *)sub_0049ffb0())->sub_0049f3f0());
    }
}
