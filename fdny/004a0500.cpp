struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_625;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_0049f250(); char sub_0049f280(); };
void __stdcall of_sub_004a297e_0049f250(int, int);
__declspec(noinline) void Class_004373f0::sub_0049f250()
{
    Class_004373f0* i0;
    i0 = this->field_0;
    if ((int)i0 != 0) {
        of_sub_004a297e_0049f250((int)i0, 0);
    }
}

struct C_0049f3f0 { int sub_0049f3f0(); };
int __stdcall of_sub_004a29cc_0049f3f0();
__declspec(noinline) int C_0049f3f0::sub_0049f3f0()
{
    return of_sub_004a29cc_0049f3f0();
}

struct C_0043f660 { void sub_0043f660(); };
struct C_0049f400 { void sub_0049f400(Class_004373f0*, int); };
struct C_004a0500 { void sub_004a0500(); };
int sub_0049ffb0();
struct T0 {
    int w[1];
    __forceinline T0(int i4) {
        ((C_0049f400 *)sub_0049ffb0())->sub_0049f400((Class_004373f0*)((int)this), i4);
    }
    ~T0() { ((C_0043f660 *)this)->sub_0043f660(); }
};

void C_004a0500::sub_004a0500()
{
    Class_004373f0* i3;
    int i4;
    bool c5;
    int i6;
    i4 = 0;
    if (((C_0049f3f0 *)sub_0049ffb0())->sub_0049f3f0() > 0) {
        do {
            {
                T0 o0(i4);
                i6 = (char)((Class_004373f0*)((int)&o0))->sub_0049f280();
                c5 = 0 != (char)i6;
                if (c5) {
                    i3 = (Class_004373f0*)((int)&o0);
                    i3->sub_0049f250();
                }
            }
            i4 = i4 + 1;
        } while (i4 < ((C_0049f3f0 *)sub_0049ffb0())->sub_0049f3f0());
    }
}
