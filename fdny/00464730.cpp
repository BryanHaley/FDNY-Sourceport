struct Class_004011c0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0043b7a0;
struct Class_00491c80;
struct Class_00492390;
struct Class_0049c0c0;
struct Data_00000000_220;
struct Data_0043d6a0_8;
struct Data_00503a70;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00499cd0(int*, int*); };
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_0042d350(Class_0042d0a0*); void sub_00495410(int, int, int, int); };
struct Class_00464730 { int unknown_0[25]; Class_0042d350* field_64; int unknown_68[6]; float field_80; int unknown_84[41]; int field_128; int field_12c; int unknown_130[20]; float field_180; float field_184; void sub_00464730(); };
struct Data_00503a70 { Class_0042c240* field_0; };
struct C_0049d4a0 { int sub_0049d4a0(Class_0049c0c0*); };
extern char DAT_00503a70[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };

void Class_00464730::sub_00464730()
{
    int o0[1];
    int o1[1];
    int o2[3];
    Class_0042d0a0_44 o3;
    Class_0042d350* i4;
    Class_0043b7a0* i5;
    ((Data_00503a70*)DAT_00503a70)->field_0->sub_00499cd0((int*)((int)o1), (int*)((int)o0));
    ((Class_0042d350*)((int)this + 36))->sub_00495410(0, 0, *(int*)((int)o1) - 1, *(int*)((int)o0) - 1);
    i4 = (Class_0042d350*)((int)this + 304);
    this->field_80 = 120.0f;
    this->field_64 = i4;
    i4->sub_0042d350((Class_0042d0a0*)&o3);
    ((Class_0042d280*)((int)this + 344))->sub_0042d280((int)o2, 0, 0, 0);
    i5 = (Class_0043b7a0*)((C_0049d4a0 *)((int)this))->sub_0049d4a0((Class_0049c0c0*)(this->field_128 + 12));
    this->field_12c = ((V0 *)((int)i5))->call();
    this->field_180 = 100.0f;
    this->field_184 = 200.0f;
}
