struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0043f6a0;
struct Class_004448f0;
struct Class_0043f6a0 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[44]; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; int unknown_114[3]; int field_120; int field_124; int field_128; char field_12c; char field_12d; };
struct Class_004448f0 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[16]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; Class_0042d0a0* field_d0; int unknown_d4[31]; Class_0042c240* field_150; char field_154; char unknown_155; char unknown_156; char unknown_157; int unknown_158[27]; int field_1c4; Class_0040cdd0* field_1c8; int unknown_1cc[1]; int field_1d0; int field_1d4; int unknown_1d8[1]; int field_1dc; int field_1e0; int field_1e4; int field_1e8; int sub_0049d850(); };
extern char DAT_004dfc30[];

struct C_0049dba0 {
    virtual void sub_0049e020();
    ~C_0049dba0();
};

C_0049dba0::~C_0049dba0()
{
    ((Class_0043f6a0*)((int)this))->field_24 = (Class_0042c240*)DAT_004dfc30;
    ((Class_004448f0*)((int)this))->sub_0049d850();
}
