struct Class_00444c20;
struct Class_00445960;
struct Class_004804f0;
struct Class_00444c20 { int field_0; int unknown_4[16]; char field_44; char field_45; char unknown_46; char unknown_47; float field_48; void sub_00444c40(); };
struct Class_00445960 { int field_0; int unknown_4[51]; int field_d0; };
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

struct C_004459c0 : T0 {
    virtual void slot_0();
    virtual void sub_004960c0();
    virtual void sub_0042bd50();
    virtual void sub_00496210();
    virtual void sub_0042bda0();
    virtual void sub_00496360();
    virtual void sub_00444bf0();
    virtual void sub_00444c30();
    C_004459c0(int a1);
};

C_004459c0::C_004459c0(int a1)
{
    ((Class_004804f0*)((int)this + 76))->sub_004804f0();
    ((Class_00445960*)((int)this))->field_d0 = a1;
}
