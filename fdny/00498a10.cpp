struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_00491bd0;
struct Class_00492a60;
struct Class_004989b0;
struct Class_00498a10;
struct Data_00493bd0;
struct Local_00498a10_6;
struct Class_00491bd0 { int unknown_0[1]; char field_4; void sub_00491bd0(); };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int sub_00493bd0(float*, int, int, Data_00493bd0*, int, int, int); };
struct Class_004989b0 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int unknown_34[3]; Class_0042d0a0* field_40; int unknown_44[2]; Class_00491bd0* field_4c; int unknown_50[5]; char field_64; void sub_004989b0(); };
struct Class_004989b0_68 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int unknown_34[3]; Class_0042d0a0* field_40; int unknown_44[2]; Class_00491bd0* field_4c; int unknown_50[5]; char field_64; char unknown_65; char unknown_66; char unknown_67; };
struct Class_00498a10 { Class_0042c240* field_0; int unknown_4[16]; int field_44; int unknown_48[2]; int field_50; int unknown_54[4]; char field_64; };
struct Local_00498a10_6 { int field_0; int field_4; int field_8; int field_c; };

struct C_0042d2d0 {
    virtual void slot_0();
    C_0042d2d0(Class_0042d350*);
};

struct C_00498a10 : C_0042d2d0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_0042d140();
    virtual void sub_0043f660();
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
    C_00498a10(Class_00492a60* a1, int a2, int a3, int a4, int a5, int a6);
};

C_00498a10::C_00498a10(Class_00492a60* a1, int a2, int a3, int a4, int a5, int a6) : C_0042d2d0(0)
{
    Class_004989b0_68 o0;
    Class_00491bd0* i1;
    Local_00498a10_6* i6;
    ((Class_004989b0*)&o0)->sub_004989b0();
    i1 = o0.field_4c;
    if ((int)i1 != 0) {
        i1->sub_00491bd0();
    }
    ((Class_00498a10*)((int)this))->field_50 = a2;
    i6 = (Local_00498a10_6*)((int)this + 84);
    i6->field_4 = a4;
    i6->field_8 = a5;
    i6->field_c = a6;
    i6->field_0 = a3;
    *(float *)((int)this + 76) = 0.0f;
    ((Class_00498a10*)((int)this))->field_64 = 0;
    ((Class_00498a10*)((int)this))->field_44 = a1->sub_00493bd0((float*)((int)this + 76), (int)this, a2, (Data_00493bd0*)a3, a4, a5, a6);
}
