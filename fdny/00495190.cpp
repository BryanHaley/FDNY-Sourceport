struct Class_00423bd0;
struct Class_0042c240;
struct Class_004950a0;
struct Class_00495190;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00503a70;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00493dc0(); };
struct Class_004950a0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; void sub_004950a0(); };
struct Class_00495190 { Class_0042c240* field_0; int unknown_4[87]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; };
struct Data_00503a70 { Class_0042c240* field_0; };
extern char DAT_00503a70[];
struct T0 {
    int w[1];
    __forceinline T0() {
        ((Class_004950a0*)((int)this))->sub_004950a0();
    }
    ~T0() { ((Class_0040cdd0 *)this)->sub_00493dc0(); }
};

struct C_00495190 {
    int x0[2];
    T0 m0;
    C_00495190(int a1);
};

C_00495190::C_00495190(int a1)
{
    ((Class_004950a0*)((int)this + 180))->sub_004950a0();
    ((Class_00495190*)((int)this))->field_0 = ((Data_00503a70*)DAT_00503a70)->field_0;
    ((Class_00495190*)((int)this))->field_164 = a1;
    ((Class_00495190*)((int)this))->field_170 = 0;
    ((Class_00495190*)((int)this))->field_16c = 0;
    ((Class_00495190*)((int)this))->field_168 = 0;
    ((Class_00495190*)((int)this))->field_160 = 0;
}
