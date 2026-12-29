struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0043f180;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Class_0049d140;
struct Class_0049e240;
struct Data_00000000_987;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0049b780;
struct Data_00503a78;
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d420(Class_0049d140*); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049d140 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; void sub_0049d140(int*); };
struct Class_0049e240 { int field_0; int unknown_4[4]; int field_14; int unknown_18[4]; char field_28; char unknown_29; char unknown_2a; char unknown_2b; int field_2c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049b780 { void sub_0049b780(Data_0049b780*); };
extern char DAT_004e4288[];
extern char DAT_00503a78[];
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(Class_0049d140* a1) {
        ((Class_0043f180*)((int)this))->sub_0049d420(a1);
    }
    ~T0() {
    Class_0049b810* i0;
        ((Class_0043f180*)((int)this))->field_0 = (int)DAT_004e4288;
        i0 = ((Data_00503a78*)DAT_00503a78)->field_0->field_10;
        if ((int)i0 != 0) {
            ((C_0049b780 *)((int)i0))->sub_0049b780((Data_0049b780*)((int)this + 4));
        }
    }
};

struct C_0049e240 : T0 {
    virtual void slot_0();
    C_0049e240(Class_0049d140* a1);
};

C_0049e240::C_0049e240(Class_0049d140* a1) : T0(a1)
{
    a1->sub_0049d140((int*)((int)this + 36));
    ((Class_0049e240*)((int)this))->field_14 = ((Class_0049e240*)((int)this))->field_14 | 20;
    ((Class_0049e240*)((int)this))->field_28 = 0;
    ((Class_0049e240*)((int)this))->field_2c = 4;
}
