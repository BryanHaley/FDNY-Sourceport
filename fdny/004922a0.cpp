struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d130;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00491be0;
struct Class_004922a0;
struct Class_00492a60;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00493bd0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_004918c0(int); };
struct Class_0042d130 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; };
struct Class_00491be0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; Class_00492a60* field_54; Class_0042c240* field_58; int field_5c; Class_0042d350* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int field_68; int field_6c; int field_70; int field_74; float field_78; void sub_00492220(int); };
struct Class_004922a0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[13]; float field_40; float field_44; float field_48; int unknown_4c[3]; Class_00492a60* field_58; Class_0042d350* field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; float field_7c; char field_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; void sub_00492ca0(Class_004373f0*); };
extern char DAT_004dfc48[];
struct H0 {
    __forceinline int then(Class_00492a60* a1) {
    int* i5;
        *(char *)((int)this + 128) = 1;
        *(int *)((int)this + 96) = 0;
        a1->sub_00492ca0((Class_004373f0*)((int)this));
        ((Class_0040cdd0*)(*(int *)((int)this + 132)))->sub_004918c0(0);
        *(int *)((int)this + 100) = 0;
        i5 = (int*)((int)this + 120);
        *i5 = 0;
        *(char *)((int)this + 129) = 0;
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        *(float *)((int)this + 124) = 1.0f;
        return (int)this;
    }
};
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0(int a4) {
        ((Class_00491be0*)((int)this))->sub_00492220(a4);
    }
    ~T0() {
        ((Class_0042d130*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
    }
};

struct C_004922a0 : T0 {
    virtual void slot_0();
    virtual void sub_004924a0();
    virtual void sub_00492560();
    virtual void sub_00474ec0();
    virtual void sub_004926e0();
    virtual void sub_00492690();
    virtual void sub_00492450();
    C_004922a0(Class_00492a60* a1, Class_0040cdd0* a2, Class_0042d350* a3, int a4, int a5);
};

C_004922a0::C_004922a0(Class_00492a60* a1, Class_0040cdd0* a2, Class_0042d350* a3, int a4, int a5) : T0(a4)
{
    ((Class_004922a0*)((int)this))->field_58 = a1;
    ((Class_004922a0*)((int)this))->field_5c = a3;
    ((Class_004922a0*)((int)this))->field_84 = a2;
    ((Class_004922a0*)((int)this))->field_6c = 0;
    ((Class_004922a0*)((int)this))->field_74 = a5;
    ((H0 *)((int)this))->then(a1);
    ((H1 *)((int)this))->then();
}
