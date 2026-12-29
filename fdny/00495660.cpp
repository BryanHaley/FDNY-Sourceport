struct Class_004228f0;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Class_0042d350 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; };

struct C_0042d2d0 {
    virtual void slot_0();
    C_0042d2d0(Class_0042d350*);
};

struct C_00495660 : C_0042d2d0 {
    virtual void slot_0();
    virtual void sub_00495730();
    virtual void sub_0042bd50();
    virtual void sub_00495890();
    virtual void sub_0042bda0();
    virtual void sub_004959c0();
    virtual void sub_0049ec50();
    C_00495660();
};

C_00495660::C_00495660() : C_0042d2d0(0)
{
    int* i0;
    int* i1;
    int* i2;
    i1 = (int*)((int)this + 72);
    *i1 = 0;
    i2 = (int*)((int)this + 76);
    *i2 = 0;
    i0 = (int*)((int)this + 80);
    *i0 = 0;
    *(int *)&((Class_0042d350*)((int)this))->field_8 = 0;
    *(int *)&((Class_0042d350*)((int)this))->field_c = 0;
    *(int *)&((Class_0042d350*)((int)this))->field_10 = 0;
    *(int *)&((Class_0042d350*)((int)this))->field_18 = 0;
    *(int *)&((Class_0042d350*)((int)this))->field_1c = 0;
    *(int *)&((Class_0042d350*)((int)this))->field_20 = 0;
    ((Class_0042d350*)((int)this))->field_48 = 0;
    ((Class_0042d350*)((int)this))->field_50 = 0;
    ((Class_0042d350*)((int)this))->field_58 = 0;
    ((Class_0042d350*)((int)this))->field_40 = 0;
    *(int *)&((Class_0042d350*)((int)this))->field_4 = 0x3f800000;
    *(int *)&((Class_0042d350*)((int)this))->field_14 = 0x3f800000;
    *(int *)&((Class_0042d350*)((int)this))->field_24 = 0x3f800000;
    ((Class_0042d350*)((int)this))->field_4c = 0x3f800000;
    ((Class_0042d350*)((int)this))->field_44 = 1;
    ((Class_0042d350*)((int)this))->field_5c = (Class_00491c80*)0x42f00000;
}
