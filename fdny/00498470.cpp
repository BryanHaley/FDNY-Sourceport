struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_00498470;
struct Local_00498470_10;
struct Local_00498470_4;
struct Class_00498470 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d0a0* field_40; int unknown_44[4]; int field_54; int field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; };
struct Local_00498470_10 { int field_0; int field_4; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int unknown_1c[1]; int field_20; int field_24; int field_28; int unknown_2c[3]; int field_38; int unknown_3c[20]; int field_8c; };
struct Local_00498470_4 { int field_0; int unknown_4[9]; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int field_40; int field_44; };
extern char DAT_004e4158[];
void sub_0043f660(...);
struct H0 {
    __forceinline int then() {
        *(int *)((int)this + 132) = 0;
        *(int *)((int)this + 136) = 0;
        *(int *)((int)this + 144) = 16;
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
    int* i0;
    int* i3;
    char* i9;
        i3 = (int*)((int)this + 92);
        *i3 = 0;
        *(int *)((int)this + 88) = 0;
        i0 = (int*)((int)this + 104);
        *i0 = 0;
        *(int *)((int)this + 100) = 0;
        *(char *)((int)this + 97) = 0;
        i9 = (char*)((int)this + 96);
        *i9 = 0;
        *(int *)((int)this + 108) = 0;
        *(int *)((int)this + 152) = 0;
        *(int *)((int)this + 156) = 0;
        *(int *)((int)this + 160) = 0;
        *(int *)((int)this + 168) = 0;
        *(int *)((int)this + 172) = 0;
        *(int *)((int)this + 176) = 0;
        return (int)this;
    }
};
struct H2 {
    __forceinline int then() {
    Local_00498470_4* i4;
        *(int *)((int)this + 200) = 0;
        i4 = (Local_00498470_4*)((int)this + 164);
        i4->field_0 = 0;
        i4->field_28 = 0;
        i4->field_2c = 0;
        i4->field_30 = 0;
        i4->field_38 = 0;
        i4->field_3c = 0;
        i4->field_40 = 0;
        i4->field_44 = 0;
        return (int)this;
    }
};
struct H3 {
    __forceinline int then(Local_00498470_10* i10) {
        i10->field_4 = 0;
        i10->field_8 = 0;
        i10->field_10 = 0;
        i10->field_14 = 0;
        i10->field_18 = 0;
        i10->field_20 = 0;
        return (int)this;
    }
};
struct H4 {
    __forceinline int then() {
        *(int *)((int)this + 20) = 0x3f800000;
        return (int)this;
    }
};
struct H5 {
    __forceinline int then(int* i0) {
        *i0 = 0x3f800000;
        return (int)this;
    }
};

struct C_0042d2d0 {
    virtual void slot_0();
    C_0042d2d0(Class_0042d350*);
};

struct C_00498470 : C_0042d2d0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_0042d140();
    virtual void slot_7();
    virtual void sub_004b9323();
    virtual void sub_00474ec0();
    virtual void slot_10();
    virtual void slot_11();
    virtual void sub_0042dea0();
    virtual void slot_13();
    virtual void slot_14();
    virtual void sub_00407ac0();
    virtual void sub_0042cf50();
    virtual void slot_17();
    C_00498470();
};

C_00498470::C_00498470() : C_0042d2d0(0)
{
    int* i0;
    int* i1;
    int* i7;
    int* i8;
    Local_00498470_10* i10;
    i0 = (int*)((int)this + 84);
    *i0 = (int)DAT_004e4158;
    ((Class_00498470*)((int)this))->field_7c = 0;
    ((Class_00498470*)((int)this))->field_80 = 0;
    ((H0 *)((int)this))->then();
    ((Class_00498470*)((int)this))->field_8c = (int)sub_0043f660;
    ((H1 *)((int)this))->then();
    ((Class_00498470*)((int)this))->field_b4 = 0;
    ((Class_00498470*)((int)this))->field_b8 = 0;
    i1 = (int*)((int)this + 188);
    *i1 = 0;
    ((Class_00498470*)((int)this))->field_c0 = 0;
    i0 = (int*)((int)this + 196);
    *i0 = 0;
    ((H2 *)((int)this))->then();
    i8 = (int*)((int)this + 236);
    *i8 = 0;
    ((Class_00498470*)((int)this))->field_f0 = 0;
    ((Class_00498470*)((int)this))->field_f4 = 0;
    ((Class_00498470*)((int)this))->field_f8 = 0;
    ((Class_00498470*)((int)this))->field_fc = 0;
    i7 = (int*)((int)this + 216);
    *i7 = 0;
    i0 = (int*)((int)this + 4);
    ((H5 *)((int)this))->then(i0);
    ((H4 *)((int)this))->then();
    ((Class_00498470*)((int)this))->field_24 = 0x3f800000;
    ((Class_00498470*)((int)this))->field_34 = 0x3f800000;
    ((Class_00498470*)((int)this))->field_38 = 0x3f800000;
    ((Class_00498470*)((int)this))->field_3c = 0x3f800000;
    i10 = (Local_00498470_10*)((int)this + 8);
    i10->field_0 = 0;
    ((H3 *)((int)this))->then(i10);
    i10->field_24 = 0;
    i10->field_28 = 0;
    i10->field_38 = 0;
    i10->field_8c = 0;
}
