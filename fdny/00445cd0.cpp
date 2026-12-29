struct Class_0042c240;
struct Class_0042d280;
struct Class_00444c20;
struct Class_00445c50;
struct Class_004804f0;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_00444c20 { int field_0; int unknown_4[16]; char field_44; char field_45; char unknown_46; char unknown_47; float field_48; void sub_00444c40(); };
struct Class_00445c50 { int field_0; int unknown_4[32]; int field_84; int field_88; float field_8c; float field_90; int unknown_94[6]; float field_ac; float field_b0; float field_b4; float field_b8; float field_bc; int field_c0; };
struct Class_004804f0 { int field_0; int unknown_4[12]; int field_34; int field_38; int field_3c; int unknown_40[2]; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int unknown_60[4]; float field_70; int unknown_74[1]; int field_78; int field_7c; int field_80; void sub_004804f0(); };
extern char DAT_004e13f0[];
struct __declspec(novtable) T0 {
    virtual void slot_0();
    __forceinline T0() {
        ((Class_00444c20*)((int)this))->sub_00444c40();
    }
    ~T0() {
        ((Class_00444c20*)((int)this))->field_0 = (int)DAT_004e13f0;
    }
};

struct C_00445cd0 : T0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_00444bf0();
    virtual void sub_00444c30();
    C_00445cd0();
};

C_00445cd0::C_00445cd0()
{
    int o0[3];
    ((Class_004804f0*)((int)this + 76))->sub_004804f0();
    ((Class_00445c50*)((int)this))->field_84 = 3;
    ((Class_00445c50*)((int)this))->field_88 = 8;
    ((Class_00445c50*)((int)this))->field_8c = 0.25f;
    ((Class_00445c50*)((int)this))->field_90 = 1.25f;
    ((Class_0042d280*)((int)this + 148))->sub_0042d280((int)o0, (Class_0042c240*)(-1035468800), (Class_0042c240*)(-1035468800), 0);
    ((Class_0042d280*)((int)this + 160))->sub_0042d280((int)o0, (Class_0042c240*)0x42480000, (Class_0042c240*)0x42480000, (Class_0042c240*)0x42c80000);
    ((Class_00445c50*)((int)this))->field_ac = 0.1f;
    ((Class_00445c50*)((int)this))->field_b0 = 0.45f;
    ((Class_00445c50*)((int)this))->field_b4 = 0.8f;
    ((Class_00445c50*)((int)this))->field_b8 = 1.2f;
    ((Class_00445c50*)((int)this))->field_bc = 0.5f;
    ((Class_00445c50*)((int)this))->field_c0 = 32;
    ((Class_0042d280*)((int)this + 196))->sub_0042d280((int)o0, 0, (Class_0042c240*)(-1018691584), 0);
}
