struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d130;
struct Class_0044ba20;
struct Class_0044bc40;
struct Class_00454730;
struct Class_0045fe60;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0040baa0;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0046a390_35;
struct Data_0048c120;
struct Data_0048c120_2;
struct Data_00503a78;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004933d0(int); };
struct Class_00405d00 { Class_00454730* field_0; void sub_004075f0(); };
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0048b180(); };
struct Class_0042d130 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; };
struct Class_0044ba20 { Class_0042c240* field_0; int unknown_4[49]; Data_0048c120* field_c8; int unknown_cc[8]; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; };
struct Class_0045fe60 { int field_0; int unknown_4[2]; Class_004011c0* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; Class_0042c240* field_14; int field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; char field_30; void sub_0047da20(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_004dfc48[];
extern char DAT_00503a78[];
void sub_004b7b63(int);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[49];
    ~T0() {
        ((Class_0042d130*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
    }
};
struct T1 {
    int w[14];
    ~T1() { ((Class_0040baa0 *)this)->sub_0048b180(); }
};
struct T2 {
    int w[1];
    ~T2() { ((Class_00405d00 *)this)->sub_004075f0(); }
};

struct C_0048c1d0 : T0 {
    virtual void slot_0();
    virtual void sub_0043f660();
    virtual void slot_2();
    virtual void sub_00474ec0();
    virtual void sub_0048c110();
    virtual void slot_5();
    T1 m1;
    T2 m2;
    ~C_0048c1d0();
};

C_0048c1d0::~C_0048c1d0()
{
    Class_0045fe60* i0;
    Class_00499c70* i1;
    Class_004011c0* i2;
    i0 = ((Class_0044ba20*)((int)this))->field_ec;
    if ((int)i0 != 0) {
        i0->sub_0047da20();
        sub_004b7b63((int)i0);
    }
    i1 = ((Data_00503a78*)DAT_00503a78)->field_0;
    if ((int)i1 != 0) {
        i2 = i1->field_4;
        if ((int)i2 != 0) {
            i2->sub_004933d0((int)this);
        }
    }
}
