struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0043f180;
struct Class_0043f340;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Class_0049d140;
struct Data_00000000_987;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0049b780;
struct Data_00503a78;
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d420(Class_0049d140*); };
struct Class_0043f340 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[1]; int field_20; int unknown_24[31]; Class_0042c240* field_a0; char field_a4; char unknown_a5; char unknown_a6; char unknown_a7; int unknown_a8[18]; int field_f0; int field_f4; int field_f8; int field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; int field_114; int field_118; int field_11c; int field_120; int unknown_124[9]; int field_148; int field_14c; int field_150; int field_154; int field_158; int field_15c; int unknown_160[24]; int field_1c0; int field_1c4; int field_1c8; int field_1cc; int field_1d0; int field_1d4; int unknown_1d8[6]; int field_1f0; int field_1f4; int field_1f8; int field_1fc; int field_200; int field_204; int unknown_208[7]; int field_224; int field_228; int field_22c; int field_230; int field_234; int field_238; int unknown_23c[8]; int field_25c; int field_260; int field_264; int unknown_268[2]; int field_270; int unknown_274[1]; int field_278; int field_27c; int field_280; int field_284; int field_288; int field_28c; void sub_0049d330(int); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049d140 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; void sub_0049d140(int*); };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0049b780 { void sub_0049b780(Data_0049b780*); };
extern char DAT_004e4288[];
extern char DAT_00503a78[];
void __stdcall sub_004b95c2(int, int, int, int);
void __stdcall sub_004b9674(int, int, int, int, int);
void sub_0043f660(...);
void sub_0044c060(...);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[9];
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
struct T1 {
    int w[1];
    __forceinline T1() {
        sub_004b9674((int)this + 4, 16, 32, (int)sub_0044c060, (int)sub_0043f660);
    }
    ~T1() {
        sub_004b95c2((int)this + 4, 16, 32, (int)sub_0043f660);
    }
};

struct C_00464bd0 : T0 {
    virtual void slot_0();
    T1 m1;
    C_00464bd0(Class_0049d140* a1);
};

C_00464bd0::C_00464bd0(Class_0049d140* a1) : T0(a1)
{
    a1->sub_0049d140((int*)((int)this + 36));
    ((Class_0043f340*)((int)this))->sub_0049d330(7);
}
