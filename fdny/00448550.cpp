struct C_0049b760;
struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0043aee0;
struct Class_0044a5e0;
struct Class_0044bc40;
struct Class_00458d70;
struct Class_0048dbe0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_468;
struct Data_00000000_470;
struct Data_00000000_471;
struct Data_00000000_472;
struct Data_00000000_473;
struct Data_00000000_613;
struct Data_00401040;
struct Data_00429c00;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0044c840;
struct Data_0049f000;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00503a78;
struct Class_00429c00 { int unknown_0[1]; Data_00429c00* field_4; int unknown_8[1]; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; int sub_00429c00(Class_0043aee0*); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1240(); };
struct Class_0043aee0 { Data_00401040* field_0; char* field_4; float field_8; char* field_c; int field_10; void sub_0049b6f0(); };
struct Class_00448550 { int unknown_0[7]; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int unknown_20[10]; Data_00000000_468* field_48; int unknown_4c[11]; int field_78; int unknown_7c[38]; Class_004373f0* field_114; int unknown_118[2]; float field_120; void sub_0049d530(); void sub_00448550(); };
struct Class_0044a5e0 { int unknown_0[22]; Class_00458d70* field_58; int unknown_5c[1]; Data_00000000_470* field_60; Data_00000000_471* field_64; Data_00000000_472* field_68; Data_00000000_473* field_6c; void sub_0044a5e0(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00000000_468 { int unknown_0[1]; int field_4; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_0046e190 { void sub_0046e190(); };
extern char DAT_00502b90[];
extern char DAT_00503a78[];
void sub_004b7b63(int);
struct V0 { virtual void s0(); virtual void call(int); };
struct C_0049b760 {
    int w[2];
    C_0049b760(int, int); int at() { return (int)this; }
    ~C_0049b760() { ((Class_0043aee0 *)this)->sub_0049b6f0(); }
};

void Class_00448550::sub_00448550()
{
    Class_004373f0* i1;
    Class_0042c240* i2;
    sub_0049d530();
    i1 = this->field_114;
    if ((int)i1 != 0) {
        i1->sub_004a1240();
        sub_004b7b63((int)i1);
        *(float *)&this->field_114 = 0.0f;
    }
    if (this->field_48->field_4 != 0 && this->field_120 <= 750.0f) {
        *(int*)DAT_00502b90 = *(int*)DAT_00502b90 - 1;
    }
    this->field_120 = 9999999.0f;
    ((Class_0044a5e0*)((int)this + 300))->sub_0044a5e0();
    ((C_0046e190 *)((int)this + 36))->sub_0046e190();
    i2 = (Class_0042c240*)((Data_00503a78*)DAT_00503a78)->field_0->field_14->sub_00429c00((Class_0043aee0*)((int)&C_0049b760((int)"RCS_FireRescue", 100)));
    ((V0 *)((int)i2))->call(this->field_78);
}
