struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00425090;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_00439310;
struct Class_0043f180;
struct Class_00442c30;
struct Class_004448f0;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Class_00498470;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_968;
struct Data_0044ae80;
struct Data_0049b780;
struct Data_00503a78;
struct Class_0042d0a0 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_004228f0* field_28; char* field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d2d0(Class_0042d350*); };
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_968* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_004228f0* field_24; int unknown_28[73]; int field_14c; int unknown_150[29]; int field_1c4; int unknown_1c8[38]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d420(Class_00442c30*); };
struct Class_004448f0 { int field_0; int unknown_4[8]; Class_004228f0* field_24; int unknown_28[16]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; Class_00498470* field_d0; int unknown_d4[31]; Class_004228f0* field_150; char field_154; char unknown_155; char unknown_156; char unknown_157; int unknown_158[27]; int field_1c4; Class_0040cdd0* field_1c8; int unknown_1cc[1]; int field_1d0; int field_1d4; int unknown_1d8[1]; int field_1dc; int field_1e0; int field_1e4; int field_1e8; };
struct Class_00498470 { Class_004228f0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d0a0* field_40; int unknown_44[4]; int field_54; int field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_00425090* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_00498470 { int w[64]; C_00498470(); };
struct C_0049b780 { void sub_0049b780(Data_0049b780*); };
extern char DAT_004dfc30[];
extern char DAT_004e4288[];
extern char DAT_004e4338[];
extern char DAT_00503a78[];
struct T0 {
    int w[1];
    __forceinline T0(Class_00442c30* a1) {
    Class_0042d0a0* i1;
        ((Class_0043f180*)((int)this))->sub_0049d420(a1);
        i1 = (Class_0042d0a0*)((int)this + 36);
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

struct C_0049d8c0 {
    T0 m0;
    C_0049d8c0(Class_00442c30* a1);
};

C_0049d8c0::C_0049d8c0(Class_00442c30* a1) : m0(a1)
{
    Class_0042d0a0* i1;
    Class_004448f0* i4;
    Class_00498470* i7;
    int* i8;
    int* i9;
    int* i10;
    int* i11;
    i1 = (Class_0042d0a0*)((int)this + 36);
    i1->sub_0042d2d0(0);
    ((Class_004448f0*)((int)this))->field_0 = (int)DAT_004e4338;
    i1->field_0 = (Class_004228f0*)DAT_004dfc30;
    ((Class_004448f0*)((int)this))->field_68 = 0;
    ((Class_004448f0*)((int)this))->field_6c = 0;
    ((Class_004448f0*)((int)this))->field_70 = 0;
    ((Class_004448f0*)((int)this))->field_78 = 0;
    ((Class_004448f0*)((int)this))->field_7c = 0;
    ((Class_004448f0*)((int)this))->field_80 = 0;
    ((Class_004448f0*)((int)this))->field_84 = 0;
    ((Class_004448f0*)((int)this))->field_88 = 0;
    ((Class_004448f0*)((int)this))->field_8c = 0;
    ((Class_004448f0*)((int)this))->field_90 = 0;
    i4 = (Class_004448f0*)((int)this);
    i4 = (Class_004448f0*)((int)i4 + 148);
    i4->field_0 = 0;
    ((Class_004448f0*)((int)this))->field_98 = 0;
    ((Class_004448f0*)((int)this))->field_74 = 0;
    i10 = (int*)((int)this + 156);
    *i10 = 0;
    ((Class_004448f0*)((int)this))->field_a0 = 0;
    ((Class_004448f0*)((int)this))->field_a4 = 0;
    i8 = (int*)((int)this + 172);
    *i8 = 0;
    ((Class_004448f0*)((int)this))->field_b0 = 0;
    ((Class_004448f0*)((int)this))->field_b4 = 0;
    i7 = (Class_00498470*)((int)this + 184);
    i7->field_0 = 0;
    ((Class_004448f0*)((int)this))->field_bc = 0;
    ((Class_004448f0*)((int)this))->field_c0 = 0;
    i9 = (int*)((int)this + 196);
    *i9 = 0;
    ((Class_004448f0*)((int)this))->field_c8 = 0;
    i11 = (int*)((int)this + 204);
    *i11 = 0;
    ((Class_004448f0*)((int)this))->field_a8 = 0;
    i7 = (Class_00498470*)(int)new C_00498470();
    ((Class_004448f0*)((int)this))->field_d0 = i7;
    i7->field_40 = i1;
}
