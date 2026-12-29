struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_0043c3a0;
struct Data_0040cdf0;
struct Data_0044f210;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0043b6e0(Class_004228f0*); };
struct Class_0043c3a0 { int field_0; Class_0040cdd0* field_4; int unknown_8[1]; int field_c; int field_10; };
extern char DAT_004e0b70[];
void sub_004b7b63(int);

struct C_0043c5c0 {
    virtual void sub_0043c3d0();
    virtual void sub_0043f2f0();
    virtual void sub_0043eba0();
    virtual void sub_0043c3c0();
    virtual void sub_0043c420();
    virtual void sub_0043c470();
    virtual void sub_0043c4c0();
    virtual void sub_0043c510();
    virtual void sub_0043c560();
    ~C_0043c5c0();
};

C_0043c5c0::~C_0043c5c0()
{
    Class_0040cdd0* i0;
    int* i1;
    i1 = (int*)((int)this + 16);
    if (*i1 != 0) {
        ((Class_0043c3a0*)((int)this))->field_c = (int)DAT_004e0b70;
        *i1 = 0;
    }
    i0 = ((Class_0043c3a0*)((int)this))->field_4;
    if ((int)i0 != 0) {
        if ((int)i0->field_4 != 0) {
            i0->sub_0043b6e0(0);
        }
        sub_004b7b63((int)i0);
        ((Class_0043c3a0*)((int)this))->field_4 = 0;
    }
}
