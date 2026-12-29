struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d280;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00458dc0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0043d6a0_8;
struct Data_00503a78;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_00445a40 { int unknown_0[31]; int field_7c; int unknown_80[1]; int field_84; int field_88; float field_8c; float field_90; int unknown_94[6]; float field_ac; float field_b0; float field_b4; float field_b8; float field_bc; int field_c0; int unknown_c4[3]; int field_d0; void sub_00445a40(); };
struct Class_00458dc0 { Class_004463f0* field_0; int field_4; int unknown_8[1]; char field_c; char unknown_d; char unknown_e; char unknown_f; int unknown_10[1]; int field_14; int unknown_18[4]; Class_004011c0* field_28; int field_2c; int field_30; unsigned int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; float field_70; int field_74; int unknown_78[3]; Class_0042c240* field_84; int unknown_88[16]; char field_c8; void sub_0047fe70(Class_004011c0*, int, int); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00502d94[];
extern char DAT_00502db0[];
extern char DAT_00503a78[];

void Class_00445a40::sub_00445a40()
{
    int o0[3];
    int i1;
    i1 = this->field_d0;
    if (i1 == 1) {
        ((Class_00458dc0*)((int)this + 76))->sub_0047fe70(((Data_00503a78*)DAT_00503a78)->field_0->field_4, (int)DAT_00502db0, 0);
        this->field_84 = 1;
        this->field_88 = 2;
        this->field_8c = 0.075f;
        this->field_90 = 0.15f;
        ((Class_0042d280*)((int)this + 148))->sub_0042d280((int)o0, (Class_0042c240*)(-1046478848), (Class_0042c240*)0x42c80000, (Class_0042c240*)0x42c80000);
        ((Class_0042d280*)((int)this + 160))->sub_0042d280((int)o0, (Class_0042c240*)0x41a00000, (Class_0042c240*)0x43960000, (Class_0042c240*)0x43fa0000);
        this->field_ac = 0.2f;
        this->field_b0 = 0.4f;
        this->field_b4 = 0.8f;
        this->field_b8 = 1.2f;
        this->field_bc = 1.0f;
        this->field_c0 = 32;
        ((Class_0042d280*)((int)this + 196))->sub_0042d280((int)o0, 0, (Class_0042c240*)0x42960000, 0);
        this->field_7c = 15;
        return;
    }
    if (i1 == 2) {
        ((Class_00458dc0*)((int)this + 76))->sub_0047fe70(((Data_00503a78*)DAT_00503a78)->field_0->field_4, (int)DAT_00502d94, 0);
        this->field_84 = 1;
        this->field_88 = 1;
        this->field_8c = 0.01f;
        this->field_90 = 0.025f;
        ((Class_0042d280*)((int)this + 148))->sub_0042d280((int)o0, (Class_0042c240*)(-1046478848), (Class_0042c240*)(-1046478848), (Class_0042c240*)0x42c80000);
        ((Class_0042d280*)((int)this + 160))->sub_0042d280((int)o0, (Class_0042c240*)0x41a00000, (Class_0042c240*)0x41a00000, (Class_0042c240*)0x43960000);
        this->field_ac = 0.25f;
        this->field_b0 = 0.55f;
        this->field_b4 = 0.75f;
        this->field_b8 = 1.5f;
        this->field_bc = 1.0f;
        this->field_c0 = 32;
        ((Class_0042d280*)((int)this + 196))->sub_0042d280((int)o0, 0, (Class_0042c240*)0x42960000, 0);
        this->field_7c = 25;
    }
}
