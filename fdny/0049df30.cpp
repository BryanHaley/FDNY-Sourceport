struct Class_0042c240;
struct Class_0042d280;
struct Class_0043f6a0;
struct Class_00442c30;
struct Data_00000000_999;
struct Data_0043d6a0_8;
struct Data_004479b0;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0043f6a0 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[44]; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; int unknown_114[3]; int field_120; int field_124; int field_128; char field_12c; char field_12d; };
struct Class_00442c30 { Data_004479b0* field_0; int unknown_4[2]; Data_00000000_999* field_c; };
extern char DAT_004dfc30[];

struct C_0049d8c0 {
    virtual void slot_0();
    C_0049d8c0(Class_00442c30*);
};

struct C_0049df30 : C_0049d8c0 {
    virtual void slot_0();
    C_0049df30(Class_00442c30* a1);
};

C_0049df30::C_0049df30(Class_00442c30* a1) : C_0049d8c0(a1)
{
    int o0[3];
    Class_0042d280* i2;
    Class_0043f6a0* i3;
    int* i5;
    int* i6;
    ((Class_0043f6a0*)((int)this))->field_24 = (Class_0042c240*)DAT_004dfc30;
    ((Class_0043f6a0*)((int)this))->field_d8 = 0;
    ((Class_0043f6a0*)((int)this))->field_dc = 0;
    ((Class_0043f6a0*)((int)this))->field_e0 = 0;
    ((Class_0043f6a0*)((int)this))->field_e4 = 0;
    ((Class_0043f6a0*)((int)this))->field_e8 = 0;
    ((Class_0043f6a0*)((int)this))->field_ec = 0;
    i3 = (Class_0043f6a0*)((int)this);
    i3 = (Class_0043f6a0*)((int)i3 + 240);
    i3->field_0 = 0;
    ((Class_0043f6a0*)((int)this))->field_f4 = 0;
    ((Class_0043f6a0*)((int)this))->field_f8 = 0;
    ((Class_0043f6a0*)((int)this))->field_fc = 0;
    ((Class_0043f6a0*)((int)this))->field_100 = 0;
    a1 = (Class_00442c30*)((int)this + 260);
    a1->field_0 = 0;
    ((Class_0043f6a0*)((int)this))->field_108 = 0;
    i5 = (int*)((int)this + 268);
    *i5 = 0;
    i6 = (int*)((int)this + 272);
    *i6 = 0;
    i2 = (Class_0042d280*)((int)this + 276);
    *(int *)&i2->field_0 = 0;
    *(int *)&i2->field_4 = 0;
    *(int *)&i2->field_8 = 0;
    ((Class_0043f6a0*)((int)this))->field_120 = 0;
    ((Class_0043f6a0*)((int)this))->field_124 = 0;
    ((Class_0043f6a0*)((int)this))->field_128 = 0;
    i2->sub_0042d280((int)o0, 0, 0, 0);
    ((Class_0042d280*)((int)this + 264))->sub_0042d280((int)o0, 0, 0, 0);
    ((Class_0042d280*)((int)this + 252))->sub_0042d280((int)o0, 0, 0, 0);
    ((Class_0043f6a0*)((int)this))->field_12c = 0;
    ((Class_0043f6a0*)((int)this))->field_12d = 0;
}
