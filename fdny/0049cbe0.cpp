struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_00439310;
struct Class_0043f180;
struct Class_00440f50;
struct Class_00442c30;
struct Class_00446b90;
struct Class_0044bc40;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_435;
struct Data_00000000_545;
struct Data_00000000_999;
struct Data_0049b780;
struct Data_00503a78;
struct Local_0049cbe0_2;
struct Local_0049cbe0_3;
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_004956c0(Class_004011c0*); };
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_999* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d420(Class_00442c30*); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; Class_0042c240* field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_435* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_545* field_150; int unknown_154[4]; char field_164; char field_165; void sub_0049ca10(); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0049cbe0_2 { int field_0; int field_4; int field_8; };
struct Local_0049cbe0_3 { int field_0; int field_4; int field_8; };
struct C_0049b780 { void sub_0049b780(Data_0049b780*); };
extern char DAT_004e4180[];
extern char DAT_004e4288[];
extern char DAT_004e4540[];
extern char DAT_00503a78[];
struct T0 {
    int w[1];
    __forceinline T0(Class_00446b90* a1) {
    Class_0042d350* i1;
        ((Class_0043f180*)((int)this))->sub_0049d420((Class_00442c30*)a1);
        i1 = (Class_0042d350*)((int)this + 36);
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

struct C_0049cbe0 {
    T0 m0;
    C_0049cbe0(Class_00446b90* a1);
};

C_0049cbe0::C_0049cbe0(Class_00446b90* a1) : m0(a1)
{
    Class_0042d350* i1;
    Local_0049cbe0_2* i2;
    Local_0049cbe0_3* i3;
    int* i4;
    int* i5;
    int* i6;
    int* i7;
    i1 = (Class_0042d350*)36;
    i1 = (Class_0042d350*)((int)i1 + (int)this);
    i1->sub_004956c0(((Data_00503a78*)DAT_00503a78)->field_0->field_4);
    ((Class_00440f50*)((int)this))->field_0 = (int)DAT_004e4180;
    i1->field_0 = (Class_0042c240*)DAT_004e4540;
    ((Class_00440f50*)((int)this))->field_84 = 0;
    ((Class_00440f50*)((int)this))->field_88 = 0;
    ((Class_00440f50*)((int)this))->field_8c = 0;
    ((Class_00440f50*)((int)this))->field_94 = 0;
    ((Class_00440f50*)((int)this))->field_98 = 0;
    i5 = (int*)((int)this + 156);
    *i5 = 0;
    ((Class_00440f50*)((int)this))->field_a0 = 0;
    ((Class_00440f50*)((int)this))->field_a4 = 0;
    i4 = (int*)((int)this + 168);
    *i4 = 0;
    i6 = (int*)((int)this + 172);
    *i6 = 0;
    ((Class_00440f50*)((int)this))->field_b0 = 0;
    i7 = (int*)((int)this + 180);
    *i7 = 0;
    ((Class_00440f50*)((int)this))->field_90 = 0;
    ((Class_00440f50*)((int)this))->field_b8 = 0;
    ((Class_00440f50*)((int)this))->field_bc = 0;
    ((Class_00440f50*)((int)this))->field_c0 = 0;
    ((Class_00440f50*)((int)this))->field_d4 = 0;
    ((Class_00440f50*)((int)this))->field_d8 = 0;
    ((Class_00440f50*)((int)this))->field_dc = 0;
    ((Class_00440f50*)((int)this))->field_f4 = 0;
    ((Class_00440f50*)((int)this))->field_f8 = 0;
    ((Class_00440f50*)((int)this))->field_fc = 0;
    ((Class_00440f50*)((int)this))->field_108 = 0;
    ((Class_00440f50*)((int)this))->field_10c = 0;
    ((Class_00440f50*)((int)this))->field_110 = 0;
    ((Class_00440f50*)((int)this))->field_11c = 0;
    ((Class_00440f50*)((int)this))->field_120 = 0;
    ((Class_00440f50*)((int)this))->field_124 = 0;
    *(float *)&((Class_00440f50*)((int)this))->field_90 = 1.0f;
    i2 = (Local_0049cbe0_2*)((int)this + 76);
    ((Class_00440f50*)((int)this))->field_b8 = i2->field_0;
    ((Class_00440f50*)((int)this))->field_bc = i2->field_4;
    ((Class_00440f50*)((int)this))->field_c0 = i2->field_8;
    ((Class_00440f50*)((int)this))->field_cc = 0;
    ((Class_00440f50*)((int)this))->field_c8 = 0;
    ((Class_00440f50*)((int)this))->field_ec = 0;
    *(float *)&((Class_00440f50*)((int)this))->field_f0 = 10.0f;
    i3 = (Local_0049cbe0_3*)((int)this + 244);
    i3->field_0 = 0;
    i3->field_4 = 0;
    i3->field_8 = 0;
    ((Class_00440f50*)((int)this))->sub_0049ca10();
}
