struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0043f0b0;
struct Class_00440b40;
struct Data_00000000_425;
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_425* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043f0b0(); };
struct Class_00440b40 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[16]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; Class_0042d0a0* field_d0; void sub_0049d5b0(); };
extern char DAT_004dfc30[];
extern char DAT_004e0f38[];
extern char DAT_004e0f40[];
struct T0 {
    int w[1];
    ~T0() { ((Class_00440b40 *)this)->sub_0049d5b0(); }
};

struct C_00440b40 {
    T0 m0;
    ~C_00440b40();
};

C_00440b40::~C_00440b40()
{
    Class_0043f0b0* i0;
    i0 = (Class_0043f0b0*)((int)this + 212);
    ((Class_00440b40*)((int)this))->field_0 = (int)DAT_004e0f40;
    ((Class_00440b40*)((int)this))->field_24 = (Class_0042c240*)DAT_004dfc30;
    i0->field_0 = (Class_0042c240*)DAT_004e0f38;
    i0->sub_0043f0b0();
}
