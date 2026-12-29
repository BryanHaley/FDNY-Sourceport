struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_00445950;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00458dc0;
struct Class_004804f0;
struct Class_00491bd0;
struct Data_0043d6a0_8;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d2d0(Class_0042d0a0*); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_00445950 { Class_0042c240* field_0; int field_4; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; Class_004011c0* field_28; int field_2c; int field_30; int sub_00480350(); };
struct Class_00458dc0 { Class_004463f0* field_0; int field_4; int unknown_8[1]; char field_c; char unknown_d; char unknown_e; char unknown_f; int unknown_10[1]; int field_14; int unknown_18[4]; Class_004011c0* field_28; int field_2c; int field_30; unsigned int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; float field_70; int field_74; int unknown_78[3]; Class_0042c240* field_84; int unknown_88[16]; char field_c8; void sub_0047fe70(Class_004011c0*, int, int); };
struct Class_004804f0 { int field_0; int unknown_4[12]; int field_34; int field_38; int field_3c; int unknown_40[2]; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int unknown_60[4]; float field_70; int unknown_74[1]; int field_78; int field_7c; int field_80; void sub_004804f0(); };
extern char DAT_004dfc30[];
extern char DAT_004e21bc[];
extern char DAT_00502db0[];
struct T0 {
    int w[1];
    __forceinline T0() {
        ((Class_004804f0*)((int)this))->sub_004804f0();
    }
    ~T0() {
        ((Class_00445950*)((int)this))->sub_00480350();
    }
};

struct C_00458e40 {
    T0 m0;
    C_00458e40(Class_004011c0* a1);
};

C_00458e40::C_00458e40(Class_004011c0* a1)
{
    int o0[3];
    ((Class_0042d0a0*)((int)this + 132))->sub_0042d2d0(0);
    ((Class_00458dc0*)((int)this))->field_0 = (Class_004463f0*)DAT_004e21bc;
    ((Class_00458dc0*)((int)this))->field_84 = (Class_0042c240*)DAT_004dfc30;
    ((Class_00458dc0*)((int)this))->sub_0047fe70(a1, (int)DAT_00502db0, 1);
    ((Class_00458dc0*)((int)this))->field_c = 1;
    ((Class_00458dc0*)((int)this))->field_38 = 1;
    ((Class_00458dc0*)((int)this))->field_3c = 4;
    *(float *)&((Class_00458dc0*)((int)this))->field_40 = 0.15f;
    ((Class_00458dc0*)((int)this))->field_44 = 0x3e4ccccd;
    ((Class_0042d280*)((int)this + 72))->sub_0042d280((int)o0, (Class_0042c240*)(-1046478848), (Class_0042c240*)0x43480000, (Class_0042c240*)(-1046478848));
    ((Class_0042d280*)((int)this + 84))->sub_0042d280((int)o0, (Class_0042c240*)0x41a00000, (Class_0042c240*)0x43fa0000, (Class_0042c240*)0x41a00000);
    ((Class_00458dc0*)((int)this))->field_60 = 0x3e4ccccd;
    *(float *)&((Class_00458dc0*)((int)this))->field_64 = 0.4f;
    *(float *)&((Class_00458dc0*)((int)this))->field_68 = 0.8f;
    *(float *)&((Class_00458dc0*)((int)this))->field_6c = 1.2f;
    ((Class_00458dc0*)((int)this))->field_70 = 1.0f;
    ((Class_00458dc0*)((int)this))->field_74 = 32;
    ((Class_0042d280*)((int)this + 120))->sub_0042d280((int)o0, 0, (Class_0042c240*)0x42960000, 0);
    ((Class_00458dc0*)((int)this))->field_30 = 10;
}
